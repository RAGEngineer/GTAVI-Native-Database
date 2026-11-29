# GTAVI-Native-Database

> **Navigation:** **Database & ABI** · [Runtime Setup (Xbox CL Nov 2026)](docs/RUNTIME_SETUP.md) · [Contributing](CONTRIBUTING.md)

Open-source, community-maintained database of **GTA VI** native functions, 64-bit hashes, parameter signatures, calling-convention types, and runtime resolution (`scrThread` + stub decoder) targeting the **Xbox CL November 2026** build (`game_scarlett_master.exe` / `victory-image-*.dll` / `vox.exe`).

- **1,833** natives across **53** namespaces (`+` `CAM = CAMERA` alias)
- **Xbox CL November 2026** runtime setup: signatures, `scrThread` TLS guard, `scrThread::UpdateAll` tick hook, and `.pdata` native stub resolver ([see Runtime Setup](docs/RUNTIME_SETUP.md))
- Ready-to-compile **C++20** headers & source (`include/Natives.hpp`, `include/Invoker/*`, `include/Memory/PatternScanner.hpp`, `src/NativeInvoker.cpp`)
- Machine-readable **`natives.json`** for tooling, bindings, and generators
- Compact **`natives.txt`** signature & hash reference

---

## Repository Structure

```text
GTAVI-Native-Database/
├── docs/
│   └── RUNTIME_SETUP.md               # Xbox CL Nov 2026 signatures, scrThread & handler resolution guide
├── include/
│   ├── Natives.hpp                    # All 1,833 native declarations grouped by namespace
│   ├── Invoker/
│   │   ├── NativeInvoker.hpp          # NativeCallContext, scrThreadInfo & NativeInvoker API
│   │   └── scrNativeCallContext.hpp   # Native ABI types (scrGuid, scrVector3, Any, scrNativeCallContext)
│   └── Memory/
│       └── PatternScanner.hpp         # Standalone PE .text region & _SIG pattern scanner
├── src/
│   └── NativeInvoker.cpp              # Runtime script engine scanner, scrThread TLS guard & .pdata stub resolver
├── natives.json                       # Structured JSON database (namespaces, hashes, return types, params)
├── natives.txt                        # Compact single-line-per-native text reference
├── CONTRIBUTING.md                    # Guidelines for submitting PRs and updating natives
└── LICENSE                            # MIT License
```

---

## How GTA VI Natives Work

### 1. Native Types (`scrNativeCallContext.hpp`)

Unlike GTA V where entity handles (`Entity`, `Ped`, `Vehicle`, `Object`) were 32-bit integers, entities in GTA VI use a **16-byte GUID** (`scrGuid`):

| Type | Underlying C++ Type | Size & Alignment | Argument Slots | Notes |
| --- | --- | --- | --- | --- |
| `Entity`, `Ped`, `Vehicle`, `Object` | `scrGuid` (`Low`, `High`) | 16 bytes (`alignas(16)`) | **2 slots** | 128-bit GUID (`Low != 0 \|\| High != 0`) |
| `Vector3` | `scrVector3` (`x`, `y`, `z`, `_pad`) | 16 bytes (`alignas(16)`) | **2 slots** | 3 floats + 4-byte padding |
| `Any` | `struct Any { uint64_t Value; }` | 8 bytes | **1 slot** | Generic 64-bit slot wrapper (ints, floats, pointers) |
| `BOOL` / `Player` / `int` | `int32_t` / `int` | 4 bytes | **1 slot** | Zero-extended into 64-bit slot |
| `Hash` / `uint32_t` / `uint64_t` | `uint32_t` / `uint64_t` | 4 / 8 bytes | **1 slot** | 32-bit or 64-bit hash |
| `bool` | `bool` | 1 byte | **1 slot** | Pushed as `1ULL` or `0ULL` |
| `float` | `float` | 4 bytes | **1 slot** | Copied into low 32 bits of 64-bit slot |
| Pointers (`int*`, `float*`, etc.) | `T*` | 8 bytes | **1 slot** | Output pointers / addresses |

### 2. Call Context & Calling Convention (`NativeInvoker.hpp`)

Each native handler has signature `void (*)(scrNativeCallContext* context)` and receives:

```cpp
class scrNativeCallContext
{
protected:
    std::uint64_t* m_Args;         // Pointer to argument stack (max 32 x 64-bit slots)
    void*          m_ReturnValue;  // Pointer to return buffer (4 x 64-bit slots, alignas(16))
    std::int32_t   m_ArgCount;     // Total 64-bit slots pushed (16-byte args increment by 2)
    std::uint32_t  m_Reserved;
};
```

Key ABI details:
- **Argument pushing**:
  - `1`, `2`, `4`, or `8`-byte arguments occupy **1** 64-bit slot (`m_ArgCount += 1`), zero-padded in the upper bits.
  - `bool` arguments are normalized to `1ULL` / `0ULL`.
  - `16`-byte arguments (`scrGuid` and `scrVector3`) occupy **2** consecutive 64-bit slots (`m_ArgCount += 2`).
  - Maximum argument stack capacity is `32` slots (`kMaxArgSlots = 32`).
- **Return values**:
  - `m_ReturnStack` is `alignas(16)` (`4 * uint64_t`), zeroed before each call.
  - `bool` return values are read from the lowest byte: `(*reinterpret_cast<const uint8_t*>(m_ReturnValue)) != 0`.
  - Larger return values (e.g., `scrGuid`, `scrVector3`, `int`, `float`) are copied via `std::memcpy` of `sizeof(T)` bytes from `m_ReturnValue`.
- **Invocation**:
  - Every native declaration in `include/Natives.hpp` calls `Base::NativeInvoker::Invoke<Ret>(0x<hash>ULL, args...)`.
  - A few convenience overloads in `DRAW` (`DRAW_RECT`, `DRAW_SPRITE`, `DRAW_SPRITE_HASH64`) wrap their corresponding `*_RT` / `*_UV` native with default parameters.

---

## Quick Start (Xbox CL November 2026)

Compile `src/NativeInvoker.cpp` with C++20 and include `include/Natives.hpp`:

```cpp
#include "include/Natives.hpp"

// 1. Scan signatures (TLS offset, scrThread table, scrThread::UpdateAll) & decode .pdata native stubs
if (Base::NativeInvoker::Initialize())
{
    // 2. Optionally hook Base::NativeInvoker::GetThreadInfo().UpdateAllAddr -> Base::NativeInvoker::OnScriptTick(...)
    // 3. Call any native directly (TlsThreadGuard automatically binds an active scrThread when needed)
    Base::Ped ped = PLAYER::PLAYER_PED_ID();
}
```

For full details on all **Xbox CL November 2026** signatures, `scrThread` structures/offsets, and `.pdata` stub decoding, see **[docs/RUNTIME_SETUP.md](docs/RUNTIME_SETUP.md)**.

---

## Contributing

Contributions are very welcome! Whether you want to:
- Add newly discovered natives, hashes, or updated signatures for newer builds
- Rename unknown/placeholder parameters (`p0`, `p1`, …) to meaningful names
- Fix parameter types or return types (e.g. `Any` / `int` -> `Entity`, `Ped`, `Vehicle`, `Vector3`, `bool`, `float`)
- Document native behavior

Please read [CONTRIBUTING.md](CONTRIBUTING.md) before opening a Pull Request.

---

## License

This project is licensed under the [MIT License](LICENSE).
