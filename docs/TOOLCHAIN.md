# Toolchain: what is known

The measurements come from LunarLaurus's contribution to the matching kit, `kit/TOOLCHAIN_IDENTIFICATION.md` section 8. They
have not been run again in this repository.

| fact | evidence | state |
|---|---|---|
| Borland C++ 5.x family | `**BCCxh1` marker, `Borland32` module name, no Rich header | measured |
| linked with TLINK32 | sections named `CODE` and `DATA`, writable `.idata` | measured |
| built with `-3` and no optimisation | four tiny functions match with `bcc32 -c -3` | measured on 5 to 8 byte bodies only |
| compiler release | bcc32 5.5.1 and 5.2 both give those four bodies | **open** |
| linker release | no TLINK32 link compared yet | **open** |
| run-time library | no module scan recorded in the kit | **open** |

## What this changes when you use the kit

The kit was made for an optimised program linked with ILINK32. This target is neither.

- **Always pass `--flags "-3"` to `try_func.py`.** Its default is the optimised set of another project.
- **`calibrate.py` does not try plain `-3` in its built-in list.** Use `--base "-3"`.
- **Functions have no padding between them.** Starts are not at multiples of 4.
- **`BORLAND_CODEGEN_QUIRKS.md`, `REGISTERS.md` and `WHAT_SHOWS.md` were measured with `-O2` on 5.02.** Treat an entry as an idea
  until it is confirmed on this target.
- **`relink.py` drives ILINK32.** It cannot prove a whole-file match for a TLINK32 target. Until there is a TLINK32 link step the
  proof available is the strict compare of each function plus a check of every address it refers to.

## Next measurements

1. The RTL banner year from `kit/tools/identify.py`. 1995 points to 5.0 and 1996 points to 5.02. 5.01 is not measured.
2. The library scan with `kit/tools/find_in_exe.py` against the candidate release's own `CW32.LIB` and `CW32MT.LIB`.
3. Ten or more functions byte-equal with one switch set. Larger bodies than the first four are needed to tell releases apart.
4. SHA-256 of every compiler, linker and library file used.
