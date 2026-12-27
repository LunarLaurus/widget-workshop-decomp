# widget-workshop-decomp

A work-in-progress matching decompilation of *Widget Workshop* (Maxis), Win95 build. The goal is C++ source that compiles to
the same bytes as the original program.

**Status:** early. The smallest functions are matching with Borland C++ 4.5, which is probably the compiler but is not proven.
See [STATUS.md](STATUS.md) for the count and the open questions, and the
[progress page](https://lunarlaurus.github.io/widget-workshop-decomp/) for the numbers by function size and a map of where the
matches are.

## The target

| | |
|---|---|
| file | Win95 `WIDGET.EXE`, PE32 i386 |
| size | 688,128 bytes |
| SHA-256 | `36eaaf6e37bbfe4a2a9400360953cbc24939e555b65ed1ecd4bae07d3c0f2f9c` |
| compiler | Borland C++, probably 4.5; not proven |
| linker | TLINK32 2.25 |

[docs/TOOLCHAIN.md](docs/TOOLCHAIN.md) says what is known about the toolchain and what is still open.
[docs/AUTHORING.md](docs/AUTHORING.md) collects the source forms that reproduced the bytes, for anyone writing the next function.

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

## Helping

Open a pull request. Before you do:

- Run `python3 -I tools/verify_target.py orig/WIDGET.EXE`. Work done against another build cannot be used here.
- A function goes into `src/` only when `kit/tools/try_func.py` prints `SAME-SHAPE` for it. Put the tool's line in the pull request.
  `REGISTERS-ONLY` and `SLOTS-ONLY` are not matches. A function that is not a match yet may go in as `OPEN` when the gate's
  `DISTANCE` for it is lower than the committed one (or it is new); put that `DISTANCE ...` line in its `OPEN:` comment
  (`AGENTS.md`, "Score gains").
- Write C++ that a programmer of 1996 could have written. No inline assembly, byte arrays, fixed addresses or casts that exist only
  to force bytes.
- Do not add the game, a compiler, a library, an object file, a disassembly listing or raw decompiler output. `tools/public_check.py`
  runs on every commit and on every pull request, and it will refuse them.
- The most useful help now is the toolchain: [docs/TOOLCHAIN.md](docs/TOOLCHAIN.md) lists what is open.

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
