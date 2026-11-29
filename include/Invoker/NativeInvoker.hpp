#pragma once

#include "scrNativeCallContext.hpp"

#include <cstddef>
#include <cstdint>
#include <cstring>
#include <type_traits>
#include <utility>

namespace Base
{
	class NativeCallContext : public scrNativeCallContext
	{
	public:
		static constexpr std::size_t kMaxArgSlots = 32;

		NativeCallContext() noexcept { ResetContext(); }

		void ResetContext() noexcept
		{
			m_Args = m_ArgStack;
			m_ReturnValue = m_ReturnStack;
			m_ArgCount = 0;
			m_Reserved = 0;
			std::memset(m_ReturnStack, 0, sizeof(m_ReturnStack));
		}

		template<typename T>
		void PushArg(T value) noexcept
		{
			using Decayed = std::decay_t<T>;
			static_assert(
				sizeof(Decayed) == 1 || sizeof(Decayed) == 2 ||
				sizeof(Decayed) == 4 || sizeof(Decayed) == 8 ||
				sizeof(Decayed) == 16);

			if constexpr (sizeof(Decayed) == 16)
			{
				if (static_cast<std::size_t>(m_ArgCount) + 2 > kMaxArgSlots)
					return;

				m_ArgStack[m_ArgCount] = 0;
				m_ArgStack[m_ArgCount + 1] = 0;
				std::memcpy(&m_ArgStack[m_ArgCount], &value, 16);
				m_ArgCount += 2;
			}
			else if constexpr (std::is_same_v<Decayed, bool>)
			{
				if (static_cast<std::size_t>(m_ArgCount) + 1 > kMaxArgSlots)
					return;

				m_ArgStack[m_ArgCount++] = value ? 1ULL : 0ULL;
			}
			else
			{
				if (static_cast<std::size_t>(m_ArgCount) + 1 > kMaxArgSlots)
					return;

				std::uint64_t slot = 0;
				std::memcpy(&slot, &value, sizeof(Decayed));
				m_ArgStack[m_ArgCount++] = slot;
			}
		}

		template<typename T>
		T GetReturn() const noexcept
		{
			if constexpr (std::is_same_v<T, bool>)
				return (*reinterpret_cast<const std::uint8_t*>(m_ReturnValue)) != 0;

			T out{};
			std::memcpy(&out, m_ReturnValue, sizeof(T));
			return out;
		}

	private:
		alignas(16) std::uint64_t m_ArgStack[kMaxArgSlots]{};
		alignas(16) std::uint64_t m_ReturnStack[4]{};
	};

	class NativeInvoker
	{
	public:
		using HandlerLookupFn = scrNativeHandler(*)(scrNativeHash hash) noexcept;

		static void SetHandlerLookup(HandlerLookupFn lookup) noexcept
		{
			HandlerLookupStorage() = lookup;
		}

		static scrNativeHandler GetHandler(scrNativeHash hash) noexcept
		{
			const HandlerLookupFn lookup = HandlerLookupStorage();
			return lookup ? lookup(hash) : nullptr;
		}

		static void BeginCall() noexcept
		{
			Context().ResetContext();
		}

		static bool EndCall(scrNativeHash hash) noexcept
		{
			const scrNativeHandler handler = GetHandler(hash);
			if (!handler)
				return false;

			handler(&Context());
			return true;
		}

		template<typename T>
		static void PushArg(T&& value) noexcept
		{
			Context().PushArg(std::forward<T>(value));
		}

		template<typename T>
		static T GetReturn() noexcept
		{
			return Context().GetReturn<T>();
		}

		template<typename Ret, typename... Args>
		static Ret Invoke(scrNativeHash hash, Args&&... args) noexcept
		{
			BeginCall();
			(PushArg(std::forward<Args>(args)), ...);

			if (!EndCall(hash))
			{
				if constexpr (!std::is_void_v<Ret>)
					return Ret{};
				else
					return;
			}

			if constexpr (!std::is_void_v<Ret>)
				return GetReturn<Ret>();
		}

	private:
		static HandlerLookupFn& HandlerLookupStorage() noexcept
		{
			static HandlerLookupFn s_Lookup{ nullptr };
			return s_Lookup;
		}

		static NativeCallContext& Context() noexcept
		{
			static thread_local NativeCallContext tlsContext{};
			return tlsContext;
		}
	};
}
