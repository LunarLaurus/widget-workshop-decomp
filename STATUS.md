# Status

Keep this to one page.

## Done

- 2026-12-22: repository scaffold, target check, public content check, kit submodule pinned at `ee2f8d2`.

## Now

Import the existing work from Gitea: `docs/IMPORT.md`.

## Next

1. Run `tools/verify_target.py` on the exe the Gitea project uses. The maintainer confirmed that the hash in `target.json` belongs to
   Widget Workshop. If the check fails, the Gitea work targets another build: stop and tell her.
2. Import from Gitea and record the source commit and matched-function count here.
3. Close the open rows in `docs/TOOLCHAIN.md`.

## Decisions

- 2026-12-22: the target is the Widget Workshop exe in `target.json`.
- 2026-12-22: import one fresh snapshot. The Gitea history is not published.
- 2026-12-22: Apache License 2.0 for this repository's own work.
