# Status

Keep this to one page.

## Count

Matched functions: 1046, 71,401 bytes of at most 441,168 (16.18 percent). Each one printed `SAME-SHAPE` from `try_func.py` with the
Borland C++ compiler of `docs/TOOLCHAIN.md` (it reports 4.52), and the lead re-ran the first 148 independently with the same result. Count a function only on that line.
The source-form lessons from all of this are in `docs/AUTHORING.md`.

That line counts the header lines that say `MATCH` in `src/ww_*.cpp`, as before. The parts beside it (`tools/progress.py` prints them, the CI compares them):

**Acceptance gate (from 2026-12-28, by the maintainer):** matches are accepted by the patched gate, upstream Reddington v0.98.0
with `reddington/patches/v0.98.0` applied. The patches are to be upstreamed. The kit's 0.92.0 gate may refuse some of them.

| part | functions | bytes | MATCH in a header line, or inline and proved by the gate | of these `check.py` passes | figures |
|---|---|---|---|---|---|
| All code below the run-time library (main line) | 2,638 | 441,168 | 1,046, 71,401 bytes (16.18 percent) | 1,026, 65,522 bytes | reproduced |
| The program's own code | 1,640 | 298,042 | 1,343, 155,531 bytes (52.18 percent) | 1,334, 152,125 bytes | contributor-claimed |
| of the program's own code: inline functions and those that the compiler writes | 443 | 50,572 | 364, 28,625 bytes (56.60 percent) | 362, 26,759 bytes | contributor-claimed |
| Microsoft's MFC library | 996 | 119,182 | 308, 24,439 bytes (20.51 percent) | 297, 21,966 bytes | contributor-claimed |
| Borland run-time library | 338 | 34,842 | 0, 0 bytes | 0, 0 bytes | contributor-claimed |
| Import thunks | 385 | 2,310 | 0, 0 bytes | 0, 0 bytes | contributor-claimed |

- What is counted is the header lines. The column before the last one says how many of them `tools/check.py` passes too. The others are in
  `tables/check_fail.csv`: 21 files have the right instructions but a class with an invented name, where the exe holds the true one.
  `include/cConnection.h` now holds the exe's `cConnection` (43 bytes, a `cPtrList` of `cKnot` at 0x11, from the type
  record) with its inline destructor 0x0043af27 (233 bytes), which `ww_004246be.cpp` makes the compiler write and the gate
  finds equal. It now counts: `tables/inline.csv` (from `reddington-x86gate regress --inline-csv`) lists what the gate
  proves, and `progress.py` counts each function there that no MATCH line holds. The 10-byte class that header used to
  guess at is now `cGadgetPort` (a guess, `include/cGadgetPort.h`). The 57
  `Tab` files now use `include/cFrameSet.h`, the 9 `Helper` files are `CString`, two list functions use `include/cGadget.h` and two
  name their node `cPtrListNode`, whose constructor and destructor are named in `config/link_names.txt`.
- The Borland run-time library's rows can be checked against the library's own objects: `reddington-x86gate libmatch` on `C0W32.OBJ` and
  `CW32.LIB` finds 211 functions, all in `tables/rtl_symbols.csv` (`libmatch --check tables/rtl_symbols.csv --check-kind function`, `docs/MAP.md`).
- "reproduced": the maintainer's own figure. It stands for the first row, without its `check.py` column. "contributor-claimed": not repeated by the maintainer yet.
- The main line's function starts are Ghidra's list and the trusted functions of `tables/functions.csv` together (2,638;
  Ghidra's list alone has 1,190 below the run-time library). A function the table proves by a direct call is a function
  of the line, so a match there counts on both rows. The bytes of the line, the code below the run-time library, are
  unchanged.
- The 77 functions in `src/gadgets/` (twelve whole files of the original program and a part of `cGadget`) are in the own-code row only. 44 of them stand in
  `src/ww_*.cpp` too and count once. The other 33 come into the main line when the maintainer's gate can compile them.
- 308 of the 815 (24,439 bytes) and 104 of the 365 functions in `.reddington/open.toml` are Microsoft's MFC: `docs/MFC.md`.
- 17 destructors that take their delete flags (830 bytes) were written by `reddington-x86gate seeds`, the `dtor` kind
  (Reddington v0.43.0), in the plain-function form of `docs/AUTHORING.md`: 11 release `this` directly, 6 through a local.
  All 17 `SAME` at 0 masked under `-3 -r-`.
- 8 constructors that only count the object (120 bytes), `++*g_004a4330; return p;` in the form of `docs/AUTHORING.md`, were
  written by `reddington-x86gate seeds` (the `ctor` kind, Reddington v0.46.0). All 8 `SAME` at 0 masked under `-3 -r-`.
- 26 start-up functions of static objects (1,196 bytes), each the constructor of one object in an exception frame, were
  written by `reddington-x86gate seeds` (the `startup` kind, Reddington v0.44.0) with the class name that the exe's type
  record gives. All 26 `SAME` at 0 masked under `-3 -r- -O1 -Ov`, the switch set of the exit functions of the same
  objects, which were already matched as files of their own. `tools/check.py`, `tools/relink.py` and
  `tools/symbols_list.py` now find these functions, which have no public name, by their `_INIT_` and `_EXIT_` records,
  and the constructors and destructors they use are named in `config/link_names.txt`. `PowTabInit` and `CWidgetApp`
  are left out: the compiler writes the first one's destructor itself, and the second's type record holds more than a
  constructor and a destructor.
- The relink with all files that `check.py` passes gives the original exe, 688,128 bytes (`docs/RELINK.md`).

- `tools/symbols_list.py` reads the whole-file class modules (`src/gadgets/`) too: one source per header, the function at the
  header's place, as the gate picks it. The symbol map grows from 134 to 221 names, none removed or moved, and the gate gives
  `1017 functions: 979 SAME, 38 DIFFERENT` (6 more than before, none lost). With Reddington v0.31.2, which checks Borland's
  `_BSS` statics against the zero-filled tail of `DATA`, it gives 984.
- The sticker classes cSticker2 to cSticker10 are whole files in the form of cSticker1 (`src/gadgets/cStickerN.cpp`,
  `include/cStickerN.h`): Init, the two constructors, the destructor and Draw, with each class's frame set (1053 to 1061),
  type tag and statics. 18 of their 45 functions are new (the point constructor and Draw); the other 27 already matched as
  `src/ww_*.cpp` twins, which stay, as for the other whole files, and count once. With Reddington v0.31.3 the gate gives
  `1035 functions: 1012 SAME, 23 DIFFERENT`, no function lost by address; `check.py --all` passes 1014.
- 0x00440109 (25 bytes) is a wrapper that passes a function by its address, here the element constructor of an array
  constructed through `fn_00482acc` (Reddington v0.38.0).
- 62 (1,044 bytes) are wrappers written by `reddington-x86gate seeds` (the `call` kind, Reddington v0.33.0) from their
  instructions alone: pushes of constants, of a global's value or address and of their own parameters, one call, and
  nothing, the call's value or a constant returned. The call target and each global are named by address, so the gate
  checks every one; it printed `SAME` with 0 masked for all 62.
- 27 (324 bytes) come from `reddington-x86gate seeds`: field getters, setters, stores of a constant and functions that
  return one, written from their instructions alone; the members of `S` are named by their offsets. Three of them load
  an `int` field onto the FPU stack and return a `double`; one is a `__stdcall` member returning 0. The gate printed
  `SAME` with 0 masked for all 27.
- 142 (3,919 bytes) come from `reddington-x86gate twins`: each has the same code as a function matched before, apart from
  the addresses it refers to, and is that function's source with the address names changed. The gate printed `SAME`
  with 0 masked for all 142. Their names and types are the placeholders of the source they were made from.
- 130 are the smallest functions, matched fresh: 67 of 16 bytes or fewer and 63 of 17 to 32 bytes.
- 18 more (240 bytes) come from the earlier work's shape corpus: for each address that earlier work claimed, a function whose
  bytes equal the original under 4.5 was found, rewritten as plain `fn_<address>` source and verified again. 64 of the earlier
  work's other claims were already among the 130, found independently; the remaining 27 do not reproduce under 4.5.
- Switches: a sweep of six sets over all 130 (`docs/TOOLCHAIN.md`) shows `-3 -r-` reproduces 122 and `-3 -O1 -r-` reproduces 129.
  No single set reproduces all 130, so the build probably mixes optimisation by module. Each file records the set it was
  verified with.
- 63 of the 148 call a function or use a global. `SAME-SHAPE` does not check those targets, but an x86 gate under development
  does: every extern is named after its address (`fn_0043f799`, `g_00494af4`), and the gate required each reference in all 148
  to resolve to that address in the original bytes, with no byte masked. All 148 passed (63 with resolved references).
- 36 more (1,942 bytes: constructors of 59, destructors of 33 and shapes of 43, 49, 50, 55, 66, 67 and 68 bytes) were written by an agent through the Reddington pipeline (the first three were `ww_00411587`, `ww_004118af`,
  `ww_004390b4`): claimed from the open list, gate SAME with real references resolved, confirmed by the trusted verifier, then
  checked here with `try_func.py` (`-3 -r-`): all 36 print `SAME-SHAPE ... similarity 100.0%`. The gate also
  resolved their references: 184 functions, 208 resolved references, 0 masked. The 13 constructors of 59 bytes share one shape (a base-class
  constructor call, a vtable store, an init call, a virtual call, a counter increment), so they are probably one class family; names and types are guesses.
- 4 more (358 bytes: constructor variants of 92 and 87 bytes, `ww_00441679`, `ww_0044a4ab`, `ww_00441cd2`, `ww_0044de97`) were found by the
  Reddington worker image on a fleet host, under Wine: the sources were written with only `flags=-3`, the host's `flags` generator tried the
  switch sets, and `-3 -r-` and `-3 -O1 -r-` both matched each one (the shorter set is recorded). `try_func.py` here prints
  `SAME-SHAPE ... similarity 100.0%` for each under `-3 -r-`, and the gate over all 188 gives 226 resolved references, 0 masked.
- 31 more (1,760 bytes) were written by a second agent through the same pipeline, from instruction-shape clusters of the remaining open
  functions: 19 constructors of 75 bytes (`-3 -r-`; plain `-3` gives 65), four 10-byte functions that return the address of a run-time class
  record, four 35 to 37 byte wrappers around one callee hub, and four callee hubs (a rectangle setter called from 65 places, a destructor,
  a pointer dereference, a 43-byte function). `try_func.py` prints `SAME-SHAPE ... similarity 100.0%` for all 31, and the gate over all 219
  gives 340 resolved references, 0 masked. For four wrappers the size counted here (35 or 37) is one more than `try_func.py` reports
  (34 or 36) because the gate also compares one alignment byte after the `ret`.
- 54 more (2,617 bytes) came from the second agent: five constructors of 87 bytes, twelve more constructors of 33 to 123 bytes written by a
  generator that translates the constructor idiom for each open function, 25 tiny leaves (17 members returning a data address or a
  constant, 7 returning 1) and twelve destructors of 102 bytes (`--g_cnt; if (g_cnt == 0)` as two statements: the one-expression form
  compiles differently). All 85 of the second agent's functions also went through the trusted verifier of the Reddington pipeline.
  `try_func.py` prints `SAME-SHAPE ... similarity 100.0%` for each of the 54, and the gate over all 273 gives 547 resolved references,
  0 masked. Families that use C++ exception frames needed the symbol map described below.
- 7 more (433 bytes: three constructors of 91 bytes, two comparison functions of 47 bytes and two of 33 bytes, `ww_00441962`,
  `ww_00443214`, `ww_00449db8`, `ww_0044a788`, `ww_0044d30f`, `ww_00479be9`, `ww_0047b5ae`) were found by the Reddington worker image
  under Wine on a fleet host: their sources carried only `flags=-3` and the host's `flags` generator found `-3 -r-` (and `-3 -O1 -r-`).
  The 47-byte and 33-byte ones were rewritten from earlier near misses (a `(char)` cast of the comparison; a `__stdcall` second call with an
  early return). `try_func.py` prints `SAME-SHAPE ... similarity 100.0%` for each, and the gate over all 280 gives 566 resolved references,
  0 masked. The host run also re-found 26 functions the first agent had written natively, which is independent confirmation.
- 19 more (1,467 bytes) from the second agent: four constructors of 135 bytes that read a record and struct-copy it, per-thread handle-map
  attach and detach functions (offsets 0x18, 0x5c, 0xa0, 0xe4 of the record `fn_0045d56a` returns, which look like MFC-style handle maps),
  and hubs and singles (a list walk with 15 callers, a null check with an error report, a packed table entry flag). Source-form lessons:
  a callee in the import-thunk region is `__stdcall` (otherwise the compiler adds a `pop ecx` the original lacks); `ret N` means
  `__stdcall` on the function itself; `-r-` is needed whenever a value sits in a local across a call. `try_func.py` prints
  `SAME-SHAPE ... similarity 100.0%` for all 19, and the gate over all 299 gives 625 resolved references, 0 masked. Families that use
  C++ exception frames (functions that call `new` through the exception helper) need the real class constructors by name, which
  the address-named gate cannot resolve without the pinned symbol map described below.
- 8 more (672 bytes: 102, 100, 87 and 47 bytes, four pairs) were near misses that compiled to the wrong size, and each missing block
  turned out to be one source construct: an inline copy constructor running for a by-value class argument (`W(const W& o)`, 47 B); an inline
  member function whose parameters are the two stack temporaries, with the test written as `if ((w = p->vt->f10(p, a)) != 0)` (87 B); a
  by-value struct of two shorts and an 8-byte struct built by two nested inline functions and stored by an inline member taking it by value
  (102 B); an inline helper `if (t == 0) return 0; return t->f4;` and a `__stdcall` last call (100 B). `try_func.py` prints
  `SAME-SHAPE ... similarity 100.0%` for all 8, and the gate over all 307 gives 639 resolved references, 0 masked. The four 35 to 37 byte
  `ret 4` wrappers matched earlier by the other agent; one agent's forms for them did not, so the source form is recorded in those files.
- 8 more (877 bytes) are callee hubs picked by caller count: a doubly linked list unlink (160 B, 6 callers), a rectangle from two by-value
  points (112 B, 8 callers), a packed table entry (108 B), a release of three owned things (105 B, 14 callers), a function with a
  `flag ? 4 : 0` argument (134 B, 18 callers), a constructor that clears a sub-record (80 B), a growable string make-room (109 B) and a walk to
  the root of a chain (69 B). `try_func.py` prints `SAME-SHAPE ... similarity 100.0%` for all 8, and the gate over all 315 gives 669
  resolved references, 0 masked. 
- 23 more (1,565 bytes) from the second agent, including `0x00422940`, the most called function in the program (62 callers, a resource
  constructor whose `sete/test` condition is an inline `char isEmpty()` member), Win32 wrappers over two window handles, a GetMouse through a
  `__stdcall` import (`return r = *q` is what leaves eax untouched), and two families of constructors of 73 and 67 bytes. The 96-byte
  `0x0042391d` was the idiom the other agent also found: a by-value 4-byte argument copied through a temporary is a class with an inline copy
  constructor holding one int; a struct with a user constructor but no inline body calls the constructor by name, a plain struct pushes
  directly. `try_func.py` prints `SAME-SHAPE ... similarity 100.0%` for all 23, and the gate over all 338 gives 721 resolved references,
  0 masked.
- 32 more (2,534 bytes) from the second agent: a string class (seven methods and its destructor), more destructors and constructors, a
  parent-window walk through `__stdcall` callees, a hash-table slot lookup, and a constructor that takes an 8-byte class with an inline
  copy constructor by value (the copy pushes two words through `[esp]` and `[esp+4]`). Two more idioms: `if (!(n = f()))` gives
  `test eax,eax`, and an empty `if (p->f) {}` still emits its `cmp`. `try_func.py` prints `SAME-SHAPE ... similarity 100.0%` for all 32,
  and the gate over all 370 gives 823 resolved references, 0 masked. Two functions stay open (`0x41cef4`, `0x4236ed`): the original keeps
  an `empty` flag in one register and shares one register for two adjacent zero stores.
- 14 more (826 bytes) from the second agent, mostly small hubs (a frameless `-3 -O1` function, a nine-argument `__stdcall` registry import
  wrapper, an `f() ? (t = f(), t->vt->f13(t)) : 0` form). Three functions are parked open after two rounds each (`0x41cef4`, `0x4236ed`,
  `0x41e50a`): in each the original shares one register across stores or keeps a flag in `al` while other registers carry compares.
  `try_func.py` prints `SAME-SHAPE ... similarity 100.0%` for all 14, and the gate over all 384 gives 860 resolved references, 0 masked.
- 15 more (2,739 bytes: ten of 191 bytes and five of 171 bytes) are exception-frame functions: a guarded `new Tab(id)` stored in a
  global, then one or two table lookups copied into the struct. They call compiler-named symbols the address-named gate cannot place
  (`@__InitExceptBlock`, `@$bnew$qui`, a class constructor, a library global, a type descriptor), so they are checked with a pinned symbol
  map, `.reddington/symbols.toml`, written by `tools/symbols_list.py` from where the original calls those names, and the gate compares each
  exception table by content (48 data-table bytes each). `try_func.py` prints `SAME-SHAPE ... similarity 100.0%` for all 15 (it does not look at
  the exception data, the gate does), and the gate over all 399 with the map gives 1,015 resolved references, 0 masked. more open functions
  still begin with an exception-frame prologue (see the next item).
- 27 more exception-frame functions (101 to 192 bytes, `-3 -r-`): `new Node(v)` added to a list, a stdcall function with a local helper
  that has a constructor and destructor and a virtual call through slot 27, and groups that differ in which function fills the new object. The
  symbol map grew to 10 names (class constructors and destructors, type descriptors), and the gate over all 426 functions with it gives
  1,267 resolved references, 0 masked, 42 exception tables checked by content. `try_func.py` prints `SAME-SHAPE ... similarity 100.0%` for all 27.
  One byte store needed `p->b13e = p->b39 ? 1 : 0`, and one function needed an unused local whose inline constructor clears two shorts.
  `0x44ae04` stays open (the original stores two zeros through one cached register and one `xor edx,edx`; every form reloads). 59
  open functions still begin with an exception-frame prologue.
- 18 more exception-frame functions: guarded `new Tab(id)` families with registrations, loops, a memset and virtual calls; three functions
  returning a 12-byte helper by value (an inline `safeLength` wrapper is needed for the temporary); two that `throw new Failure(...)` (a
  three-class chain Root, ErrorBase, Failure, so the destructor counter drops by 3); and the close function of a stream. The symbol map is
  now 23 names (array `new`, vtables, a copy constructor, the throw helper, more type descriptors), and the gate over all 444 functions with
  it gives 1,451 resolved references, 0 masked, 60 exception tables checked by content. A name used for two classes shows up as a conflict in
  the map tool, so class names in the sources must be unique per class. `try_func.py` prints `SAME-SHAPE ... similarity 100.0%` for all 18.
  Real destructors (a member function whose exception table holds a `this` entry) cannot be selected by the gate yet; they are not done.
- 11 more exception-frame functions: list remove and clear functions with a key class that has a two-level destructor chain, a channel
  switch, a `DuplicateHandle` wrapper (three Win32 import thunks declared `extern "C" __stdcall`), and objects with two tables. The map is now
  36 names and the gate over all 455 functions with it gives 1,573 resolved references, 0 masked, 71 exception tables compared by content.
  `try_func.py` prints `SAME-SHAPE ... similarity 100.0%` for all 11. About 30 exception-frame functions remain open (272 to 2,673 bytes), two of
  them real destructors that need the gate to select the object's only code function.
- 6 more exception-frame functions (93 to 268 bytes): a list-tail cut with a virtual-destructor delete loop, a class with six destructible
  levels, a function returning a 12-byte helper by value through `GlobalLock`, a lookup through a source object with three virtual slots, and an
  event post where the compare against 0xffff needs an unsigned short member. The map is now 46 names, and the gate over all 461 functions
  with it gives 1,606 resolved references, 0 masked, 77 exception tables compared by content. `try_func.py` prints `SAME-SHAPE ...
  similarity 100.0%` for all 6. The open list carries the gap, so a header must carry the real size, measured to the first `ret`.
  About 28 exception-frame functions stay open, among them members (constructors and destructors) the gate cannot yet select.
- 2 more (551 bytes): a doubly linked list node removal that deletes when it owns the node (276 B), and a window creation function (275 B:
  a `GetMenu` import thunk, callee-popping helpers declared `__stdcall`, a class record passed by address). The map is now 48 names; the gate over
  all 463 functions with it gives 1,621 resolved references, 0 masked, 79 exception tables compared by content. `try_func.py` prints
  `SAME-SHAPE ... similarity 100.0%` for both. The exception-frame class has 64 solved in all; about 24 remain: nine members (five
  destructors and four constructors) that need the gate to select the object's only code function, one whose frame is one word too large
  (`0x45d56a`), one with stores through a cached register, and eleven large GDI-heavy bodies of 263 to 1,062 bytes.
- 2 real destructors (275 bytes: `Owner::~Owner()` of 132 bytes and `Holder::~Holder()` of 143 bytes) are the first member functions. The compiler
  names a destructor `@Owner@$bdtr$qv`, which an address-spelled list symbol cannot match, so the gate (Reddington v0.6.0) takes the object's only
  code function when the list symbol is `fn_XXXXXXXX` and absent, and `tools/symbols_list.py` follows the same rule. A free function that imitates a
  destructor compiles to the right code but fails the exception-table check, because a real destructor's table has a `this` entry. `try_func.py`
  prints `SAME-SHAPE ... similarity 100.0%` for both (given the mangled names); the gate over all 465 functions with the 51-name map gives
  1,634 resolved references, 0 masked. Two more real destructors followed (a window class with a list member and an atom and memory release loop, 384 bytes; a class with three embedded
  handles whose three-level inline destructor chain closes each through an out-of-line `close()`, 280 bytes), with the map at 60 names and the gate
  over all 467 functions giving 1,671 resolved references, 0 masked. Five member functions remain open.
- `0x00470f10` (516 bytes), the largest function matched so far, is an exception-frame function with a 0x14-byte local device-context-like object
  whose out-of-line constructor and destructor bracket an inner block. The map is 63 names; the gate over all 468 functions gives 1,679 resolved
  references, 0 masked, with 36 data-table bytes checked for it. `try_func.py` prints `SAME-SHAPE ... similarity 100.0%`.
- 3 more (888 bytes): the first real constructor, `Pattern::Pattern(colour, w, h)` (348 bytes: inlined base constructors, a local GDI handle
  object, an inline `CreateBitmap` wrapper, an `operator int()` written `if (this == 0) return 0; return info;`), selected by the same
  only-code-function rule as the destructors; and two large non-members, a stream writer (272 B) and a function with a local `Chooser :
  Picker` whose virtual call goes through the base slot only when `Chooser` does not override `run()` (268 B). The map is 76 names and the gate
  over all 471 functions gives 1726 resolved references, 0 masked. `try_func.py` prints `SAME-SHAPE ... similarity 100.0%` for all 3.
- 2 more (1,268 bytes): a real destructor, `Reader::~Reader()` (192 bytes: a `DeleteDC` import guarded by two null checks, a polymorphic delete,
  a helper member destroyed, operator delete on the flag), and `0x0043c470`, at 1,076 bytes the largest function matched so far (an exception frame
  with float constants after its `ret`, inline derived constructors and a `__ftol`). `try_func.py` stops at the `ret` and prints `SAME-SHAPE ...
  similarity 100.0%` at 1,072 bytes; the gate also compares the three constants, so the header says 1,076. The map is 83 names and the gate
  over all 473 functions gives 1763 resolved references, 0 masked.
- `0x0043deda` (641 bytes), a wave file import (file open, read and byte reads, three message temporaries). Two forms in its source exist only to
  reproduce the original bytes and are marked as such in the file: the sample loop is written with a jump to its test (the compiler's own
  loops put a first test at the top and come out 10 bytes longer), and a small `unusedLiterals` function stands for code before it in the
  original module (the function at `0x0043dd54`), whose string literals come first in the module's data, which the gate compares. Both
  forms should go when that earlier function is written. `try_func.py` prints `SAME-SHAPE ... similarity 100.0%`, and the gate over all 474
  functions gives 1787 resolved references, 0 masked, 244 data-table bytes checked for it.
- 2 more (895 bytes): `0x004236ed` (105 B) and `0x0043bb96` (790 B), both held up for a long time by one idiom. The original keeps the flag of an inline
  `Rect::isEmpty` in `AL` (`mov al,1 ... jle ... dec eax ... test al,al`) while every other value stays in memory, and dozens of source forms gave a
  stack slot. What produced it: `char isEmpty() { if (!(right - left > 0 && bottom - top > 0)) return 1; return 0; }`, the negated condition
  written as one `if` with two returns, called directly as `if (r.isEmpty())`. The forms `return w <= 0 || h <= 0;`, the ternary, a named
  local, `1 - x`, `x ^ 1` and a `register char` (ignored under `-r-`) all miss. `try_func.py` prints `SAME-SHAPE ... similarity 100.0%` for both,
  and the gate over all 476 functions gives 1823 resolved references, 0 masked.
- 13 more hubs (1,709 bytes), picked by caller count: `0x0041db6c` (91 callers), `0x0041141f` (23), `0x004154b4` (10), `0x0041e56e` (a function
  that returns a double predicate, 24 bytes of double constants after its `ret`), a stdcall child-window walk, a switch with virtual calls, list
  append and prepend, and five smaller ones. `try_func.py` prints `SAME-SHAPE ... similarity 100.0%` for all 13, and the gate over all 489 functions
  gives 1887 resolved references, 0 masked.
- 18 more hubs and small functions (41 to 182 bytes): a stdcall path split, a destructor, an unsigned divide and modulo, a combobox test, and a
  dozen small helpers in the 0x472 to 0x475 range. `try_func.py` prints `SAME-SHAPE ... similarity 100.0%` for all 18, and the gate over all 507
  functions gives 1954 resolved references, 0 masked.
- 38 more small and medium functions, mostly in the `0x0041` to `0x0047` ranges: neighbours of the hubs already matched, found by working
  down the open list by size. `try_func.py` prints `SAME-SHAPE ... similarity 100.0%` for all 38, and the gate over all 545 functions gives 2019
  resolved references, 0 masked. About 210 open functions under 110 bytes remain. `0x0045e808` (87.8%) is parked: the original computes a
  `!call()` value with `sbb`/`neg` and then tests it, and every spelling folds it.
- 31 more small functions in the `0x0046` to `0x0047` ranges, among them a family of virtual-call wrappers written `if (c = o->vt->f16(o, a))`
  and a `return !(a || b || c)` test for two status codes. `try_func.py` prints `SAME-SHAPE ... similarity 100.0%` for all 31, and the gate over all
  576 functions gives 2110 resolved references, 0 masked.
- 35 more small functions (up to about 125 bytes) in the `0x0041` to `0x0046` ranges. `try_func.py` prints `SAME-SHAPE ... similarity 100.0%` for all
  35, and the gate over all 611 functions gives 2197 resolved references, 0 masked. About 150 candidates under 125 bytes remain, plus the larger
  and parked ones.
- 36 more small functions in the `0x0041` to `0x0047` ranges, including a toggle written with the same flag idiom as `isEmpty` and a pair of
  `char[260]` path buffers. `try_func.py` prints `SAME-SHAPE ... similarity 100.0%` for all 36, and the gate over all 647 functions gives 2271
  resolved references, 0 masked. About 120 candidates under 125 bytes remain. `0x0045e808` and `0x004741f3` are parked.
- 36 more small functions, among them a switch whose case order decides the body layout, two frameless `-3 -O1 -r-` helpers with `esp`-relative
  locals and a `HIWORD`. `try_func.py` prints `SAME-SHAPE ... similarity 100.0%` for all 36, and the gate over all 683 functions gives 2358 resolved
  references, 0 masked. Parked: `0x00432229` (`add ax,0xffe2` as a 16-bit immediate) and `0x0045f605` (a pointer-to-subobject conversion).
- 34 more small functions in families: six shapes of list-of-items accessors (`0x0041c0d4` to `0x0041c91e`), five destructors of a
  reference-counted shared resource (`0x0044cc09`, `0x0044a507`, `0x0044976d`, `0x004444ab`, `0x004416d5`) and four constructors of the
  `Spl1`, `Spl2`, `Spl3` and `Comp` classes. `try_func.py` prints `SAME-SHAPE ... similarity 100.0%` for all 34, and the gate over all 717
  functions gives 2509 resolved references, 0 masked. About 60 candidates under 125 bytes remain, most with floating point, exception frames or
  inline-assembly-like bodies.
- 20 more functions, including two that had been open since the first week: `0x0041cef4` (118 B) and `0x0041e50a` (100 B). The pair of
  adjacent zero stores that no source form explained is one `double` member (`xor edx,edx` then two stores, no reload), and in `0x0041e50a` the
  slots are doubles filled with one constant. `0x00419a59` (a number parser storing a zero or an int converted to a double) fell to the same
  insight. `try_func.py` prints `SAME-SHAPE ... similarity 100.0%` for all 20, and the gate over all 737 functions gives 2581 resolved references,
  0 masked. `0x0044ae04` is probably the same trick and is next.
- 9 more small functions. `0x0041011b` needs the switch set `-3 -r- -d` (merge duplicate strings) and a helper that uses `"%ld"` first, because the
  module string pool shares it with `0x004100a1`; `tools/symbols_list.py` skips it ("places the data at two addresses") so the pinned map covers
  745 of 746 sources, and the gate still says SAME with 0 masked for it. `try_func.py` prints `SAME-SHAPE ... similarity 100.0%` for all 9, and the
  gate over all 746 functions gives 2610 resolved references, 0 masked. What is left under 125 bytes is x87 helpers, inline `rep movs`, switch and
  exception shapes, and bodies whose callees are not written yet.
- `0x0044ae04` (161 B), the last of the stores-through-one-cached-register functions, fell to the double-member insight: `double d19b;` for the
  pair at `+0x19b`, then `p->d19b = 0; p->f1a3 = 0;`. `try_func.py` prints `SAME-SHAPE ... similarity 100.0%`, and the gate over all 747 functions
  gives 2617 resolved references, 0 masked.
- 25 more functions of 125 to 600 bytes, among them `0x004741f3`, parked until now: it matches with `-3 -r-` and a local `Obj* p` for the accessor
  result. `0x0047b9f3` needs `__stdcall` on itself and on its callee `0x0047b929`. `try_func.py` prints `SAME-SHAPE ... similarity 100.0%` for all 25,
  and the gate over all 772 functions gives 2786 resolved references, 0 masked. Parked: `0x0043c942` (the Point temporary copy layout, 86.7%).
- 22 more functions of 133 to 207 bytes (the range is done up to 207 bytes apart from the parked ones). `try_func.py` prints `SAME-SHAPE ... similarity
  100.0%` for all 22, and the gate over all 794 functions gives 2945 resolved references, 0 masked. Parked with reasons: `0x00466ce5` (the original keeps a
  local in `ebx` under `-r-`), `0x0043e5ba` (the original ends in the loop `jmp` with no final epilogue), `0x00417092` (a 0x1f-byte area at `-0x23`),
  `0x0043c942` (Point temporary slot order). Skipped for now: `0x0043e88c` (frameless with `esp` addressing), `0x00474fa3` and `0x00416269`
  (exception frames needing a try/catch form).
- 9 more functions staged after the 22. `try_func.py` prints `SAME-SHAPE ... similarity 100.0%` for all 9, and the gate over all 803 functions gives
  3011 resolved references, 0 masked.
- 12 more functions, the last batch before the matching agents were stopped. `try_func.py` prints `SAME-SHAPE ... similarity 100.0%` for all 12, and
  the gate over all 815 functions gives 3090 resolved references, 0 masked. `0x0041d2bd` carries one cast, `(Vt*)(long)g_00491e58`, that exists only to
  force `mov eax,imm; mov edx,[p]; mov [edx],eax`; it breaks the rule against such casts and is to be replaced or marked open. `0x00471877`,
  `0x0043c30a` and the parked ones are in the agents' notes.
- `0x0043aef3` corrected from 48 to 52 bytes. The exe holds two `xor eax,eax; pop ebp; ret` tails, one for the false branch and one unreachable
  after it, and our first source had only the first, which still ended in a `ret` and so passed. The source is now
  `if (...) return ...; else return 0; return 0;`. `try_func.py` prints `SAME-SHAPE ... similarity 100.0%` at 52 bytes, and the gate over all
  815 functions gives 3,090 resolved references, 0 masked. A sweep of all 815 for a dangling epilogue right after the declared end found no other.
- Names are addresses (`fn_0043e526`) and guessed types are marked `// GUESS`. Many of the 0-argument functions only match as
  members of a guessed struct, so the real class structure is still unknown.

Denominator: `ghidra_functions.txt` lists 1,731 starts. 240 lie in the Borland run-time library (0x47bb50 to 0x484793, found with
`find_in_exe.py`) and 301 after it are import thunks, so the program's own code is at most 1,190 functions, all below 0x47bb50.
It is an upper bound: library modules the scan did not find may still sit in that range. AGENTS.md says to count the program's own
code only.

## Done

- 2026-12-22: repository scaffold, target check, public content check, kit submodule pinned at `ee2f8d2`.
- 2026-12-22: target confirmed. `verify_target.py` prints `TARGET OK` for the Win95 `WIDGET.EXE` in `target.json`.
- 2026-12-22: toolchain measured (`docs/TOOLCHAIN.md`): linker 2.25 and a 1994 run-time library banner. Borland C++ 4.5 carries
  that banner and reproduces the first two bodies tried with plain `-3`. The earlier work used 5.5.1, so it is set aside.
- 2026-12-22: earlier work imported as a fresh snapshot (`docs/IMPORT.md`): a corpus of short shapes in `tests/leaf-shapes/` and
  the 1,731 function starts in `ghidra_functions.txt`.

- 2026-12-22: 130 functions of 32 bytes or fewer matched with 4.5 and re-verified (see Count).

- 2026-12-22: contributed: map of the exe, MFC range, twelve whole gadget files, whole-file relink, `check.py` and work queue. `docs/START_HERE.md`
  leads to them, `docs/WORKPLAN.md` proposes an order.

## Now

Decomp work is paused since 2026-12-28 while the tooling catches up: `docs/HANDOVER.md`.

Settle the compiler release (4.5 is the best fit, not proven) while matching the next size band (33 to 64 bytes; 3 of them still open).

## Next

Proposed by the contributor, for the maintainer to take or leave: `tools/next.py` gives one item as a card, the first is `cSticker10.cpp`; `include/cGadget.h`
needs one owner; the classes named in `tables/check_fail.csv` can get their true names; the tools were not run on native Windows yet;
the 10-byte class of `include/cConnection.h` needs a name of its own, so that the exe's 43-byte `cConnection` and its destructor
(0x0043af27) can move into that header and be counted.

1. Find the other 4.x releases (4.0, 4.51, 4.52) and run `kit/tools/find_in_exe.py` with each library. The 4.5 library already
   fits (147 of 673 modules, and the start-up code exactly), so a release that does better or equally well is what to look for.
2. Link a build with the 4.5 `TLINK32` and compare. `kit/tools/relink.py` drives ILINK32 and does not apply.
3. Match the first real functions by address with `try_func.py --flags "-3"`, below 0x47bb50. Take small ones first, and record
   each `SAME-SHAPE` line.
4. No module names are recoverable from the exe's strings. Lay `src/` out in runs of functions in address order and rebuild
   `link.order` with `tools/derive_link_order.py`. Rename a file when a source of names turns up.
5. The 5.01 archive on archive.org has not been read yet; its start-up object was not found by name.

## Decisions

- 2026-12-22: the target is the Widget Workshop exe in `target.json`.
- 2026-12-22: import one fresh snapshot. The earlier history is not published.
- 2026-12-22: Apache License 2.0 for this repository's own work.
- 2026-12-22: the earlier "matched" figures are not quoted. They counted byte stubs and bodies of 5 to 8 bytes at addresses inside
  larger functions, and they were checked with a different compiler.
- 2026-12-22: outside help comes as pull requests only.
- `src/gadgets/cNotGate.cpp` is a whole file (8 functions): `try_func.py` prints `SAME-SHAPE ... similarity 100.0%` for each and
  `check.py` passes it, both with `bcc452-r`; `relink.py` was not run.
- Checked without Wine, with the recompiled `bcc452-r` and not the original compiler: 3 static-object start-up functions from
  `reddington-x86gate twins` (0x0043353a `CWidgetApp`, 0x00437631 `CWinGInfo`, 0x0043fb5b `PowTabInit`), and classes renamed to
  the names in the exe's type records, with MFC's chain, sizes and members in `include/mfcrecords.h`. The gate over all 1,651
  listed functions: `1651 SAME, 0 DIFFERENT` (0x00437631 and 0x0041e50a, see `reddington/GAPS.md`). `check.py --all`:
  `NOT PASS: 16. PASS: 1137 functions, 87264 bytes`. `tables/check_fail.csv` is not rewritten: repeat it with the original compiler.
  Most of the 16 declare a destructor that the compiler makes in the exe, so those class models are not finished.
