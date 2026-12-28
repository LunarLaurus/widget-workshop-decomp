# Gaps found in the gate and its compiler

Gate: Reddington 0.92.0, from the kit `cloud-ww-bcc452-r`.

## 0x0041e50a: one byte differs in a double constant (compiler, not the gate)

- Gate line: `DIFFERENT byte 41 (address 0x0041e533) differs; DISTANCE order=2 size=0 slots=0 regs_local=0 regs_eval=0 bytes=1`
- Compiler: `bcc452-r` (Anachron-R), as the kit's README describes. The original `BCC32.EXE` gives SAME.
- Cause: not measured.
- Patch: none (not in Reddington).

## 0x00437631: a large static object exceeds the data table cap

- Gate line: `DIFFERENT data table referenced at 0x00437648: its extent in the object is 1038 bytes, which exceeds the cap of 256 bytes; DISTANCE order=0 size=0 slots=0 regs_local=0 regs_eval=0 bytes=0`
- Cause: the start-up function of a static object refers to the object itself, 0x40e bytes of zero-filled memory (the size
  is in its type record). The gate counts those zero bytes against `maxDataTable`.
- Patch: `reddington/patches/0001-zero-tail-cap.patch` (applies to v0.92.0 with `git am`).
- With the patched gate, not the kit's, so not a score: `SAME 46 bytes at 0x00437631 (resolved 2, masked 0); resolved 2
  self-segment references; 36 data-table bytes checked; 1038 zero-filled bytes checked (segment _BSS at 0x004a294c); 1
  inline function the compiler wrote (72 bytes) equals the target`

## 0x00450aff: long double constants from bcc452-r differ from the exe in the data, not in the code

Not a gate gap: the gate is right to say DIFFERENT. It is a second fault of the recompiled compiler.

- Source: `double part = (n & 0x3fff) / 16383.0;` in `cRandomNumberGenerator::Update`.
- Exe at 0x00450cc7, 12 bytes: the reciprocal rounded to a double (low byte `00`), then the padding `4f 00`.
- bcc452-r: the reciprocal in full long double precision (low byte `80`), then the padding `0c 00`.
- Measured: the 14 other `fld tbyte` constants in the code section looked at all end in `4f 00`.
- Guess: the padding is memory left over in the compiler, so only the original compiler writes these two bytes.
- Also 0x0044b2dc, `cMouseMove::Update`: `distance / 72.0`, the constant at 0x0044b4c4.
- Also 0x0045381c, `cSpeaker::Tone`: `frequency / 220.0`, the constant at 0x00453948.
- Also 0x00446de0, `cDropChamber::Update`: `ticks / 60.0`, the constant at 0x0044705c.
- Also 0x0044f0d7 (`1 / 2pi` at 0x0044f117) and 0x0044f1b7, `cPendulum::Update`: `ticks / 60.0` at 0x0044f37b.
- Also 0x00443c3b, `cConversion::Update`: `/ 1.8`, `/ 0.3048` and `/ 0.453592` are stored as ten byte reciprocals.
- Also 0x0044faf1, `cPhysicsCanon::Update` (`/ 60.0`). The same compiler folds `1000 * (22.0 / 15)` one bit high; that table is written as values.
- Gate: Reddington 0.92.0 from kit. Patch: none. Every function with such a constant waits for the original compiler.

## 0x0045a801: the address of another function of the same file is masked

- Gate line: `DIFFERENT 4 masked bytes exceed the limit of 0; the first masked is the fixup at address 0x0045a8bc into the module's segment _TEXT`
- Gate: Reddington 0.92.0 from kit `cloud-ww-bcc452-r`.
- Cause (read in the gate's source): an absolute reference into the function's own code segment, outside the function,
  is never checked, although the symbol map places the function it points at. `cTextBox::Init` stores the address of
  the dialog function of its own file.
- Patch: `reddington/patches/0002-same-segment-function-address.patch` (applies to v0.92.0 with `git am`).
- With the patched gate, not the kit's, so not a score: all 12 functions of the module are SAME.
- Also 0x00458b9f, `cStripChart::Init`, the fixup at 0x00458c85. With the patched gate, not a score:
  `SAME 263 bytes at 0x00458b9f (resolved 7, masked 0)` and the line goes on.
- With both patches applied together, over the whole list: `1310 functions: 1309 SAME, 1 DIFFERENT, 0 refused, 0 compile
  failed, 4524 resolved references, 0 masked`. The one left is 0x0041e50a, a compiler fault.
- try_func.py says SAME-SHAPE and check.py PASS with the address right.
- 2026-12-28: patches will be upstreamed (the maintainer), so the patched gate is accepted and these are marked MATCH.

## 0x0044feec: an initialised table of records is larger than the data table cap

- Gate line: `DIFFERENT data table referenced at 0x0044feff: its extent in the object is 724 bytes, which exceeds the cap of 256 bytes; DISTANCE order=0 size=0 slots=0 regs_local=0 regs_eval=0 bytes=0`
- Gate: Reddington 0.92.0 from kit `cloud-ww-bcc452-r.tar.xz`.
- Cause (measured): the planet table is nine records of 68 bytes, all in the target's file. The gate caps one reference at 256 bytes.
- Also 0x00450152, 0x004504e6 and 0x00450553 of the same module.
- Patch: `reddington/patches/0003-data-table-cap.patch` (applies after 0001 with `git am`).
- With patches 0001 to 0003 (a patched gate, not the kit's): `1336 functions: 1336 SAME, 0 DIFFERENT, 0 refused, 0 compile failed, 4682 resolved references, 0 masked`. Measured before the four functions were marked OPEN.
- 2026-12-28: patches will be upstreamed (the maintainer), so the patched gate is accepted and these are marked MATCH.

## search: a source that includes the project's headers is refused

- Not a gate verdict: this limits `reddington-x86gate search`, so no function's result changes with it.
- Line (kit, 0.92.0): `ERROR search: a source that includes the project's headers is not supported`
- Cause (measured): `search` refuses `--include-dir`, and its parser stops at a header's type name, a static local,
  constructor arguments, `new`, `delete`, a number such as `1e-100` and a local structure with a constructor.
- Patch: `reddington/patches/0004-search-take-a-source-that-includes-the-project-s-hea.patch` (applies to v0.92.0 with `git am`).
  With it the search runs on drafts of the class methods. A draft holds one function, after its includes, externs,
  local types and inline helpers.

## search: it removes a goto but hardly ever adds one

- Cause (read in the source): only `return-shared` writes a `goto`.
- Patch: `reddington/patches/0005-search-add-rewrites-that-introduce-goto.patch` (applies after 0004 with `git am`): `if-to-goto`
  and `cross-jump`. No function has come to `SAME` with them so far.

## 0x004228c0: a hand-written picture blit, and no assembler profile for it

- Not a gate refusal: the kit has no assembler, so there is nothing to gate the function with.
- Evidence that it was written by hand (read in the code): it saves every register with `pusha`, sets `es` with
  `push ds` and `pop es`, uses `lods`, `rep movs` and `rep stos`, and pads a branch with `nop`.
- Cause: the kit holds no `ML.EXE` for the `masm-5.nt` profile.
- Patch: none. The function stays open until an assembler is supplied.

## 0x0041ef34: a zero-filled static of 264 bytes exceeds the data table cap

- Gate line: `cGadget_0041ef34 0x0041ef34 283 DIFFERENT data table referenced at 0x0041ef7e: its extent in the object is 264 bytes, which exceeds the cap of 256 bytes`
- Gate: Reddington 0.92.0 from kit.
- Cause (measured): the function copies a record into its own static object of 264 bytes and returns it.
- Patch: `reddington/patches/0001-zero-tail-cap.patch`. A patched build of the gate, not the kit's, says SAME for this source.

## 0x0041d166 and 0x0041d396: a direct call to a later function of a module that is not complete

- Gate lines: `cGadget_0041d166 0x0041d166 343 DIFFERENT byte 274 (address 0x0041d278) differs`,
  `cGadget_0041d396 0x0041d396 277 DIFFERENT byte 21 (address 0x0041d3ab) differs`
- Gate: Reddington 0.92.0 from kit.
- Cause (measured): the compiler writes a call to a function of the same file without a fixup, so the displacement is that of
  the object's own layout. The gate compares those four bytes as they are. They are right only when every function between
  caller and callee is in the file.
- Patch: `reddington/patches/0006-gate-check-a-direct-call-to-another-function-of-the-.patch` (applies after 0005 with
  `git am`). With it, and the callees' names in the symbol map, a patched build says SAME for 0x0041d396 and gets past the
  call in 0x0041d166, which then stops at the virtual table: its entries point into this file's own code, whose layout is
  not the target's until the module is complete.
- 2026-12-28: closed by `patches/v0.98.0/0040` (pointers in inline data) and the callees' addresses. All three are SAME, with 0x0041ef34.

## 0x004427b6: rounds stops on a function listed twice

Gate line: `ERROR rounds: function list names "ww_004427b6" twice`

Gate: Reddington v0.95.0 with patches 0001 to 0006, run with `rounds --twins --lift`.

Cause (measured): a start-up candidate for 0x00442788 also holds its exit function, 0x004427b6, which is a seed of its own.

Patch: `reddington/patches/0007-rounds-list-each-function-once-in-a-round.patch`. With it the run finished.

## 0x0041036e: a destructor without a virtual table is not written as a class

Gate line: none. `rounds` wrote no candidate, or only a plain function that counts objects and tests the delete flags by hand.

Gate: Reddington v0.95.0 with patches 0001 to 0007.

Cause (measured): no reader turns such a destructor back into the class that makes it.

Patch: `reddington/patches/0008-ctors-read-a-borland-destructor-as-its-class.patch`. With it one `rounds` run wrote 30
candidates that the gate called SAME. Still to do in the patch: take the class names from the function table's type records,
and follow this project's rule that writes no function and no link name for a destructor the compiler makes.

## 0x00440853: a lifted test against zero is written with casts

Gate line: none; the gate called the draft SAME, and the project's source rules do not allow such a cast.

Gate: Reddington v0.95.0 with patches 0001 to 0008.

Cause (measured): the lifter compares through casts, `(char)g != (char)0`, where `g` is already a char.

Patch: `reddington/patches/0009-lift-write-plain-tests-against-zero.patch`. Still open: loops come out as gotos, and a
constructor or destructor inside a lifted body writes the object counter by hand.

## 0x0045b51e: a decompiler's output cannot seed candidates

Gate line: none; this is a missing reader, not a refusal.

Gate: Reddington v0.95.0 with patches 0001 to 0009.

Cause (measured): no subcommand takes decompiled C. With Ghidra's output and patch 0010, the first run gave 23 functions
that the kit's gate calls SAME with no hand editing, apart from one fixed address made a name.

Patch: `reddington/patches/0010-rounds-take-candidates-from-a-decompiler-s-C-drafts.patch`.

Ghidra 12.2 settings that made the output usable: `-processor x86:LE:32:default -cspec windows` (the loader picks
`borlanddelphi`, which loses the arguments) and the analyzer option `Decompiler Parameter ID`. One `.c` file per
function, named by its 8 digit address. The output stays outside this repository.

Still open: exception frames, table pointers, partial words, string literals, import calls, and constants that are
addresses (written as numbers).

## 0x0043601b: drafts from decompiled C miss on strings, imports and declaration order

Gate line: `DIFFERENT ... DISTANCE order=0 size=0 slots=8 regs_local=0 regs_eval=0 bytes=8` (patched gate with 0001 to 0010).

Gate: Reddington v0.95.0 with patches 0001 to 0010.

Cause (measured): locals declared in the decompiler's order get other frame slots; string names and import calls were
refused; a near-miss was thrown away, and `search` had nothing to start from.

Patch: `reddington/patches/0011-rounds-drafts-strings-addresses-imports-loops-declar.patch`. Then `rounds --drafts`
followed by `search` on `nearest/list.toml`. `search` takes that list only from a folder outside the tree, with the
sources relative to the folder it runs in; `rounds` writes absolute paths, so they have to be rewritten first. Still open.

## 0x00435894: rewrites and converter patterns found through the decompiler drafts

Gate: Reddington 0.92.0 from kit
Cause (measured): the converter refused table calls whose object is not a plain name, and `search` had no rewrite for the
types a declared function takes. Separately measured: `search` stops at once on a draft further than `--furthest`, so most
drafts were not being searched until that setting was raised.
Patch: `reddington/patches/0012-cdraft-table-calls-through-any-object-expression-res.patch`,
`reddington/patches/0013-search-argument-type-rewrite-for-the-types-a-declare.patch`

## 0x00410188: declarations from matched sources are not given to other candidates

Gate: Reddington 0.92.0 from kit
Cause (measured): `adopt` and `rounds --drafts` write the decompiler's guessed types for a function or global even where a
matched source declares it. Upstream is at 0.98.0 and `adopt` takes types only from one header.
Patch: `reddington/patches/v0.98.0/` is the whole local series on upstream v0.98.0; its last patch adds `search --learn`.
The patches beside that folder are the earlier series on 0.92.0 and 0.95.0.

## 0x0042fe99: `search` cannot make two arguments into one structure passed by value

Gate: `SAME 35 bytes at 0x0042fe99 (resolved 1, masked 0)` (Reddington 0.92.0 from kit, with the form written out)
Cause (measured): a decompiler shows an 8-byte structure passed by value as two values, and no rewrite put them back.
Patch: the last patch of `reddington/patches/v0.98.0/` adds the `pass-pair` rewrite.

## 0x0041153f: offsets on a typed pointer were read as bytes

Gate: Reddington 0.92.0 from kit
Cause (measured): the converter for decompiled C read `param + 1` on a `short *` as one byte, and did not take a field that
is itself a pointer to a pointer. Fixing both gave six functions that the kit gate calls SAME.
Patch: in `reddington/patches/v0.98.0/`.

## 0x00410ac8: a decompiler's endless loop with a break is not tried as a plain `while`

Gate: `SAME` from the kit gate for this function and 0x0043c8c6 once written as `while` loops
Cause (measured): no rewrite moved the leaving test of an endless loop into its head.
Patch: `reddington/patches/v0.98.0/`, the `while-break` rewrite.

## 0x00438edd: an element read by byte offset is not tried as an indexed read

Gate: `SAME` from the kit gate for this function once the read is written as `((T *)x)[k]`
Cause (measured): the converter for decompiled C writes a read at a fixed byte offset as a cast of pointer arithmetic, and
the compiler then loads through a different addressing form. No rewrite tried the indexed spelling.
Patch: `reddington/patches/v0.98.0/`, the `offset-to-index` rewrite.

## 0x0042aff5: a call through an import's thunk has no known address

Gate: `DIFFERENT 4 masked bytes exceed the limit of 0; the first masked is the fixup at address 0x0042b00b to "GetStockObject", which the symbol map does not hold; DISTANCE order=0 size=0 slots=0 regs_local=0 regs_eval=0 bytes=0`
Gate: Reddington 0.92.0 from kit
Cause (measured): the gate resolves an `__imp_` name to its import table slot. Borland calls a jump through the slot and
names the function itself, so the call stays masked until a matched source has taught the symbol map that address.
Patch: the last patch of `reddington/patches/v0.98.0/` names each such jump after its import.

## 0x004331ad: a frame slot that nothing uses is not tried

Gate: `SAME` from the kit gate once the function declares a local set to 0 that nothing reads
Cause (measured): Borland keeps a slot for such a local and writes nothing to it, and no rewrite declared one. The
clean-up after a rewrite would also have removed it.
Patch: `reddington/patches/v0.98.0/`, the `unused-local` rewrite.

## 0x0042aff5: the calling convention of a called function is not tried

Gate: `DISTANCE order=1 size=3 slots=0 regs_local=0 regs_eval=0 bytes=8` with the call declared `__cdecl` (Reddington 0.92.0 from kit)
Cause (measured): the caller of a `__stdcall` function does not move esp back, and a draft declares every callee
`__cdecl`. No rewrite changed it.
Patch: `reddington/patches/v0.98.0/`, the `callee-convention` rewrite.

## 0x00410188: `adopt` does not use the declarations of matched sources

Gate: none (`adopt` compiles nothing)
Cause (measured): `adopt` takes types from one header and writes the decompiler's guess for every function and global,
also where a matched source declares it.
Patch: `reddington/patches/v0.98.0/`, `adopt --learn DIR`, which writes each source a second time with those declarations.

## 0x00438dfa: `search` has no line numbers for Borland objects

Gate: none (this steers `search` and does not change a verdict)
Cause (measured): the OMF reader skipped LINNUM records and the Borland dialect asked for no line numbers, so every change
was aimed at random. With `-y`, 1,292 sources compiled to the same code and fixups as without it.
Effect (measured, small sample): of 11 functions both runs reached, 2 ended nearer with line numbers, 1 farther, 8 the same.
Patch: `reddington/patches/v0.98.0/`, reads LINNUM and passes `-y` during a search.

## 0x004277d9: `draft` refuses a signed division by two and a plain product written with `imul r`

Gate: none (`draft` compiles nothing; the refusals read `ADC` and `a long multiplication`)
Cause (measured): `sar r,1; jns; adc r,0` was read as an unknown `ADC`, and every one-operand `imul` as a 64-bit product,
also where only the low half is used.
Patch: in `reddington/patches/v0.98.0/`, both read by `draft`.

## 0x004331ad: one local more makes a near draft rank far away

Gate: none (this ranks drafts and does not change a verdict)
Cause (measured): the distance that `search` steers by compared each frame offset as part of the instruction.
Patch: in `reddington/patches/v0.98.0/`, the loose comparison leaves a local's offset out; the exact one keeps it.

## 0x00414aa8: draft without --compiler uses the generic dialect

- Gate line: none; `draft` wrote the refusal `an object is not set` in refused.csv.
- Gate: Reddington 0.92.0 from kit (name archive); seen on patched v0.98.0.
- Cause (measured): with no --compiler, `draft` takes the generic dialect while the gate compiles with the Borland default,
  so a method's object is not treated as a stack argument. With `--compiler borland-4.52` this refusal is gone.
- Patch: `reddington/patches/v0.98.0/0026-reddington-x86gate-draft-says-when-no-compiler-left-.patch` (says so on stderr; the default is unchanged).

## 0x00418c05: draft refuses an object passed by value through a copy constructor

- Gate line: none; `draft` wrote the refusal `an address outside the frame` in refused.csv.
- Gate: Reddington 0.92.0 from kit (name archive); seen on patched v0.98.0.
- Cause (measured from the code): the caller reserves stack space, takes its address with `lea eax,[esp+N]` and calls the
  copy constructor on it, so the object becomes the next call's argument. `draft` only knows frame addresses. 15 of the 20
  refusals of this kind have it.
- Patch: none yet.

## 0x00427e91: draft gives Borland the Microsoft switch /Zp1

- Gate line: `ERROR compiler switch "/Zp1" is not on the allowed list for this compiler`
- Gate: Reddington 0.92.0 from kit (name archive).
- Cause (measured): `draft` appends `/Zp1` for a packed structure whatever the dialect. Every such draft was refused unread.
- Patch: `reddington/patches/v0.98.0/0027-reddington-x86gate-draft-adds-no-Zp1-to-Borland-swit.patch`.

## 0x00410f93: adopt refuses CONCAT, SUB and leftover registers

- Gate line: none; `adopt` wrote `the decompiler's CONCAT has no C` (also `SUB`, `unaff_FS_OFFSET`, `unaff_DI`) in refused.csv.
- Gate: Reddington 0.92.0 from kit (name archive); seen on patched v0.98.0.
- Cause (measured): ten functions of the program had no source from any tool for this reason alone or with others.
- Patch: `reddington/patches/v0.98.0/0028-cdraft-write-CONCAT-SUB-and-leftover-registers.patch`. The joins and cuts are exact up to 32 bits; a leftover register is an unset
  variable, as `draft` writes it.

## 0x00439e3d: adopt writes sources that Borland cannot compile

- Gate line: `COMPILE-FAILED` (`Call to undefined function 'FUN_00480ec4'`, `Undefined symbol 'bool'`).
- Gate: Reddington 0.92.0 from kit (name archive); seen on patched v0.98.0.
- Cause (measured): a callee without a prototype stays undeclared; `bool` and Windows type names reach a compiler that has none.
- Patch: `reddington/patches/v0.98.0/0030-adopt-declare-missing-callees-Borland-gets-built-in-.patch`.

## 0x0043fb9d: one byte of padding inside the constant pool

Gate line: `DIFFERENT byte 254 (address 0x0043fc9b) differs; DISTANCE order=5 size=0 slots=0 regs_local=0 regs_eval=0 bytes=1`

Gate: Reddington 0.92.0 from the kit.

Cause (measured): the function ends with a 10-byte long double followed by two bytes before the next float. The target holds
`4f 00` there; the object from the kit's compiler differs in one of those bytes. The code and both neighbouring constants are
the same. Guess: the compiler leaves whatever was in its buffer in that padding, so no source form controls it.

Patch: none yet. A possible rule is to mask alignment bytes after a long double constant and to say so in the line.

## 0x0043b7ca: adopt leaves the decompiler's three-byte casts

Gate line: `Call to undefined function 'int3' in function fn_0043b7ca(int *,int,short *)` (the compiler's line, since the file
never reached the gate).

Gate: Reddington 0.92.0 from the kit.

Cause (measured): `(int3)` and `(uint3)` casts stayed in adopt's output and the compiler read them as calls.

Patch: reddington/patches/v0.98.0/0032-cdraft-write-three-byte-casts-as-word-casts.patch

## 0x00423b59: search rarely makes the declaration swaps a frame needs

Gate line: `DISTANCE order=0 size=0 slots=20 regs_local=0 regs_eval=0 bytes=21`

Gate: Reddington 0.92.0 from the kit.

Cause (measured): only local declarations were in the wrong order. Swapping pairs by script reached `SAME`. The search picks
this rewrite by chance among many and had left the function open. With the patch it first makes every swap and follows the
nearer ones; the patched tool found it in 14 spellings (patched tool's line, not a committed result).

Patch: reddington/patches/v0.98.0/0033-permute-search-tries-every-declaration-swap-before-i.patch

## 0x004386d7: a nearer graft can have the wrong logic

- Measured: `similar --graft` offered the source of a sibling that writes the colour the other way round. Gate order distance
  went down, but the original reads the pixel into the buffer, so it was not kept. Grafts whose size distance grew also scored
  nearer on order alone.
- Patch 0036 offers a whole body only between functions within a quarter of each other's size. It cannot judge logic: read any
  nearer graft against the original.

## 0x00415936: one function's literals do not follow its exception table as they did in the whole file

- Gate line: `DIFFERENT data table referenced at 0x0041593d: byte 36 of the table (address 0x00490ded) differs; DISTANCE order=0 size=0 slots=0 regs_local=0 regs_eval=0 bytes=0`
- Measured: every code byte is equal. The one-function object puts its string literals straight after the exception table; in
  the target, literals of other functions of the same file lie between them.
- Cause (guess): this closes when the file's functions are compiled as one unit in their original order. No patch: splitting
  the segment into pieces would weaken the one-base check.

## 0x00435805, 0x0043511e: destructors need the declaration form of every class they are built from

- Gate line: `the code it uses at 0x00472da0 (@CWnd@$bdtr$qv) differs from the target at byte 16; DISTANCE order=0 size=0 slots=0 regs_local=0 regs_eval=0 bytes=0`
- Cause (measured): each class declares its destructor inline, implicitly or out of line, and only one mix gives the target's
  bytes in the function and in the helpers written beside it. No command searched those mixes.
- Patch: `patches/v0.98.0/0045` adds `reddington-x86gate destructors`. It finds both of these from the class records.
- Still open: destructors with statements of their own (`--body` takes them, nothing writes them).
