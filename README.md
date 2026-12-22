# widget-workshop-decomp

A work-in-progress matching decompilation of *Widget Workshop* (Maxis), Win95 build. The goal is C++ source that compiles to
the same bytes as the original program.

**Status:** early, on firm ground. The compiler is known, the map of the exe is complete, and the exe links again byte for byte with our
files in it. See [STATUS.md](STATUS.md) for the count, and the
[progress page](https://lunarlaurus.github.io/widget-workshop-decomp/) for the numbers by function size and a map of where the
matches are.

**New here? Read [docs/START_HERE.md](docs/START_HERE.md).** It takes you to a working setup and a first result.

## The target

| | |
|---|---|
| file | Win95 `WIDGET.EXE`, PE32 i386 |
| size | 688,128 bytes |
| SHA-256 | `36eaaf6e37bbfe4a2a9400360953cbc24939e555b65ed1ecd4bae07d3c0f2f9c` |
| compiler | Borland C++ 4.5, `-3 -r- -O1 -Ov` |
| linker | TLINK32 1.50 of the same package (it writes linker version 2.25) |

[docs/TOOLCHAIN.md](docs/TOOLCHAIN.md) has the evidence. About a third of the code is Microsoft's MFC and libraries; that part needs no
source.

## Set up

You need Python 3, your own copy of the game and a Borland C++ 4.5 compiler you hold legally. On Linux you also need Wine.

```sh
git clone --recurse-submodules <this repository>
cd widget-workshop-decomp
git config core.hooksPath .githooks
python3 -m venv .venv && .venv/bin/pip install capstone
cp /path/to/WIDGET.EXE orig/
python3 -I tools/verify_target.py orig/WIDGET.EXE
```

Compiler set-up is in [docs/TOOLCHAIN.md](docs/TOOLCHAIN.md), "Setup".

## What is here

| path | what |
|---|---|
| `src/`, `include/` | the reconstruction |
| `tables/` | the map of the exe: functions, classes, variables, original files, the work queue |
| `config/` | addresses of names that the relink needs |
| `claims/` | who works on what |
| `tools/` | [docs/TOOLS.md](docs/TOOLS.md) has one entry for each |
| `kit/` | [borland-cpp5-matching-kit](https://github.com/spicily-mild/borland-cpp5-matching-kit), a pinned submodule |
| `AGENTS.md` | rules for coding agents working here |

| document | for |
|---|---|
| [docs/START_HERE.md](docs/START_HERE.md) | everybody new: setup and first hour |
| [docs/WORKPLAN.md](docs/WORKPLAN.md) | order of the work, stages, job cards, open decisions |
| [docs/PLAYBOOK.md](docs/PLAYBOOK.md) | directing agents: stop rules, models, briefs, budgets |
| [docs/TOOLS.md](docs/TOOLS.md) | every tool and what its messages mean |
| [docs/COOKBOOK.md](docs/COOKBOOK.md) | "you see this in the exe, write this in C++" |
| [docs/AUTHORING.md](docs/AUTHORING.md) | source forms that gave the bytes of the first 800 functions, and what failed |
| [docs/MAP.md](docs/MAP.md) | what lies where in the exe |
| [docs/TOOLCHAIN.md](docs/TOOLCHAIN.md) | compiler, switches, setup. The first measurements: [docs/TOOLCHAIN_FIRST.md](docs/TOOLCHAIN_FIRST.md) |
| [docs/RELINK.md](docs/RELINK.md) | how the whole-file proof works |
| [docs/MFC.md](docs/MFC.md) | the MFC part: finished, nobody has to write it |
| [docs/IMPORT.md](docs/IMPORT.md) | what came from the earlier work |
| [kit/GLOSSARY.md](kit/GLOSSARY.md) | the words of this trade |

No game files, disassembly listings, compilers or libraries are in this repository. Please do not add any in a pull request.

## Helping

Open a pull request. Before you do:

- Run `python3 -I tools/verify_target.py orig/WIDGET.EXE`. Work done against another build cannot be used here.
- A function counts only when `tools/check.py` prints `PASS` for it and `tools/relink.py` still prints `IDENTICAL`. Put both lines in the
  pull request. `SAME-SHAPE`, `REGISTERS-ONLY` and `SLOTS-ONLY` of the kit's tools are not matches.
- Write C++ that a programmer of 1996 could have written. No inline assembly, byte arrays, fixed addresses or casts that exist only
  to force bytes.
- Do not add the game, a compiler, a library, an object file, a disassembly listing or raw decompiler output. `tools/public_check.py`
  runs on every commit and on every pull request, and it will refuse them.
- The most useful help now: take the first item of `tools/next.py`. [docs/WORKPLAN.md](docs/WORKPLAN.md) says how to claim it.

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
