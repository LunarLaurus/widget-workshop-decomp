# Working in this repository

Goal: C++ that a Maxis programmer could have written and that the original Borland toolchain compiles to the bytes of the Win95
`WIDGET.EXE`.

Read `STATUS.md` first. It holds the only list of next steps. Read `docs/TOOLCHAIN.md` before you use a kit tool.

## Start of a session

```sh
git submodule update --init
git config core.hooksPath .githooks
python3 -I tools/verify_target.py orig/WIDGET.EXE
```

If the exe is missing or is not the target, say so. Do not do matching work against another file. Do not download the game or a
compiler: the maintainer supplies both.

The Python that runs kit tools needs `capstone`: use `.venv/bin/python -I`.

## This repository is public

- Never commit the exe, game data, compilers, libraries, objects, disassembly listings or raw decompiler output.
- Never commit internal host names, addresses, home paths or credentials.
- Never write the maintainer's name, email address or other personal details anywhere in this repository, its history, issues or
  pull requests, in code, comments, documents, commit messages or comments on a pull request. Use the public handle `LunarLaurus`, or
  "the maintainer". The commit-msg, pre-commit and pre-push hooks check a private list that is kept outside the repository, and the
  pre-push hook checks every commit before it leaves. A contributor without that list is not blocked, so check your own text.
- The pre-commit hook runs `tools/public_check.py`. Never skip it with `--no-verify`. If a finding is wrong, show it to the maintainer.
- Pushing, opening pull requests and posting on other people's repositories need the maintainer's yes.
- Do not copy files from the Starsiege repositories. Neither had a licence file on 2026-12-22. Read them, then write your own.
- Do not edit `kit/`. It is spicily-mild's project. Propose fixes to the maintainer as an upstream pull request.

## Matching one function

Needed: address, size, compiler command and switches.

1. Read only that function, with any one of these tools. They give the same instructions:
   `python3 -I tools/disasm.py ADDR SIZE` (picks GNU `objdump`, then `llvm-objdump`, then capstone, whichever is installed),
   GNU: `objdump -d -M intel --start-address=ADDR --stop-address=END orig/WIDGET.EXE`,
   LLVM: `llvm-objdump -d --x86-asm-syntax=intel --start-address=ADDR --stop-address=END orig/WIDGET.EXE`.
   Never commit the output.
2. Search `src/`, `include/` and `STATUS.md` for the addresses, offsets and strings it uses. Reuse known types.
3. Write plain C++ of the time. No inline assembly, byte arrays, fixed addresses or casts that exist only to force bytes.
4. Compare:
   ```sh
   .venv/bin/python -I kit/tools/try_func.py src/FILE.cpp 'SYMBOL' orig/WIDGET.EXE ADDR SIZE \
       --bcc kit/tools/wine/bcc32 --flags "-3"
   ```
5. Only `SAME-SHAPE` is a match. The tool hides addresses. Also check that each call and global is the right one.
   `REGISTERS-ONLY` and `SLOTS-ONLY` are not matches.
6. Work on the first difference only. Look it up in `kit/BORLAND_CODEGEN_QUIRKS.md`, "Find it by symptom".
7. After two rounds that do not move the first difference, stop. Leave an `OPEN:` comment with that difference and what was tried.

## Score gains

A function that does not match may still be committed as `OPEN`, and it counts as progress when it came closer. The gate ends
each `DIFFERENT` verdict line with `DISTANCE order=N size=N slots=N regs_local=N regs_eval=N bytes=N`. Lower is closer, the
fields rank in that order, and all zero is a match. The line holds counts only.

- Commit an `OPEN` function when its `DISTANCE` is lower than the one committed before (compared field by field in that order),
  or when the function is new.
- Copy the gate's `DISTANCE ...` line, as printed, into the `OPEN:` comment beside the first difference. Do not put it in the
  `// 0xVA OPEN flags=... size=N` header line: `tools/progress.py` and `tools/function_list.py` read that line with a strict pattern.
- Never commit a change that raises a committed distance, or one that drops the `DISTANCE` line.
- Matched bytes (`SAME`, `SAME-SHAPE`) stay the headline count. `STATUS.md` keeps a short list of score gains: the function, the
  old distance and the new one.

Above each function write its address and state, for example `// 0x00401234 MATCH`. Identify functions by address and not by
their bytes: the same 5-byte body sits at 61 places in this exe.

## Reporting

- Quote the tool's own line. Never report a match from memory.
- Unknown stays unknown. Mark guessed names and types as guesses and say where the others came from.
- A check that compared nothing has failed.
- After changing a shared header, compare every matched function that uses it.
- Count progress in matched bytes of the program's own code, without library code.

One job, one result, one commit. Then update `STATUS.md` in a few lines.

## A later Clang build

Not started and not part of the current work. The model is
[starsiege-recompilation](https://github.com/spicily-mild/starsiege-recompilation): one source tree where every Clang change is
neutral for Borland or inside `#ifdef __clang__`. The Borland result must not change.
