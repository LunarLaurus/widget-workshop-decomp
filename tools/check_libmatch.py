"""Check that what `reddington-x86gate libmatch` finds in the exe is a subset of tables/rtl_symbols.csv.

usage: python3 -I tools/check_libmatch.py LIBMATCH_CSV [--table tables/rtl_symbols.csv]

LIBMATCH_CSV is the `address,name` table that libmatch writes from Borland's own library objects:

    reddington-x86gate libmatch --target orig/WIDGET.EXE --table tables/functions.csv --write libmatch.csv C0W32.OBJ CW32.LIB

Every row must be a `function` row of the project's table at the same address with the same name. The project's table holds
more (tools/build_map.py --make-rtl places whole library objects, libmatch only the functions that its bytes fit at one
place), so the table may have rows that libmatch lacks. Nothing of the libraries or the exe is read here.

First line: OK | DIFFERENT. Exit 0 / 1 / 2 (could not read an input)."""
import csv
import pathlib
import sys

ROOT = pathlib.Path(__file__).resolve().parent.parent


def rows(path, keep=None):
    """The `address,name` pairs of a table; comment lines that start with # are skipped."""
    with open(path, encoding="utf-8", newline="") as handle:
        lines = [line for line in handle if not line.startswith("#")]
    return {(r["address"].lower(), r["name"]) for r in csv.DictReader(lines) if keep is None or keep(r)}


def compare(found, table):
    """(rows of `found` that `table` lacks, number of rows of `table` that `found` lacks)."""
    return sorted(found - table), len(table - found)


def main(argv):
    args = [a for a in argv if not a.startswith("--table")]
    table_path = ROOT / "tables" / "rtl_symbols.csv"
    if "--table" in argv:
        table_path = pathlib.Path(argv[argv.index("--table") + 1])
        args = [a for a in args if a != str(table_path)]
    if len(args) != 1:
        print("CANNOT RUN: give the CSV that libmatch wrote")
        return 2
    try:
        found = rows(args[0])
        table = rows(table_path, keep=lambda r: r.get("kind") == "function")
    except (OSError, KeyError, csv.Error) as err:
        print(f"CANNOT RUN: {err}")
        return 2
    extra, missing = compare(found, table)
    print("OK" if not extra else "DIFFERENT")
    print(f"libmatch rows: {len(found)}; in {table_path.name} as functions: {len(found) - len(extra)}; "
          f"not in libmatch: {missing}")
    for address, name in extra:
        print(f"not in the table, or another name there: {address} {name}")
    return 1 if extra else 0


if __name__ == "__main__":
    sys.exit(main(sys.argv[1:]))
