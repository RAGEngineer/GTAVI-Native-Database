#pragma once

#include <Windows.h>
#include <array>
#include <cstddef>
#include <cstdint>
#include <cstring>
#include <vector>

namespace Base
{
	class MemoryHandle
	{
	public:
		constexpr MemoryHandle(void* p = nullptr) noexcept : m_Ptr(p) {}
		explicit MemoryHandle(std::uintptr_t p) noexcept : m_Ptr(reinterpret_cast<void*>(p)) {}

		template<typename T>
		constexpr std::enable_if_t<std::is_pointer_v<T>, T> As() const noexcept
		{
			return static_cast<T>(m_Ptr);
		}

		template<typename T>
		constexpr std::enable_if_t<std::is_lvalue_reference_v<T>, T> As() const noexcept
		{
			return *static_cast<std::add_pointer_t<std::remove_reference_t<T>>>(m_Ptr);
		}

		template<typename T>
		constexpr std::enable_if_t<std::is_same_v<T, std::uintptr_t>, T> As() const noexcept
		{
			return reinterpret_cast<T>(m_Ptr);
		}

		template<typename T>
		constexpr MemoryHandle Add(T offset) const noexcept
		{
			if (!m_Ptr)
				return nullptr;
			return MemoryHandle(As<std::uintptr_t>() + offset);
		}

		template<typename T>
		constexpr MemoryHandle Sub(T offset) const noexcept
		{
			if (!m_Ptr)
				return nullptr;
			return MemoryHandle(As<std::uintptr_t>() - offset);
		}

		constexpr MemoryHandle Rip() const noexcept
		{
			if (!m_Ptr)
				return nullptr;
			return Add(As<std::int32_t&>()).Add(4U);
		}

		constexpr explicit operator bool() const noexcept
		{
			return m_Ptr != nullptr;
		}

	protected:
		void* m_Ptr{ nullptr };
	};

	class MemoryRegion
	{
	public:
		constexpr explicit MemoryRegion(MemoryHandle base, std::size_t size) noexcept
			: m_Base(base), m_Size(size)
		{
		}

		constexpr MemoryHandle Base() const noexcept { return m_Base; }
		constexpr MemoryHandle End() const noexcept { return m_Base.Add(m_Size); }
		constexpr std::size_t Size() const noexcept { return m_Size; }

		constexpr bool Contains(MemoryHandle p) const noexcept
		{
			const auto addr = p.As<std::uintptr_t>();
			return addr >= m_Base.As<std::uintptr_t>() && addr <= m_Base.Add(m_Size).As<std::uintptr_t>();
		}

	protected:
		MemoryHandle m_Base;
		std::size_t m_Size{ 0 };
	};

	class Module : public MemoryRegion
	{
	public:
		explicit Module(std::nullptr_t) noexcept
			: Module(GetModuleHandleA(nullptr))
		{
		}

		explicit Module(const char* name) noexcept
			: Module(GetModuleHandleA(name))
		{
		}

		explicit Module(HMODULE hmod) noexcept
			: MemoryRegion(hmod, 0)
		{
			if (!m_Base)
				return;

			const auto* dos = GetDosHeaders();
			if (!dos || dos->e_magic != IMAGE_DOS_SIGNATURE)
				return;

			const auto* nt = GetNtHeaders();
			if (!nt || nt->Signature != IMAGE_NT_SIGNATURE)
				return;

			m_Size = nt->OptionalHeader.SizeOfImage;
		}

		MemoryRegion CodeSection() const noexcept
		{
			if (!m_Base || !m_Size)
				return *this;

			const auto* dos = GetDosHeaders();
			const auto* nt = GetNtHeaders();
			if (!dos || dos->e_magic != IMAGE_DOS_SIGNATURE || !nt || nt->Signature != IMAGE_NT_SIGNATURE)
				return *this;

			const auto* sections = IMAGE_FIRST_SECTION(nt);
			for (WORD i = 0; i < nt->FileHeader.NumberOfSections; ++i)
			{
				if (std::strncmp(reinterpret_cast<const char*>(sections[i].Name), ".text", 5) == 0)
				{
					const std::size_t secSize = sections[i].Misc.VirtualSize
						? static_cast<std::size_t>(sections[i].Misc.VirtualSize)
						: static_cast<std::size_t>(sections[i].SizeOfRawData);
					if (secSize > 0 && static_cast<std::size_t>(sections[i].VirtualAddress) + secSize <= m_Size)
						return MemoryRegion(m_Base.Add(sections[i].VirtualAddress), secSize);
				}
			}

			return *this;
		}

		IMAGE_DOS_HEADER* GetDosHeaders() const noexcept
		{
			return m_Base.As<IMAGE_DOS_HEADER*>();
		}

		IMAGE_NT_HEADERS64* GetNtHeaders() const noexcept
		{
			return m_Base.Add(m_Base.As<IMAGE_DOS_HEADER*>()->e_lfanew).As<IMAGE_NT_HEADERS64*>();
		}
	};

	template<std::size_t N>
	struct FixedString
	{
		char Data[N]{};

		consteval FixedString(const char(&str)[N])
		{
			for (std::size_t i = 0; i < N; ++i)
				Data[i] = str[i];
		}
	};

	template<std::size_t MaxSize>
	struct CompiledSignature
	{
		struct Element
		{
			std::uint8_t Data{};
			bool Wildcard{};
		};

		std::array<Element, MaxSize> Elements{};
		std::size_t Size{};
	};

	consteval int HexValue(char c)
	{
		if (c >= '0' && c <= '9') return c - '0';
		if (c >= 'A' && c <= 'F') return c - 'A' + 10;
		if (c >= 'a' && c <= 'f') return c - 'a' + 10;
		return -1;
	}

	template<FixedString Str>
	consteval auto operator""_SIG()
	{
		constexpr std::size_t MaxSize = sizeof(Str.Data);
		CompiledSignature<MaxSize> result{};

		for (std::size_t i = 0; i < MaxSize - 1;)
		{
			if (Str.Data[i] == ' ' || Str.Data[i] == '\t')
			{
				++i;
				continue;
			}

			if (Str.Data[i] == '?')
			{
				result.Elements[result.Size++] = { 0, true };
				++i;
				if (i < MaxSize - 1 && Str.Data[i] == '?')
					++i;
				continue;
			}

			if (i + 1 < MaxSize - 1)
			{
				const int high = HexValue(Str.Data[i]);
				const int low = HexValue(Str.Data[i + 1]);
				if (high >= 0 && low >= 0)
				{
					result.Elements[result.Size++] = { static_cast<std::uint8_t>((high << 4) | low), false };
					i += 2;
					continue;
				}
			}

			++i;
		}

		return result;
	}

	class Signature
	{
	public:
		struct Element
		{
			std::uint8_t m_Data{};
			bool m_Wildcard{};
		};

		template<std::size_t N>
		explicit Signature(const CompiledSignature<N>& pattern)
		{
			m_Elements.reserve(pattern.Size);
			for (std::size_t i = 0; i < pattern.Size; ++i)
				m_Elements.push_back({ pattern.Elements[i].Data, pattern.Elements[i].Wildcard });
		}

		MemoryHandle Scan(MemoryRegion region = Module(nullptr)) const noexcept
		{
			if (m_Elements.empty())
				return nullptr;

			const auto compareMemory = [](const std::uint8_t* data, const Element* elements, std::size_t count) noexcept -> bool
			{
				for (std::size_t i = 0; i < count; ++i)
				{
					if (!elements[i].m_Wildcard && data[i] != elements[i].m_Data)
						return false;
				}
				return true;
			};

			const auto base = region.Base().As<std::uintptr_t>();
			const auto end = region.End().As<std::uintptr_t>();
			if (end <= base || m_Elements.size() > static_cast<std::size_t>(end - base))
				return nullptr;

			const std::uintptr_t last = end - m_Elements.size();
			for (std::uintptr_t address = base; address <= last; ++address)
			{
				if (compareMemory(reinterpret_cast<const std::uint8_t*>(address), m_Elements.data(), m_Elements.size()))
					return MemoryHandle(address);
			}

			return nullptr;
		}

	private:
		std::vector<Element> m_Elements;
	};
}
