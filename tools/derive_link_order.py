"""Derive link.order from the `// 0xVA` headers in src/.

Each module (a .cpp file under src/) is listed with the lowest virtual address that any of its functions claims,
in ascending address order. A header is a line of the form `// 0x00410000 OPEN` or `// 0x00410000 MATCH`
immediately above a function. Files with no header are listed last, marked `# no address`.

Usage:
    python3 -I tools/derive_link_order.py            write link.order
    python3 -I tools/derive_link_order.py --check    exit 1 if link.order is out of date
"""

from __future__ import annotations

import argparse
import re
import sys
from pathlib import Path

ROOT = Path(__file__).resolve().parent.parent
HEADER = re.compile(r"^//\s*(0x[0-9a-fA-F]{8})\s+(OPEN|MATCH)\b")
PREAMBLE = (
    "## The original's module order: one module per line, in ascending order of the first function address.\n"
    "## Written by tools/derive_link_order.py from the `// 0xVA STATE` headers in src/. Do not edit by hand.\n"
)


def firstAddress(path: Path) -> int | None:
    """Return the lowest VA claimed by a header in `path`, or None when it has no header."""
    found = []
    for line in path.read_text(encoding="utf-8", errors="replace").splitlines():
        match = HEADER.match(line)
        if match:
            found.append(int(match.group(1), 16))
    return min(found) if found else None


def render(srcDir: Path) -> str:
    """Build the text of link.order for every .cpp file under `srcDir`."""
    placed: list[tuple[int, str]] = []
    unplaced: list[str] = []
    for path in sorted(srcDir.rglob("*.cpp")):
        rel = path.relative_to(srcDir).as_posix()
        address = firstAddress(path)
        if address is None:
            unplaced.append(rel)
        else:
            placed.append((address, rel))
    lines = [PREAMBLE.rstrip("\n")]
    lines += [f"{rel:<56} # 0x{address:08x}" for address, rel in sorted(placed)]
    lines += [f"{rel:<56} # no address" for rel in unplaced]
    return "\n".join(lines) + "\n"


def main() -> int:
    """Write or check link.order. Returns the process exit code."""
    parser = argparse.ArgumentParser(description=__doc__, formatter_class=argparse.RawDescriptionHelpFormatter)
    parser.add_argument("--check", action="store_true", help="exit 1 if link.order is out of date")
    parser.add_argument("--src", type=Path, default=ROOT / "src", help="source folder (default: src)")
    parser.add_argument("--out", type=Path, default=ROOT / "link.order", help="output file (default: link.order)")
    args = parser.parse_args()
    text = render(args.src)
    if args.check:
        current = args.out.read_text(encoding="utf-8") if args.out.exists() else ""
        if current != text:
            print("link.order is out of date: run tools/derive_link_order.py", file=sys.stderr)
            return 1
        print("link.order is current")
        return 0
    args.out.write_text(text, encoding="utf-8", newline="\n")
    print(f"wrote {args.out.name}: {text.count(chr(10)) - 2} modules")
    return 0


if __name__ == "__main__":
    sys.exit(main())
