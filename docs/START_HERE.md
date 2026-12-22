# Start here

For everybody who is new to this repository. After this page you have a working setup, you have seen the judge say PASS, and you know
which page to read next.

**What this is.** *Widget Workshop* is a Maxis program for Windows 95. We write C++ that the compiler of that time turns into exactly the
bytes of the original `WIDGET.EXE`. A function that comes out byte for byte the same is *matched*. The original source is lost to us;
ours is a reconstruction, and most names in it are guesses. Other words: [kit/GLOSSARY.md](../kit/GLOSSARY.md).

## What to read

| you are | read | then |
|---|---|---|
| new to matching | this page, then `src/gadgets/cAdder.cpp`, then [COOKBOOK.md](COOKBOOK.md) sections 1 to 5 | do the first item below |
| directing agents | [WORKPLAN.md](WORKPLAN.md), then [PLAYBOOK.md](PLAYBOOK.md) | hand out one card at a time |
| anybody who wants to send something | [AGENTS.md](../AGENTS.md) and [README.md](../README.md): the rules, and when a function counts | |
| an agent with one job | [AGENTS.md](../AGENTS.md), then the card that `tools/next.py` prints | nothing else until a difference needs it |
| a reviewer | the "Pull request" part of [WORKPLAN.md](WORKPLAN.md) | run its three commands |

## The first hour

Run all commands in the folder of the repository. On Windows write `.venv\Scripts\python` for `.venv/bin/python` and `python` for
`python3`. The tools are written for both systems, but they were **not run on Windows yet**.

You need: Python 3, your own `WIDGET.EXE` of the Win95 version, and your own Borland C++ 4.5. On Linux also Wine.

1. Get the parts and a Python that has `capstone`:
   ```sh
   git submodule update --init
   git config core.hooksPath .githooks
   python3 -m venv .venv
   .venv/bin/pip install capstone
   ```
2. Copy the exe to `orig/WIDGET.EXE`, then `python3 -I tools/verify_target.py orig/WIDGET.EXE`. The last line must say `TARGET OK`.
   Another version of the game cannot be used here.
3. Put the folders `BIN`, `INCLUDE` and `LIB` of the compiler where [TOOLS.md](TOOLS.md), "Setup of the compiler", says. Then:
   ```sh
   python3 -I tools/bcc.py --selftest
   ```
   First line: `OK the compiler works (release 4.5 is used)`. If it says `SETUP`, do what the line says.
4. Your first PASS. Compare a file with the exe:
   ```sh
   .venv/bin/python -I tools/check.py src/gadgets/cAdder.cpp
   ```
   First line: `PASS src/gadgets/cAdder.cpp: 2 functions, 140 bytes, 54 calls and addresses right`.
5. Your first FAIL. Change `2016` to `2017` once in that file and run step 4 again. You see the exe beside your code, with the first
   difference marked by `>`. Undo it: `git checkout src/gadgets/cAdder.cpp`.
6. The first real item:
   ```sh
   .venv/bin/python -I tools/next.py
   ```
   The card says what to write, in which file, what to copy from, how to check it, and when to stop. Follow it from top to bottom.

What each tool does and what its messages mean: [TOOLS.md](TOOLS.md).
