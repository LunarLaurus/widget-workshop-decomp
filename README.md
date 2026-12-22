# widget-workshop-decomp

A work-in-progress matching decompilation of *Widget Workshop* (Maxis), Win95 build. The goal is C++ source that compiles to
the same bytes as the original program.

**Status:** the existing work is being moved here from a private repository. See [STATUS.md](STATUS.md).

## The target

| | |
|---|---|
| file | Win95 `WIDGET.EXE`, PE32 i386 |
| size | 688,128 bytes |
| SHA-256 | `36eaaf6e37bbfe4a2a9400360953cbc24939e555b65ed1ecd4bae07d3c0f2f9c` |
| compiler | Borland C++ 5.x family, exact release not proven |
| linker | TLINK32, exact release not proven |

[docs/TOOLCHAIN.md](docs/TOOLCHAIN.md) says what is known about the toolchain and what is still open.

## Set up

You need Python 3, your own copy of the game and a Borland C++ compiler you hold legally. On Linux you also need Wine.

```sh
git clone --recurse-submodules <this repository>
cd widget-workshop-decomp
git config core.hooksPath .githooks
python3 -m venv .venv && .venv/bin/pip install capstone
cp /path/to/WIDGET.EXE orig/
python3 -I tools/verify_target.py orig/WIDGET.EXE
```

Compiler set-up is in [kit/GUIDE_BY_HAND.md](kit/GUIDE_BY_HAND.md), step 2.

## What is here

| path | what |
|---|---|
| `src/`, `include/` | the reconstruction |
| `kit/` | [borland-cpp5-matching-kit](https://github.com/spicily-mild/borland-cpp5-matching-kit), a pinned submodule |
| `tools/verify_target.py` | checks that your exe is the target |
| `tools/public_check.py` | stops game files, compiler files, listings and private details from being committed |
| `AGENTS.md` | rules for coding agents working here |

No game files, disassembly listings, compilers or libraries are in this repository. Please do not add any in a pull request.

## Credits

- [spicily-mild](https://github.com/spicily-mild) for the Borland matching kit, the Borland advice and the Clang port of
  Starsiege, [starsiege-recompilation](https://github.com/spicily-mild/starsiege-recompilation).
- [starsiege-decompilation](https://github.com/leechristensen/starsiege-decompilation), a complete Borland C++ 5.02 matching
  project whose methods are a reference for this one.

## Licence

Copyright 2026 LunarLaurus. This repository's own work is under the [Apache License 2.0](LICENSE). That covers the project's
contributions only and gives no rights in *Widget Workshop* itself.

`kit/` has its own licences: GPL-3.0-or-later for the tools and CC BY-SA 4.0 for the documentation.

This is an unofficial reconstruction. It is not the original source and is not connected with Maxis or Electronic Arts.
