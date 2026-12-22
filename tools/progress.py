"""Count matched functions and bytes from the `// 0xVA STATE` headers in src/. No exe or compiler needed.

usage: python3 -I tools/progress.py [--src src] [--ghidra ghidra_functions.txt] [--library-start 0x47bb50]
                                    [--status STATUS.md] [--json]

A source file starts with a header line:  // 0x0043c8a4 MATCH flags=-3 size=11   (or OPEN)
`size` is the function's true length in bytes, as measured against the exe. The denominator is the program's own code:
every function start in `ghidra_functions.txt` below the start of the Borland run-time library, up to that start.

Exit code 0 when every file is sound and, with --status, the numbers in STATUS.md agree; 1 otherwise.
"""

from __future__ import annotations

import argparse
import datetime
import json
import re
import subprocess
import sys
from pathlib import Path
from typing import Dict, List, NamedTuple, Optional

ROOT = Path(__file__).resolve().parent.parent
LIBRARY_START = 0x47BB50  # first run-time library module found by kit/tools/find_in_exe.py
LIBRARY_END = 0x484793  # last byte range of those modules; function starts after it are import thunks

_HEADER = re.compile(
    r"^//\s*(0x[0-9a-fA-F]{8})\s+(MATCH|OPEN)\b(?:\s+flags=(.*?))?(?:\s+size=(\d+))?\s*$"
)
_FILE_VA = re.compile(r"ww_([0-9a-fA-F]{8})\.cpp$")
_STATUS_LINE = re.compile(r"Matched functions:\s*(\d+),\s*([\d,]+)\s+bytes of at most\s+([\d,]+)")


class Header(NamedTuple):
    """One parsed header line."""

    va: int
    state: str
    flags: Optional[str]
    size: Optional[int]


class Entry(NamedTuple):
    """A source file and its header, or None when it has none."""

    path: Path
    header: Optional[Header]


class Summary(NamedTuple):
    """The counts and the problems found."""

    matched: int
    matched_bytes: int
    open: int
    program_functions: int
    program_bytes: int
    library_functions: int
    thunk_functions: int
    percent: float
    problems: List[str]


def parse_header(line: str) -> Optional[Header]:
    """Parse one header line, or return None when the line is not a header."""
    match = _HEADER.match(line.strip())
    if not match:
        return None
    flags = match.group(3).strip() if match.group(3) is not None else None
    size = int(match.group(4)) if match.group(4) is not None else None
    return Header(int(match.group(1), 16), match.group(2), flags or None, size)


def scan(src_dir: Path) -> List[Entry]:
    """Read the header of every .cpp file under `src_dir` (the first lines that parse as a header)."""
    entries: List[Entry] = []
    for path in sorted(src_dir.rglob("*.cpp")):
        header = None
        for line in path.read_text(encoding="utf-8", errors="replace").splitlines()[:8]:
            header = parse_header(line)
            if header:
                break
        entries.append(Entry(path, header))
    return entries


def load_ghidra(path: Path) -> List[int]:
    """Load the sorted function start addresses from ghidra_functions.txt."""
    return sorted(int(line, 16) for line in path.read_text().splitlines() if line.startswith("0x"))


def summarise(entries: List[Entry], ghidra: List[int], library_start: int = LIBRARY_START,
              library_end: int = LIBRARY_END) -> Summary:
    """Count matches and compare them with the program's own code. Problems are listed, never raised."""
    starts = set(ghidra)
    program = [a for a in ghidra if a < library_start]
    library = [a for a in ghidra if library_start <= a <= library_end]
    thunks = [a for a in ghidra if a > library_end]
    program_bytes = (library_start - program[0]) if program else 0

    problems: List[str] = []
    seen: Dict[int, Path] = {}
    matched = matched_bytes = open_count = 0
    for entry in entries:
        name = entry.path.name
        header = entry.header
        if header is None:
            problems.append(f"{name}: no header line (expected `// 0xVA MATCH flags=... size=N`)")
            continue
        if header.va in seen:
            problems.append(f"{name}: duplicate address 0x{header.va:08x} (also in {seen[header.va].name})")
        seen[header.va] = entry.path
        if header.va >= library_start:
            problems.append(f"{name}: 0x{header.va:08x} is library code, not the program's own code")
        elif header.va not in starts:
            problems.append(f"{name}: 0x{header.va:08x} is not a function start in the Ghidra list")
        file_va = _FILE_VA.search(name)
        if file_va and int(file_va.group(1), 16) != header.va:
            problems.append(f"{name}: the file name says 0x{file_va.group(1)} but the header says 0x{header.va:08x}")
        if header.state == "MATCH":
            matched += 1
            if header.size is None:
                problems.append(f"{name}: MATCH with no size (add `size=N`)")
            else:
                matched_bytes += header.size
        else:
            open_count += 1
    percent = 100.0 * matched_bytes / program_bytes if program_bytes else 0.0
    return Summary(matched, matched_bytes, open_count, len(program), program_bytes, len(library), len(thunks),
                   percent, problems)


BANDS = [(1, 16), (17, 32), (33, 64), (65, 128), (129, 256), (257, 512), (513, 1024), (1025, None)]


def _band_label(low: int, high: Optional[int]) -> str:
    return f"{low}+" if high is None else f"{low}-{high}"


def report(entries: List[Entry], ghidra: List[int], library_start: int = LIBRARY_START,
           library_end: int = LIBRARY_END, commit: str = "", generated: str = "") -> dict:
    """Build the public progress report: counts and address ranges only, never bytes, names or paths."""
    summary = summarise(entries, ghidra, library_start, library_end)
    program = [a for a in ghidra if a < library_start]
    gaps = {a: (program[i + 1] if i + 1 < len(program) else library_start) - a for i, a in enumerate(program)}
    matched = {}
    flag_counts: Dict[str, int] = {}
    for entry in entries:
        header = entry.header
        if header and header.state == "MATCH" and header.size is not None and header.va in gaps:
            matched[header.va] = header.size
            key = header.flags or "(not recorded)"
            flag_counts[key] = flag_counts.get(key, 0) + 1
    bands = []
    for low, high in BANDS:
        members = [a for a, gap in gaps.items() if gap >= low and (high is None or gap <= high)]
        bands.append({
            "label": _band_label(low, high),
            "total": len(members),
            "matched": sum(1 for a in members if a in matched),
            "bytes_total": sum(gaps[a] for a in members),
            "bytes_matched": sum(matched[a] for a in members if a in matched),
        })
    library = [a for a in ghidra if library_start <= a <= library_end]
    thunks = [a for a in ghidra if a > library_end]
    program_functions = len(program)
    return {
        "generated": generated,
        "commit": commit,
        "overall": {
            "matched": summary.matched,
            "matched_bytes": summary.matched_bytes,
            "open": summary.open,
            "program_functions": program_functions,
            "program_bytes": summary.program_bytes,
            "matched_pct_bytes": summary.percent,
            "matched_pct_functions": 100.0 * summary.matched / program_functions if program_functions else 0.0,
        },
        "bands": bands,
        "flags": [{"flags": k, "count": v} for k, v in sorted(flag_counts.items(), key=lambda kv: (-kv[1], kv[0]))],
        "ranges": [[va, matched[va]] for va in sorted(matched)],
        "regions": {
            "program": {"start": program[0] if program else 0, "end": library_start, "functions": program_functions},
            "library": {"start": library_start, "end": library_end, "functions": len(library)},
            "thunks": {"start": thunks[0] if thunks else 0, "functions": len(thunks)},
        },
    }


def check_status(text: str, summary: Summary) -> List[str]:
    """Compare the `Matched functions: N, M bytes of at most D` line in STATUS.md with the computed numbers."""
    found = _STATUS_LINE.search(text)
    if not found:
        return ["STATUS.md has no `Matched functions: N, M bytes of at most D` line"]
    said = (int(found.group(1)), int(found.group(2).replace(",", "")), int(found.group(3).replace(",", "")))
    want = (summary.matched, summary.matched_bytes, summary.program_bytes)
    if said == want:
        return []
    return [f"STATUS.md says {said[0]} functions, {said[1]} bytes of {said[2]}; the headers say "
            f"{want[0]} functions, {want[1]} bytes of {want[2]}"]


def _git_head() -> str:
    """The short id of HEAD in this repository, or an empty string outside a git checkout."""
    try:
        done = subprocess.run(["git", "-C", str(ROOT), "rev-parse", "--short", "HEAD"], capture_output=True,
                              text=True, check=False)
    except OSError:
        return ""
    return done.stdout.strip() if done.returncode == 0 else ""


def main(argv: Optional[List[str]] = None) -> int:
    """Command line entry point. Returns the process exit code."""
    parser = argparse.ArgumentParser(description=__doc__, formatter_class=argparse.RawDescriptionHelpFormatter)
    parser.add_argument("--src", type=Path, default=ROOT / "src")
    parser.add_argument("--ghidra", type=Path, default=ROOT / "ghidra_functions.txt")
    parser.add_argument("--library-start", default=hex(LIBRARY_START), help="first run-time library address")
    parser.add_argument("--status", type=Path, default=None, help="STATUS.md to check against the computed numbers")
    parser.add_argument("--json", action="store_true", help="print the summary as JSON")
    parser.add_argument("--output", type=Path, default=None,
                        help="write the public progress report (JSON) here; nothing is written when there are problems")
    parser.add_argument("--commit", default=None, help="commit id for the report (default: git HEAD)")
    parser.add_argument("--generated", default=None, help="timestamp for the report (default: now, UTC)")
    args = parser.parse_args(argv)

    entries = scan(args.src)
    ghidra = load_ghidra(args.ghidra)
    library_start = int(args.library_start, 16)
    summary = summarise(entries, ghidra, library_start=library_start)
    problems = list(summary.problems)
    if args.status is not None:
        problems += check_status(args.status.read_text(encoding="utf-8"), summary)
    if args.output is not None and not problems:
        now = datetime.datetime.now(datetime.timezone.utc).strftime("%Y-%m-%dT%H:%M:%SZ")
        data = report(entries, ghidra, library_start, commit=args.commit if args.commit is not None else _git_head(),
                      generated=args.generated or now)
        args.output.parent.mkdir(parents=True, exist_ok=True)
        args.output.write_text(json.dumps(data, indent=2) + "\n", encoding="utf-8", newline="\n")

    if args.json:
        print(json.dumps({**summary._asdict(), "problems": problems}, indent=2))
    else:
        print(f"matched: {summary.matched} functions, {summary.matched_bytes:,} bytes of {summary.program_bytes:,} "
              f"({summary.percent:.2f} percent); open: {summary.open}")
        print(f"program functions: {summary.program_functions}; library: {summary.library_functions}; "
              f"import thunks: {summary.thunk_functions}")
        for problem in problems:
            print(f"PROBLEM {problem}")
    return 1 if problems else 0


if __name__ == "__main__":
    sys.exit(main())
