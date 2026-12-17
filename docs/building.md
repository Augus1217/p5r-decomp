# Building

## Requirements

- Linux x86-64 or WSL2, with `tar` and `xz`.
- .NET 11 SDK (`dotnet` on `PATH` or in `$DOTNET_ROOT`).
- The `main` NSO from the exefs of title `01005CA01580E000` (update v65536) at `orig/main`.
  `configure.cs` checks its SHA-1.

## Configure

```
dotnet configure.cs
```

configure is a .NET 11 file-based app; its arguments go after `--`, as in `dotnet configure.cs -- --force-split`.
It downloads ninja, objdiff-cli and LLVM 11.1.0 (only `clang` and `llvm-objdump` are kept, in `tools/llvm-11.1.0`;
set `$P5R_LLVM` to an LLVM 11.1.0 install to use that instead), publishes each `tools/<name>.cs` as the native
`tools/bin/<name>`, writes `build/main.bin` (the decompressed segments of the NSO), splits the code into
`asm/`, keeps the stubs in `src/` in step with the split and writes `build.ninja` and `objdiff.json`.
The split runs again only when `config/` or `tools/nso.cs` changes; `--force-split` runs it anyway,
`--clean` deletes `asm/` and `build/` first and `--tools-only` stops before the original is needed.

`config/splat.yaml` holds the unit cuts and names (the `asmtu` lines; `lang: cpp` makes a `.cpp` unit) and
`symbol_addrs.txt` the symbol names. The maintainers regenerate them from their analysis with their own tools.
The split writes each unit as `asm/<unit>.s` and each function as `asm/nonmatchings/<unit>/<name>.s`,
where `<name>` is the symbol with characters other than letters, digits and `_` replaced by `_`. PC-relative
address forms (`adr`, `adrp`, literal loads) stay raw words until the data is split.

## Build and check

```
tools/bin/ninja
```

This compiles every unit in `src/` with

```
clang --target=aarch64-none-elf -O2 -fPIC -ffunction-sections -fno-exceptions -fasynchronous-unwind-tables
```

and links them with `tools/bin/nso link`, which places each function's section at its address in
`symbol_addrs.txt` and applies the relocations (GOT relocations resolve to the original GOT slots). Then
`tools/bin/nso check` compares the code with the original word by word and writes `build/check.txt` on a
match, else lists the first differing words with the nearest symbol.

A unit's C file starts as a stub that includes its unit header and lists `INCLUDE_ASM(name);` lines, each with
the IDB prototype as a comment. To decompile a function, replace its line with the C; a C file that is no longer
a stub is never rewritten by configure. `build/asm/<unit>.o` (the split asm assembled) is objdiff's target.

## Unit headers

`include/<unit>.h` declares the unit's functions with the types they use, generated from the maintainers'
IDB export by `tools/headers.cs`:

```
tools/bin/headers IDB_JSON include REPORTDIR
```

Each type has one flat name that C and C++ share (`btl_Action` for `btl::Action`); C++ classes keep their
namespaces, bases, virtual methods in vtable order and methods, so mangled names match the binary. A header that
a C unit includes also compiles as C (the C++ parts are behind `__cplusplus`). Every struct has `SIZE_ASSERT` and
`OFFSET_ASSERT` checks against the IDB layout. `include/forward.h` declares every type and holds the enums.
Functions with C names are declared `extern "C"`. Units in one include cycle share a `<unit>_types.h`.
