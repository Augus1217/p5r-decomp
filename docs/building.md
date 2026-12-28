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
It downloads ninja, objdiff-cli and the patched LLVM 11.1.0 described below (`clang` and `llvm-objdump`, in
`tools/llvm-11.1.0`; set `$P5R_LLVM` to an LLVM 11.1.0 install to use that instead), checks that clang has the frame pointer fix
(see below), publishes each `tools/<name>.cs` as the native
`tools/bin/<name>`, writes `build/main.bin` (the decompressed segments of the NSO), splits the code into
`asm/`, keeps the stubs in `src/` in step with the split and writes `build.ninja` and `objdiff.json`.
The split runs again only when `config/` or `tools/nso.cs` changes; `--force-split` runs it anyway,
`--clean` deletes `asm/` and `build/` first and `--tools-only` stops before the original is needed.

`config/splat.yaml` holds the unit cuts and names (the `asmtu` lines; `lang: cpp` makes a `.cpp` unit) and
`symbol_addrs.txt` the symbol names. The maintainers regenerate them from their analysis with their own tools.
The split writes each unit as `asm/<unit>.s` and each function as `asm/nonmatchings/<unit>/<name>.s`,
where `<name>` is the symbol with characters other than letters, digits and `_` replaced by `_`. PC-relative
address forms (`adr`, `adrp`, literal loads) stay raw words until the data is split.

### The compiler

The game was built with Nintendo's clang 11.1.0, which has LLVM change D70800 (in upstream 12.0.0): a function
that saves a d register before the frame record sets `x29` with `add x29, sp, #16` instead of `mov x29, sp`.
Stock 11.1.0 lacks it, so configure stops on it. configure downloads a clang 11.1.0 built with
`tools/llvm11_fp.patch` from this repository's `llvm-11.1.0-fp` release (x86-64 Linux, glibc 2.38 or newer).
To build it yourself, `tools/build_llvm.sh` builds the same archive in an ubuntu 20.04 container (glibc 2.31); by
hand:

```
git clone --depth 1 --branch llvmorg-11.1.0 https://github.com/llvm/llvm-project
git -C llvm-project apply ../tools/llvm11_fp.patch
cmake -G Ninja -S llvm-project/llvm -B llvm-build -DCMAKE_BUILD_TYPE=Release -DLLVM_ENABLE_PROJECTS=clang \
  -DLLVM_TARGETS_TO_BUILD=AArch64 -DLLVM_INCLUDE_TESTS=OFF -DCMAKE_CXX_FLAGS="-include cstdint"
ninja -C llvm-build clang llvm-objdump
```

then set `$P5R_LLVM` to `llvm-build` (configure takes `bin/clang` or `bin/clang-11`). The `-include cstdint`
is for current host C++ libraries.

## Build and check

```
tools/bin/ninja
```

This compiles every unit in `src/` with

```
clang --target=aarch64-none-elf -O3 -fPIC -ffunction-sections -fno-exceptions -fasynchronous-unwind-tables -mcpu=cortex-a57 -fno-slp-vectorize
```

and links them with `tools/bin/nso link`, which places each function's section at its address in
`symbol_addrs.txt` and applies the relocations (GOT relocations resolve to the original GOT slots). Then
`tools/bin/nso check` compares the code with the original word by word and writes `build/check.txt` on a
match, else lists the first differing words with the nearest symbol.

### Match tiers

1. Function: `tools/bin/ninja unit-<unit>` (for example `unit-lib/BroadphaseRayTester`) compiles only that unit, links
   it alone (`nso unit`, relocations resolved against the original addresses) and compares each function's
   words with the original. It prints `MISMATCH <func>` with the first differing words, or `N of N functions
   match`, and takes about 0.15 s for a changed unit. `tools/bin/nso unit build/main.bin config/symbol_addrs.txt
   build/src/<unit>.o out.txt -v` lists every function.
2. Text: `tools/bin/ninja` links all units and checks the whole `.text` (`build/check.txt`). It also runs the
   function tier for every unit, so each unit has a current `build/unit/<unit>.txt` and a mismatch fails the build.
3. Data and rodata, 4. whole image: not built yet (only `.text` is split).

Every unit compiles against a precompiled header per language (`build/pch/{c,cpp}.pch`, from `include_asm.h` and
`forward.h`) built with the same flags, so codegen is unchanged. Compiles write depfiles, so a header change
rebuilds only its includers; `forward.h` or `include_asm.h` rebuild everything. configure rewrites a file
only when its content changes.

A unit's C file starts as a stub that includes its unit header and lists `INCLUDE_ASM(name);` lines, each with
the prototype from the database as a comment. To decompile a function, replace its line with the C; a C file that is no longer
a stub is never rewritten by configure. `build/asm/<unit>.o` (the split asm assembled) is objdiff's target.

## Unit headers

`include/<unit>.h` declares the unit's functions with the types they use. The maintainers generate the headers
and the files in `config/` (other than `claims.tsv` and `relays.tsv`) from their IDA database and commit them, so
a clone needs neither IDA nor the database. To change a header, add a row to `config/relays.tsv`
([contributing.md](contributing.md#types)); the maintainers apply it to the database and regenerate.
The generator is `tools/headers.cs`, run on a JSON export of the database:

```
tools/bin/headers [--typedefs TSV] IDB_JSON include REPORTDIR
```

C++ types use their qualified names (`btl::Package *`, `gfw::SmartPointer<btl::Unit>`, `btl::Order::Turn`) and
are declared in their namespaces. A C struct `foo_tag` is written as the game declares it,
`typedef struct foo_tag {...} foo;`, and every use says `foo` (the typedef name comes from the PS3 SW debug ELF
where it has one, given by `--typedefs`). A type with a vtable,
a base or methods is a C++ `class` with its namespace, `public` base, data members and virtual methods in vtable
slot order (the destructor pair is one virtual destructor), so the vtable and mangled names match the binary.
A header that a C unit includes also compiles as C: C++ types are behind `__cplusplus`, and a C declaration that
uses one has a C form there (a pointer to a C++ class is `void *`, a C++ enum its integer type). Each struct and class has a `/// Size` comment, each member its offset, and `SIZE_ASSERT` and
`OFFSET_ASSERT` checks against the database layout. `include/forward.h` declares every type and holds the enums.
Functions with C names are declared `extern "C"`. Units in one include cycle share a `<unit>_types.h`.
A typed global of `symbol_addrs.txt` is declared `extern` in the header of the unit with most of the functions that
use it; one the code reaches without a GOT slot is `HIDDEN` (adrp+add, `types.h`).
