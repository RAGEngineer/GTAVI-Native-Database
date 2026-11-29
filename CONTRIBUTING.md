# Contributing to GTAVI-Native-Database

Thank you for helping improve the GTA VI Native Database!

## What You Can Contribute

1. **New natives**: Add newly reversed native names, 64-bit hashes, return types, and parameter signatures.
2. **Parameter & return type refinements**: Replace generic types (`Any`, `int`) with accurate types (`Entity`, `Ped`, `Vehicle`, `Object`, `Vector3`, `bool`, `float`, pointers, etc.).
3. **Meaningful parameter names**: Replace `p0`, `p1`, ... with descriptive parameter names when verified.
4. **Corrections**: Fix incorrect hashes, wrong parameter counts, or mismatched return types.

## Guidelines

- **Verify before submitting**: Only submit hashes, parameter types, and names that have been verified through disassembly, script analysis, or runtime testing.
- **Keep files in sync**: When adding or editing natives, update:
  1. `include/Natives.hpp`
  2. `natives.json`
  3. `natives.txt`
- **Formatting in `include/Natives.hpp`**:
  - Place natives inside their alphabetical `namespace` block.
  - Use `inline <ReturnType> <NATIVE_NAME>(<Params>) noexcept` calling `Base::NativeInvoker::Invoke<<ReturnType>>(0x<hex_hash>ULL, ...);`.
  - Prefix unconfirmed/custom-named natives with `_` if following standard RAGE naming conventions, or keep exact official names when known.
- **Keep PRs focused**: Group related changes cleanly (e.g., by namespace) and mention how the signatures/hashes were verified in your PR description.

## Pull Request Checklist

- [ ] Native hash is a valid 64-bit hex literal (`0x...`)
- [ ] Parameter types match the 64-bit / 128-bit (`scrGuid` / `scrVector3`) slot layout
- [ ] `include/Natives.hpp`, `natives.json`, and `natives.txt` are consistent
- [ ] No unrelated binaries, project-specific hooks, or private offsets are included
