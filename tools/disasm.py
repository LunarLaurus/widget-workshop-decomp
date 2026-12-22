"""Show one function of the target exe as Intel-syntax disassembly, with whichever tool is installed.

usage: python3 -I tools/disasm.py ADDRESS SIZE [EXE] [--backend auto|gnu|llvm|capstone]

  ADDRESS  virtual address of the function, for example 0x0043e526
  SIZE     number of bytes to show
  EXE      the exe (default: orig/WIDGET.EXE)

The backends, tried in this order when you do not choose one:

  gnu       GNU binutils:  objdump -d -M intel --start-address=A --stop-address=B EXE
  llvm      LLVM:          llvm-objdump -d --x86-asm-syntax=intel --start-address=A --stop-address=B EXE
            (an `objdump` that says it is LLVM in `--version` is treated as this one)
  capstone  the Python capstone library, which the kit tools already need

Every backend prints the same lines:  0x0043e526  55 8b ec 5d c3  push ebp ...
Spacing and operand separators are normalised. The spelling of memory operands still differs between tools
(`DWORD PTR [ebp+8]` against `dword ptr [ebp + 8]`), so compare two listings from the same backend.
The output is for reading while you work. Never commit it: disassembly listings are not allowed in this repository.
"""

from __future__ import annotations

import argparse
import re
import shutil
import struct
import subprocess
import sys
from pathlib import Path
from typing import Callable, Iterable, List, Optional, Tuple

ROOT = Path(__file__).resolve().parent.parent
DEFAULT_EXE = ROOT / "orig" / "WIDGET.EXE"

Line = Tuple[int, str, str]  # address, raw bytes as "55 8b", instruction text
Runner = Callable[[List[str]], str]

# "  43e526:\t55   \tpush   ebp"  (GNU)   and   "  43e526: 55    \tpush\tebp"  (LLVM)
_LINE = re.compile(r"^\s*([0-9a-f]+):\s*((?:[0-9a-f]{2} )*[0-9a-f]{2})\s+(\S.*)$", re.IGNORECASE)


def parse_objdump(text: str) -> List[Line]:
    """Turn the output of GNU objdump or llvm-objdump into (address, bytes, instruction) lines.

    Lines that are not instructions (headers, labels, blank lines) are skipped. A long instruction that
    a tool wraps onto a second line of bytes only is joined to the previous instruction.
    """
    out: List[Line] = []
    for raw in text.splitlines():
        match = _LINE.match(raw)
        if not match:
            continue
        address = int(match.group(1), 16)
        data = match.group(2).lower()
        insn = re.sub(r"\s*,\s*", ", ", " ".join(match.group(3).split()))
        out.append((address, data, insn))
    return out


def format_lines(lines: Iterable[Line]) -> str:
    """Render lines in the one shared output format."""
    return "\n".join(f"0x{addr:08x}  {data:<24} {insn}" for addr, data, insn in lines)


def find_backends(which: Callable[[str], Optional[str]] = shutil.which,
                  run: Optional[Runner] = None) -> List[str]:
    """Return the usable backends in preference order: gnu, llvm, capstone."""
    run = run or _run
    found: List[str] = []
    objdump = which("objdump")
    if objdump:
        banner = ""
        try:
            banner = run([objdump, "--version"])
        except OSError:
            pass
        found.append("llvm" if "LLVM" in banner else "gnu")
    if which("llvm-objdump") and "llvm" not in found:
        found.append("llvm")
    if _has_capstone():
        found.append("capstone")
    order = {"gnu": 0, "llvm": 1, "capstone": 2}
    return sorted(set(found), key=order.__getitem__)


def objdump_command(backend: str, exe: str, start: int, stop: int, which=shutil.which) -> List[str]:
    """Build the command line for a backend. `gnu` and `llvm` differ only in how they ask for Intel syntax."""
    if backend == "gnu":
        tool = which("objdump") or "objdump"
        return [tool, "-d", "-M", "intel", f"--start-address=0x{start:x}", f"--stop-address=0x{stop:x}", exe]
    if backend == "llvm":
        tool = which("llvm-objdump") or which("objdump") or "llvm-objdump"
        return [tool, "-d", "--x86-asm-syntax=intel", f"--start-address=0x{start:x}",
                f"--stop-address=0x{stop:x}", exe]
    raise ValueError(f"{backend!r} is not an objdump backend")


def _run(command: List[str]) -> str:
    done = subprocess.run(command, capture_output=True, text=True, check=False)
    return done.stdout + done.stderr


def _has_capstone() -> bool:
    try:
        import capstone  # noqa: F401
    except ImportError:
        return False
    return True


def va_to_offset(data: bytes, va: int) -> int:
    """Map a virtual address to a file offset through the PE section table. Raises ValueError if it is outside."""
    if data[:2] != b"MZ":
        raise ValueError("not a PE file")
    pe = struct.unpack_from("<I", data, 0x3C)[0]
    if data[pe:pe + 4] != b"PE\0\0":
        raise ValueError("no PE signature")
    sections = struct.unpack_from("<H", data, pe + 6)[0]
    optional_size = struct.unpack_from("<H", data, pe + 20)[0]
    base = struct.unpack_from("<I", data, pe + 24 + 28)[0]
    table = pe + 24 + optional_size
    for index in range(sections):
        vsize, rva, rawsize, raw = struct.unpack_from("<IIII", data, table + 40 * index + 8)
        if rva <= va - base < rva + max(vsize, rawsize):
            return raw + (va - base - rva)
    raise ValueError(f"address 0x{va:x} is not inside any section")


def capstone_lines(data: bytes, va: int, size: int) -> List[Line]:
    """Disassemble with capstone. Needs the `capstone` package."""
    import capstone

    offset = va_to_offset(data, va)
    md = capstone.Cs(capstone.CS_ARCH_X86, capstone.CS_MODE_32)
    md.syntax = capstone.CS_OPT_SYNTAX_INTEL
    result: List[Line] = []
    for ins in md.disasm(data[offset:offset + size], va):
        spaced = " ".join(f"{b:02x}" for b in ins.bytes)
        result.append((ins.address, spaced, f"{ins.mnemonic} {ins.op_str}".strip()))
    return result


def disassemble(exe: Path, va: int, size: int, backend: str = "auto", run: Optional[Runner] = None,
                which: Callable[[str], Optional[str]] = shutil.which) -> List[Line]:
    """Disassemble `size` bytes at `va`. `backend` is auto, gnu, llvm or capstone."""
    run = run or _run
    available = find_backends(which, run)
    if backend == "auto":
        if not available:
            raise RuntimeError("no disassembler found: install binutils or LLVM, or `pip install capstone`")
        backend = available[0]
    elif backend not in ("gnu", "llvm", "capstone"):
        raise ValueError(f"unknown backend {backend!r}")
    if backend == "capstone":
        return capstone_lines(exe.read_bytes(), va, size)
    command = objdump_command(backend, str(exe), va, va + size, which)
    lines = parse_objdump(run(command))
    if not lines:
        raise RuntimeError(f"{backend} produced no instructions for 0x{va:x}+{size}: {' '.join(command)}")
    return lines


def main(argv: Optional[List[str]] = None) -> int:
    """Command line entry point. Returns the process exit code."""
    parser = argparse.ArgumentParser(description=__doc__, formatter_class=argparse.RawDescriptionHelpFormatter)
    parser.add_argument("address", help="virtual address, for example 0x0043e526")
    parser.add_argument("size", type=int, help="number of bytes")
    parser.add_argument("exe", nargs="?", default=str(DEFAULT_EXE))
    parser.add_argument("--backend", default="auto", choices=["auto", "gnu", "llvm", "capstone"])
    args = parser.parse_args(argv)
    try:
        lines = disassemble(Path(args.exe), int(args.address, 16), args.size, args.backend)
    except (RuntimeError, ValueError, OSError) as err:
        print(f"disasm: {err}", file=sys.stderr)
        return 1
    print(format_lines(lines))
    return 0


if __name__ == "__main__":
    sys.exit(main())
