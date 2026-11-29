#include "../include/Invoker/NativeInvoker.hpp"
#include "../include/Memory/PatternScanner.hpp"

#include <TlHelp32.h>
#include <algorithm>
#include <atomic>
#include <cstring>
#include <intrin.h>
#include <mutex>
#include <string>
#include <unordered_map>
#include <vector>

namespace Base
{
	namespace
	{
		struct ScrThreadHashEntry
		{
			std::uint32_t ThreadId;
			std::uint32_t Pad;
			void* ThreadPtr;
		};

		struct ScrThreadHolder
		{
			void* Reserved;
			void* ActiveThread;
		};

		std::unordered_map<scrNativeHash, scrNativeHandler> g_Handlers;
		std::mutex g_QueueMutex;
		std::vector<std::function<void()>> g_ScriptQueue;
		scrThreadInfo g_ThreadInfo{};
		std::atomic<bool> g_Initialized{ false };
		std::atomic<std::uint64_t> g_MissingCalls{ 0 };
		std::atomic<NativeInvoker::ScriptTickCallback> g_TickCallback{ nullptr };
		std::atomic<NativeInvoker::HandlerLookupFn> g_CustomLookup{ nullptr };

		std::string WideToUtf8(const wchar_t* wstr)
		{
			if (!wstr || !*wstr)
				return {};

			const int len = WideCharToMultiByte(CP_UTF8, 0, wstr, -1, nullptr, 0, nullptr, nullptr);
			if (len <= 1)
				return {};

			std::string result(static_cast<std::size_t>(len - 1), '\0');
			WideCharToMultiByte(CP_UTF8, 0, wstr, -1, result.data(), len, nullptr, nullptr);
			return result;
		}

		bool StartsWithInsensitive(const std::string& str, const char* prefix) noexcept
		{
			const std::size_t prefixLen = std::strlen(prefix);
			return str.size() >= prefixLen && _strnicmp(str.c_str(), prefix, prefixLen) == 0;
		}

		bool EndsWithInsensitive(const std::string& str, const char* suffix) noexcept
		{
			const std::size_t suffixLen = std::strlen(suffix);
			return str.size() >= suffixLen && _stricmp(str.c_str() + (str.size() - suffixLen), suffix) == 0;
		}

		/// Locates the Xbox CL November 2026 game module (`victory-image-*.dll`, `game_scarlett_master.exe`, or `vox.exe`).
		HMODULE FindGameModule()
		{
			HANDLE snapshot = CreateToolhelp32Snapshot(TH32CS_SNAPMODULE | TH32CS_SNAPMODULE32, GetCurrentProcessId());
			if (snapshot != INVALID_HANDLE_VALUE)
			{
				MODULEENTRY32W me{};
				me.dwSize = sizeof(me);

				if (Module32FirstW(snapshot, &me))
				{
					do
					{
						const std::string modName = WideToUtf8(me.szModule);
						if ((StartsWithInsensitive(modName, "victory-image-") && EndsWithInsensitive(modName, ".dll")) ||
							_stricmp(modName.c_str(), "game_scarlett_master.exe") == 0 ||
							_stricmp(modName.c_str(), "vox.exe") == 0)
						{
							CloseHandle(snapshot);
							return me.hModule;
						}
					} while (Module32NextW(snapshot, &me));
				}

				CloseHandle(snapshot);
			}

			return GetModuleHandleA(nullptr);
		}

		/// Scans script engine TLS, thread hash table, and scrThread::UpdateAll signatures (Xbox CL Nov 2026).
		void ScanScriptEngine(HMODULE targetModule) noexcept
		{
			MemoryRegion codeRegion = Module(targetModule).CodeSection();
			if (!codeRegion.Base().As<std::uintptr_t>() || codeRegion.Size() == 0)
				return;

			if (auto tlsSig = Signature("65 48 8B 04 25 58 00 00 00 48 8B 00 48 8B 90 ? ? ? ? 31 C0 48 85 D2 75 03 89 01 C3"_SIG).Scan(codeRegion))
				g_ThreadInfo.TlsThreadHolderOffset = *tlsSig.Add(15).As<const std::uint32_t*>();

			if (auto tableSig = Signature("44 8B 05 ? ? ? ? 45 85 C0 0F 84 ? ? ? ? 89 F0 41 FF C8 C1 E8 10 31 F0 69 C0 6B CA EB 85"_SIG).Scan(codeRegion))
			{
				g_ThreadInfo.ThreadHashCountPtr = tableSig.Add(3).Rip().As<std::uint32_t*>();
				if (auto ptrSig = Signature("48 8B 15 ? ? ? ? 44 21 C0 49 89 C1 49 C1 E1 04"_SIG).Scan(MemoryRegion(tableSig.As<void*>(), 0x80)))
					g_ThreadInfo.ThreadHashTablePtr = ptrSig.Add(3).Rip().As<void**>();
			}

			if (auto updateSig = Signature("41 57 41 56 56 57 55 53 48 83 EC 28 48 8D B1 10 07 00 00"_SIG).Scan(codeRegion))
				g_ThreadInfo.UpdateAllAddr = updateSig.As<std::uintptr_t>();
		}

		/// Decodes the conditional jump target (`js rel8` / `js rel32`) following `cmpl $0, 0x10(%rcx)`.
		const std::uint8_t* FindStubHashBranch(const std::uint8_t* fn, std::uint32_t scanLen) noexcept
		{
			for (std::uint32_t i = 0; i + 10 < scanLen; ++i)
			{
				if (fn[i] != 0x83 || fn[i + 1] != 0x79 || fn[i + 2] != 0x10 || fn[i + 3] != 0x00)
					continue;

				const std::uint32_t limit = (std::min<std::uint32_t>)(scanLen, i + 16);
				for (std::uint32_t k = i + 4; k + 2 <= limit; ++k)
				{
					if (fn[k] == 0x78)
						return fn + k + 2 + static_cast<std::int8_t>(fn[k + 1]);

					if (k + 6 <= scanLen && fn[k] == 0x0F && fn[k + 1] == 0x88)
					{
						std::int32_t rel = 0;
						std::memcpy(&rel, fn + k + 2, sizeof(rel));
						return fn + k + 6 + rel;
					}
				}

				return nullptr;
			}

			return nullptr;
		}

		/// Extracts the 64-bit native hash loaded via `mov reg, imm64` inside a native stub function.
		bool ExtractStubHash(const std::uint8_t* fn, const std::uint8_t* textStart, const std::uint8_t* textEnd, std::uint32_t fnSize, scrNativeHash& outHash) noexcept
		{
			const std::uint32_t scanLen = (std::min<std::uint32_t>)(fnSize, 64u);
			if (!fn || fn < textStart || fn + scanLen > textEnd)
				return false;

			const std::uint8_t* branch = FindStubHashBranch(fn, scanLen);
			if (!branch || branch < fn || branch + 16 > textEnd)
				return false;

			for (std::uint32_t m = 0; m < 16 && (branch + m + 10) <= textEnd; ++m)
			{
				if (branch[m] == 0x48 && branch[m + 1] >= 0xB8 && branch[m + 1] <= 0xBF)
				{
					std::memcpy(&outHash, branch + m + 2, sizeof(outHash));
					return outHash != 0;
				}
			}

			return false;
		}

		/// Reads the current thread's `ScrThreadHolder*` from TEB TLS (`gs:[0x58]`).
		ScrThreadHolder* ReadTlsHolder(std::uint32_t offset) noexcept
		{
			if (!offset)
				return nullptr;

			auto** tls = reinterpret_cast<std::uint8_t**>(__readgsqword(0x58));
			if (!tls || !tls[0])
				return nullptr;

			return *reinterpret_cast<ScrThreadHolder**>(tls[0] + offset);
		}

		/// Finds a valid running `scrThread` when invoking natives outside an active script tick.
		void* FindActiveScrThread() noexcept
		{
			if (!g_ThreadInfo.ThreadHashCountPtr || !g_ThreadInfo.ThreadHashTablePtr)
				return nullptr;

			const std::uint32_t count = *g_ThreadInfo.ThreadHashCountPtr;
			const auto* entries = static_cast<const ScrThreadHashEntry*>(*g_ThreadInfo.ThreadHashTablePtr);
			if (!entries || count == 0 || count > 4096)
				return nullptr;

			void* fallback = nullptr;
			for (std::uint32_t i = 0; i < count; ++i)
			{
				const auto& entry = entries[i];
				if (!entry.ThreadId || !entry.ThreadPtr)
					continue;

				const auto* thread = static_cast<const std::uint8_t*>(entry.ThreadPtr);
				// Offset 0x344 holds thread state (7 = killed); 0x378 holds active context pointer.
				if (*(thread + 0x344) == 7)
					continue;

				if (*reinterpret_cast<void* const*>(thread + 0x378))
					return entry.ThreadPtr;

				if (!fallback)
					fallback = entry.ThreadPtr;
			}

			return fallback;
		}

		struct TlsThreadGuard
		{
			ScrThreadHolder* Holder{ nullptr };
			bool Swapped{ false };

			TlsThreadGuard() noexcept
			{
				Holder = ReadTlsHolder(g_ThreadInfo.TlsThreadHolderOffset);
				if (!Holder || Holder->ActiveThread)
					return;

				if (void* active = FindActiveScrThread())
				{
					Holder->ActiveThread = active;
					Swapped = true;
				}
			}

			~TlsThreadGuard() noexcept
			{
				if (Swapped && Holder)
					Holder->ActiveThread = nullptr;
			}

			TlsThreadGuard(const TlsThreadGuard&) = delete;
			TlsThreadGuard& operator=(const TlsThreadGuard&) = delete;
		};

		void DrainQueue()
		{
			std::vector<std::function<void()>> batch;
			{
				std::lock_guard lock(g_QueueMutex);
				if (g_ScriptQueue.empty())
					return;

				batch.swap(g_ScriptQueue);
			}

			for (auto& fn : batch)
			{
				if (fn)
					fn();
			}
		}

		std::size_t ResolveNativeHandlers(HMODULE targetModule)
		{
			const auto moduleBase = reinterpret_cast<std::uintptr_t>(targetModule);
			const auto* dos = reinterpret_cast<const IMAGE_DOS_HEADER*>(moduleBase);
			if (!dos || dos->e_magic != IMAGE_DOS_SIGNATURE)
				return 0;

			const auto* nt = reinterpret_cast<const IMAGE_NT_HEADERS64*>(moduleBase + dos->e_lfanew);
			if (!nt || nt->Signature != IMAGE_NT_SIGNATURE)
				return 0;

			const auto& exc = nt->OptionalHeader.DataDirectory[IMAGE_DIRECTORY_ENTRY_EXCEPTION];
			if (!exc.VirtualAddress || exc.Size < sizeof(RUNTIME_FUNCTION))
				return 0;

			MemoryRegion code = Module(targetModule).CodeSection();
			const auto* textStart = code.Base().As<const std::uint8_t*>();
			const auto* textEnd = textStart + code.Size();
			if (!textStart || code.Size() == 0)
				return 0;

			const auto* funcs = reinterpret_cast<const RUNTIME_FUNCTION*>(moduleBase + exc.VirtualAddress);
			const std::size_t count = exc.Size / sizeof(RUNTIME_FUNCTION);

			g_Handlers.reserve(6818);

			for (std::size_t i = 0; i < count; ++i)
			{
				const auto& rf = funcs[i];
				if (rf.EndAddress <= rf.BeginAddress)
					continue;

				const auto* fn = reinterpret_cast<const std::uint8_t*>(moduleBase + rf.BeginAddress);
				scrNativeHash hash = 0;
				if (ExtractStubHash(fn, textStart, textEnd, rf.EndAddress - rf.BeginAddress, hash))
					g_Handlers.emplace(hash, reinterpret_cast<scrNativeHandler>(const_cast<std::uint8_t*>(fn)));
			}

			return g_Handlers.size();
		}
	}

	bool NativeInvoker::Initialize(HMODULE targetModule)
	{
		if (g_Initialized.load(std::memory_order_acquire))
			return true;

		if (!targetModule)
			targetModule = FindGameModule();

		if (!targetModule)
			return false;

		g_Handlers.clear();
		g_MissingCalls.store(0, std::memory_order_relaxed);
		g_ThreadInfo = {};

		ScanScriptEngine(targetModule);
		const std::size_t count = ResolveNativeHandlers(targetModule);

		const bool ok = count > 0;
		g_Initialized.store(ok, std::memory_order_release);
		return ok;
	}

	void NativeInvoker::Shutdown()
	{
		g_TickCallback.store(nullptr, std::memory_order_release);
		g_Initialized.store(false, std::memory_order_release);

		{
			std::lock_guard lock(g_QueueMutex);
			g_ScriptQueue.clear();
		}

		g_Handlers.clear();
		g_ThreadInfo = {};
	}

	void NativeInvoker::SetScriptHookActive(bool active) noexcept
	{
		g_ThreadInfo.ScriptHookActive = active;
	}

	void NativeInvoker::OnScriptTick(void* threadCollection, UpdateAllFn original) noexcept
	{
		g_ThreadInfo.ThreadCollection = threadCollection;
		++g_ThreadInfo.ScriptTickCount;

		if (original)
			original(threadCollection);

		DrainQueue();

		if (g_Initialized.load(std::memory_order_acquire))
		{
			if (auto tick = g_TickCallback.load(std::memory_order_acquire))
				tick();
		}
	}

	void NativeInvoker::SetHandlerLookup(HandlerLookupFn lookup) noexcept
	{
		g_CustomLookup.store(lookup, std::memory_order_release);
	}

	bool NativeInvoker::IsInitialized() noexcept { return g_Initialized.load(std::memory_order_acquire); }
	std::size_t NativeInvoker::GetNativeCount() noexcept { return g_Handlers.size(); }
	const scrThreadInfo& NativeInvoker::GetThreadInfo() noexcept { return g_ThreadInfo; }
	std::uint64_t NativeInvoker::GetMissingCallCount() noexcept { return g_MissingCalls.load(std::memory_order_relaxed); }

	scrNativeHandler NativeInvoker::GetHandler(scrNativeHash hash) noexcept
	{
		if (g_Initialized.load(std::memory_order_acquire))
		{
			const auto it = g_Handlers.find(hash);
			return (it != g_Handlers.end()) ? it->second : nullptr;
		}

		if (auto custom = g_CustomLookup.load(std::memory_order_acquire))
			return custom(hash);

		return nullptr;
	}

	void NativeInvoker::BeginCall() noexcept
	{
		Context().ResetContext();
	}

	bool NativeInvoker::EndCall(scrNativeHash hash) noexcept
	{
		scrNativeHandler handler = GetHandler(hash);
		if (!handler)
		{
			g_MissingCalls.fetch_add(1, std::memory_order_relaxed);
			return false;
		}

		TlsThreadGuard guard;
		handler(&Context());
		return true;
	}

	void NativeInvoker::Queue(std::function<void()> fn)
	{
		if (!fn)
			return;

		if (!g_ThreadInfo.ScriptHookActive)
		{
			fn();
			return;
		}

		std::lock_guard lock(g_QueueMutex);
		g_ScriptQueue.push_back(std::move(fn));
	}

	void NativeInvoker::SetTickCallback(ScriptTickCallback callback) noexcept
	{
		g_TickCallback.store(callback, std::memory_order_release);
	}

	NativeCallContext& NativeInvoker::Context() noexcept
	{
		static thread_local NativeCallContext tlsContext{};
		return tlsContext;
	}
}
