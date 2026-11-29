# Runtime Setup — Making Natives Work (Xbox CL November 2026)

> **Target Build:** **Xbox CL November 2026** (`game_scarlett_master.exe` / `victory-image-*.dll` / `vox.exe`)
>
> **Navigation:** [Database & ABI](../README.md) · **Runtime Setup (Xbox CL Nov 2026)** · [Contributing](../CONTRIBUTING.md)

This guide covers everything required to resolve native handlers, attach to `scrThread`, and invoke GTA VI natives safely at runtime using the standalone files included in this repository.

---

## Linked Implementation Files

| File | Purpose |
| --- | --- |
| [`include/Memory/PatternScanner.hpp`](../include/Memory/PatternScanner.hpp) | Standalone `MemoryHandle`, `MemoryRegion`, `Module::CodeSection()`, `Signature`, and `_SIG` literal |
| [`include/Invoker/scrNativeCallContext.hpp`](../include/Invoker/scrNativeCallContext.hpp) | Native ABI types (`scrGuid`, `scrVector3`, `Any`, `scrNativeCallContext`, `scrNativeHandler`) |
| [`include/Invoker/NativeInvoker.hpp`](../include/Invoker/NativeInvoker.hpp) | `NativeCallContext`, `scrThreadInfo`, and `NativeInvoker` API |
| [`src/NativeInvoker.cpp`](../src/NativeInvoker.cpp) | Pattern scanning, PE `.pdata` stub decoding, `TlsThreadGuard`, `scrThread` lookup, and tick queue |
| [`include/Natives.hpp`](../include/Natives.hpp) | All 1,833 native wrappers calling `Base::NativeInvoker::Invoke<Ret>(hash, ...)` |

---

## 1. Signatures (Xbox CL November 2026)

All patterns are scanned inside the target module's `.text` section (`Module(targetModule).CodeSection()`):

### TLS `ScrThreadHolder` Offset
```text
65 48 8B 04 25 58 00 00 00 48 8B 00 48 8B 90 ? ? ? ? 31 C0 48 85 D2 75 03 89 01 C3
```
- **Extraction:** Read `uint32_t` at `match + 15` (`+0x0F`).
- **Usage:** Indexes into TEB TLS (`__readgsqword(0x58)` -> `tls[0] + offset`) to read `ScrThreadHolder*`.

### `scrThread` Hash Table (Count & Table Pointer)
1. **Count pointer:**
   ```text
   44 8B 05 ? ? ? ? 45 85 C0 0F 84 ? ? ? ? 89 F0 41 FF C8 C1 E8 10 31 F0 69 C0 6B CA EB 85
   ```
   - **Extraction:** `match.Add(3).Rip().As<std::uint32_t*>()`
2. **Table pointer** *(scanned within `0x80` bytes starting at the Count match)*:
   ```text
   48 8B 15 ? ? ? ? 44 21 C0 49 89 C1 49 C1 E1 04
   ```
   - **Extraction:** `match.Add(3).Rip().As<void**>()`

### `scrThread::UpdateAll`
```text
41 57 41 56 56 57 55 53 48 83 EC 28 48 8D B1 10 07 00 00
```
- **Extraction:** Direct function address (`void (*)(void* threadCollection)`).
- **Usage:** Hook this function to drive per-tick callbacks and drain queued native calls on the script thread.

---

## 2. How `scrThread` & TLS Guard Work

Many natives expect a valid active `scrThread` in Thread-Local Storage (`TLS`). Calling them from an arbitrary thread (e.g., render thread or worker thread) without an active `scrThread` can fail or crash.

### Structures & Offsets (Xbox CL Nov 2026)

```cpp
struct ScrThreadHashEntry
{
    std::uint32_t ThreadId;
    std::uint32_t Pad;
    void*         ThreadPtr;
};

struct ScrThreadHolder
{
    void* Reserved;
    void* ActiveThread;
};
```

- **TEB TLS lookup:**
  ```cpp
  auto** tls = reinterpret_cast<std::uint8_t**>(__readgsqword(0x58));
  auto* holder = *reinterpret_cast<ScrThreadHolder**>(tls[0] + TlsThreadHolderOffset);
  ```
- **Finding an active `scrThread` (`FindActiveScrThread()`):**
  - Iterates `0 .. (*ThreadHashCountPtr - 1)` in `*ThreadHashTablePtr`.
  - Skips entries where `!ThreadId || !ThreadPtr`.
  - Checks `*(uint8_t*)(thread + 0x344) == 7` (killed state — skipped).
  - Prefers a thread whose active context pointer at `*(void**)(thread + 0x378)` is non-null (falls back to the first non-killed entry otherwise).
- **`TlsThreadGuard`:**
  - Before invoking any native handler in `NativeInvoker::EndCall`, if `holder->ActiveThread` is null, `TlsThreadGuard` temporarily sets `holder->ActiveThread = FindActiveScrThread()` and restores it to `nullptr` on scope exit.

### Script Tick Hook (`scrThread::UpdateAll`)
For full stability (especially for natives tied to script frame state), hook `NativeInvoker::GetThreadInfo().UpdateAllAddr` using your preferred hooking library (MinHook, SafetyHook, etc.) and forward it to `NativeInvoker::OnScriptTick`:

```cpp
#include "include/Natives.hpp"

using UpdateAllFn = Base::NativeInvoker::UpdateAllFn;
UpdateAllFn g_OrigUpdateAll = nullptr;

void HookedUpdateAll(void* threadCollection)
{
    Base::NativeInvoker::OnScriptTick(threadCollection, g_OrigUpdateAll);
}

void InitNatives()
{
    // Pass nullptr to auto-detect victory-image-*.dll / game_scarlett_master.exe / vox.exe
    if (!Base::NativeInvoker::Initialize())
        return;

    const auto& info = Base::NativeInvoker::GetThreadInfo();
    if (info.UpdateAllAddr)
    {
        // Hook info.UpdateAllAddr -> HookedUpdateAll, saving original in g_OrigUpdateAll
        // MyHookLib::Create(reinterpret_cast<void*>(info.UpdateAllAddr), &HookedUpdateAll, &g_OrigUpdateAll);
        Base::NativeInvoker::SetScriptHookActive(true);
    }

    Base::NativeInvoker::SetTickCallback([]() {
        // Safe to invoke natives every script tick here
        Base::Ped playerPed = PLAYER::PLAYER_PED_ID();
        (void)playerPed;
    });
}
```

If calling from an external thread while `ScriptHookActive` is enabled, schedule work onto the script thread with:

```cpp
Base::NativeInvoker::Queue([]() {
    // Executed inside OnScriptTick()
});
```

---

## 3. Native Handler Resolution (`.pdata` Stub Decoding)

No static native mapping table or registration-table signature is required on this build. `ResolveNativeHandlers()` walks the PE Exception Directory (`IMAGE_DIRECTORY_ENTRY_EXCEPTION` / `RUNTIME_FUNCTION[]`) and decodes native stubs directly from `.text`:

1. For each `RUNTIME_FUNCTION`, inspect the first `min(fnSize, 64)` bytes in `.text`.
2. Locate `cmpl $0, 0x10(%rcx)` (`83 79 10 00`).
3. Within the next 16 bytes, follow the negative branch (`js rel8` = `78 <imm8>` or `js rel32` = `0F 88 <imm32>`).
4. Scan up to 16 bytes at the branch target for `mov r64, imm64` (`48 B8..BF <uint64_t>`).
5. Extract the 64-bit native hash and map `hash -> fn` in `g_Handlers`.
