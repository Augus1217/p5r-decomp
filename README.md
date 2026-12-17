# Persona 5 Royal (Switch) decompilation

A work-in-progress matching decompilation of `main` of *Persona 5 Royal* for Nintendo Switch (title
`01005CA01580E000`, update v65536). The C is rebuilt with the original compiler (clang 11.1.0) and checked
against the retail executable byte for byte.

> [!IMPORTANT]
> This repository does not contain game code or data and cannot be used to play the game. Building
> needs your own copy: the `main` NSO from the exefs of the game.

## Status

The code segment (`.text`, 0x13189f0 bytes, 45,558 functions in 2,307 units) builds and links byte-identical
to the original. Functions not decompiled yet are built from assembly split from the original, so a matching
build does not mean the decompilation is done. The read-only and data segments are not split yet.

## Quickstart

```
# place the main NSO of the exefs at orig/main
dotnet configure.cs
tools/bin/ninja
```

`ninja` fails if the linked code differs from the original.

## Documentation

- [Building](docs/building.md): requirements, configure options, the check, the compiler.

## Acknowledgements

- [objdiff](https://github.com/encounter/objdiff) and the [LLVM project](https://llvm.org).
