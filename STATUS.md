# Status

Keep this to one page.

## Done

- 2026-12-22: repository scaffold, target check, public content check, kit submodule pinned at `ee2f8d2`.

## Now

Import the existing work from Gitea: `docs/IMPORT.md`.

## Next

1. Confirm the target. Run `tools/verify_target.py` on the exe the Gitea project uses. If it passes, set `identity_confirmed` to
   `true` in `target.json`. If it fails, stop and tell the maintainer: the hash in `target.json` was taken from her note in the kit, which
   does not name the program.
2. Import from Gitea and record the source commit and matched-function count here.
3. Close the open rows in `docs/TOOLCHAIN.md`.

## Decisions for the maintainer

- A licence for this repository's own files.
- Fresh snapshot (the default in `docs/IMPORT.md`) or the full Gitea history.
