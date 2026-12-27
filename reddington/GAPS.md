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
- Patch: none yet.
