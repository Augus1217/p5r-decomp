# Persona 5 Royal (Switch) decomp: working notes

## Layout

* The repo holds the matching decomp (see Repo), this file and `CLAUDE.md` (which imports it). All other work (tools,
  data, notes) goes in `.agents/`. Something moves into the repo only when the user selects it.

* `.agents/tools/` holds .NET 11 file-based AOT tools (`.agents/tools/nso.cs`) and IDAPython scripts
  (`.agents/tools/ida/`). Build: `PATH=$HOME/.dotnet:$PATH dotnet publish .agents/tools/nso.cs -o .agents/bin`.
* `.agents/config/` holds small, reviewable data. Anything large or derived from third-party
  binaries lives in `.agents/` (gitignored, symlink to `~/.local/state/p5r-decomp-work`).
* Game input is never copied into the repo. The IDB is from the update v65536; its exefs is at
  `D:\Projects\p5-decomp\P5RSwitch\01005CA01580E000\exefs` (`main`, `sdk`, `subsdk0`).
* Prior art: `../p5` (PS3, 2014 debug `SW.ELF` with full symbols, retail `EBOOT.ELF`).

## The image

`main` is stripped (525 dynsym entries, all imports). IDA base is 0. Game code is
`0x0..0x10a7314`; statically linked libraries follow up to `.text` end `0x1316b60`, in
order: NEX 4.6.6, libcurl/zlib/nn, Pia 5.39.0, CRI (Atom 2.22.92, Mana 2.21.9, FS 2.81.6,
Base 2.48.8, Dec 2021), nn::gfx 13.3.2. `sdk` (nnSdk) and `subsdk0` (nn movie) ship full
dynsym and need no matching.

## Library symbols

`.agents/config/main_lib_symbols.tsv` names library functions in `main` (7,680 rows). Sources are
the debug builds in `.agents/config/switch_symbol_sources.tsv` (debugging.games, sha256 per archive).
Rebuild with `.agents/scripts/lib_names.sh` (`--holdout N` only measures); score against a
reference with known symbols with `.agents/scripts/eval_ref.sh <id>`. Method, data and rejected
ideas: `.agents/handoffs/libsyms.md`. Measured: 184/184 on holdout 5, 99% on Pia and CRI
reference truth runs.

## Game code symbols

PS3 names for game code come from `.agents/tools/funcmap.cs`; candidates in
`.agents/ps3map/final/p5r_names.tsv` with confidence tiers; high and medium are applied to the IDB.
State and next steps: `.agents/handoffs/ps3map.md`.

## IDA

Address IDBs by port and check `ida_nalt.get_input_file_path()`: the MCP proxy's
instance list can show stale names for a port. Saving IDBs is allowed. Ports change when IDA
restarts; `.agents/scripts/ida_open.sh p5r|sw|eboot` prints the live port, opening the IDB if needed
(P5R `E:\Projects\p5-decomp\ida\main.elf.i64`, SW and retail in `E:\Projects\p5_2014\`).

## Repo

Build: `dotnet configure.cs` then `tools/bin/ninja` (details in `docs/building.md`). `orig/main` is the exefs NSO
(a symlink here). clang must be 11.1.0 with `tools/llvm11_fp.patch` (D70800; configure checks it): here
`.agents/ext/llvm/11.1.0-fp`, also copied over `tools/llvm-11.1.0/bin/clang` (stock kept as `clang.stock`).

* `config/`: `splat.yaml` (units, from `.agents/map/tu/splits.yaml`) and `symbol_addrs.txt` (from
  `.agents/idb/state`). Regenerate both with `dotnet run .agents/scripts/repo/repo_config.cs -- .agents .`.
* `tools/nso.cs`: `image` (NSO to flat image), `split` (llvm-objdump to asm per unit and per function), `link`
  (places each `.text.<func>` at its symbol address, applies relocations, GOT to the original slots), `check`.
* `src/<unit>.c|.cpp`: `INCLUDE_ASM` stubs that configure keeps in step; a file with C is left alone.
* Flags: `--target=aarch64-none-elf -O3 -fPIC -ffunction-sections -fno-exceptions -fasynchronous-unwind-tables -mcpu=cortex-a57 -fno-slp-vectorize`; the units in `SlpUnits` (configure.cs) keep SLP on.
* Only `.text` is built and checked; rodata and data are not split yet.
