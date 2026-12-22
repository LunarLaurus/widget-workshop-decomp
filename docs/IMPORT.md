# Moving the work here from Gitea

The Gitea repository is the source. Do not change it. This repository is public. The import brings in reviewed files as a
fresh snapshot. The old history stays on Gitea unless the maintainer decides otherwise, because deleted files are still readable in a
pushed history.

1. **Set private patterns.** Create `.public-check-local` with one regular expression per line: internal domain, host names,
   user names. Git ignores the file. Do not put these names in any committed file.
2. **Clone the source outside this folder.** Ask the maintainer for the address if it is not in `local.env` as `GITEA_REPO`.
   ```sh
   git clone "$GITEA_REPO" ../widget-workshop-gitea
   git -C ../widget-workshop-gitea rev-parse HEAD
   ```
3. **Check it.**
   ```sh
   python3 -I tools/public_check.py --dir ../widget-workshop-gitea
   ```
4. **Make the list.** Put every top-level path in one of three groups and show the maintainer the list before you copy:
   - bring: source, headers, scripts, names, notes
   - leave: the exe, game data, compilers, objects, listings, raw decompiler output, databases, credentials, session logs
   - ask: anything from someone else, anything with no clear origin or licence
5. **Copy the first group.** Source goes in `src/` and `include/`. Keep the old layout inside them where scripts depend on it.
   If the old project has its own agent rules, status page or matching tools then merge them with the ones here. Where they
   disagree, the measured one wins. Tell the maintainer about each conflict.
6. **Prove nothing was lost.** Run the old project's own checks before and after the copy. The set of matched functions must be the
   same. Compare by address.
7. **Check again and commit.** Record the Gitea commit hash in `STATUS.md`, not its address.
   ```sh
   git add -A
   python3 -I tools/public_check.py
   python3 -I tools/public_check.py --history
   ```
8. **Read the result as a stranger would.** The checker cannot judge prose. Then ask the maintainer before the first push.

If the maintainer wants the old history too, run `python3 -I tools/public_check.py --history --repo ../widget-workshop-gitea` first. It
also lists every author name and address that would become public.
