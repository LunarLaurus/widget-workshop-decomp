"""Tests for the pages publisher, its workflow and the site files.

Run all tests with: python3 -I -m unittest discover -s tests
"""
import json
import pathlib
import subprocess
import sys
import tempfile
import unittest

from support import ROOT, run

class PublishPages(unittest.TestCase):
    """tools/publish_pages.py with a local bare repository standing in for GitHub."""

    IDENTITY = ("Pages Test", "121956871+pagestest@users.noreply.github.com")

    def setUp(self):
        t = tempfile.TemporaryDirectory()
        self.addCleanup(t.cleanup)
        self.d = pathlib.Path(t.name)
        self.remote = self.d / "remote.git"
        subprocess.run(["git", "init", "--bare", "-q", str(self.remote)], check=True)
        # The source repository, whose own configured identity the publisher must use.
        self.repo = self.d / "source"
        self.repo.mkdir()
        subprocess.run(["git", "init", "-q", str(self.repo)], check=True)
        subprocess.run(["git", "-C", str(self.repo), "config", "user.name", self.IDENTITY[0]], check=True)
        subprocess.run(["git", "-C", str(self.repo), "config", "user.email", self.IDENTITY[1]], check=True)
        self.site = self.d / "site"
        self.site.mkdir()
        (self.site / "index.html").write_text("<html></html>\n")
        (self.site / "progress.json").write_text("{}\n")

    def publish(self, *extra):
        p = subprocess.run([sys.executable, "-I", str(ROOT / "tools" / "publish_pages.py"), "--site", str(self.site),
                            "--remote", str(self.remote), "--repo", str(self.repo), *extra],
                           capture_output=True, text=True)
        return p.returncode, p.stdout + p.stderr

    def branch_files(self):
        p = subprocess.run(["git", "--git-dir", str(self.remote), "ls-tree", "-r", "--name-only", "gh-pages"],
                           capture_output=True, text=True)
        return sorted(p.stdout.split()) if p.returncode == 0 else None

    def commit_count(self):
        p = subprocess.run(["git", "--git-dir", str(self.remote), "rev-list", "--count", "gh-pages"],
                           capture_output=True, text=True)
        return int(p.stdout) if p.returncode == 0 else 0

    def test_first_publish_creates_the_branch_with_the_site_and_a_nojekyll_marker(self):
        code, out = self.publish("--push")
        self.assertEqual(code, 0, out)
        self.assertEqual(self.branch_files(), [".nojekyll", "index.html", "progress.json"])

    def test_the_commit_uses_the_source_repositorys_identity_never_the_global_one(self):
        self.publish("--push")
        p = subprocess.run(["git", "--git-dir", str(self.remote), "log", "-1", "--format=%an <%ae> / %cn <%ce>", "gh-pages"],
                           capture_output=True, text=True)
        want = f"{self.IDENTITY[0]} <{self.IDENTITY[1]}> / {self.IDENTITY[0]} <{self.IDENTITY[1]}>"
        self.assertEqual(p.stdout.strip(), want)

    def test_without_push_nothing_reaches_the_remote(self):
        code, out = self.publish()
        self.assertEqual(code, 0, out)
        self.assertIsNone(self.branch_files())
        self.assertIn("would publish", out)

    def test_an_unchanged_site_makes_no_new_commit(self):
        self.publish("--push")
        code, out = self.publish("--push")
        self.assertEqual(code, 0, out)
        self.assertEqual(self.commit_count(), 1)
        self.assertIn("up to date", out)

    def test_a_changed_and_a_deleted_file_are_published(self):
        self.publish("--push")
        (self.site / "progress.json").write_text('{"a": 1}\n')
        (self.site / "index.html").unlink()
        (self.site / "style.css").write_text("body {}\n")
        code, out = self.publish("--push")
        self.assertEqual(code, 0, out)
        self.assertEqual(self.commit_count(), 2)
        self.assertEqual(self.branch_files(), [".nojekyll", "progress.json", "style.css"])

    def test_only_the_site_folder_is_published(self):
        (self.d / "secret.txt").write_text("not for the site\n")
        self.publish("--push")
        self.assertNotIn("secret.txt", self.branch_files())

    def test_forbidden_file_types_are_refused_and_nothing_is_pushed(self):
        for name in ("game.exe", "tool.dll", "x.obj", "disc.iso", "pack.zip", "data.bin", "a.lib"):
            (self.site / name).write_bytes(b"x")
            code, out = self.publish("--push")
            self.assertEqual(code, 3, f"{name}: {out}")
            self.assertIn(name, out)
            self.assertIsNone(self.branch_files())
            (self.site / name).unlink()

    def test_a_file_over_one_mebibyte_is_refused(self):
        (self.site / "big.json").write_bytes(b"x" * (1024 * 1024 + 1))
        code, out = self.publish("--push")
        self.assertEqual(code, 3, out)
        self.assertIsNone(self.branch_files())

    def test_a_missing_site_folder_is_an_error(self):
        import shutil

        shutil.rmtree(self.site)
        code, out = self.publish("--push")
        self.assertEqual(code, 3, out)


class PagesWorkflow(unittest.TestCase):
    """The workflow that publishes the site must stay small, least-privilege and free of third-party code."""

    PATH = ROOT / ".github" / "workflows" / "pages.yml"

    def text(self):
        return self.PATH.read_text(encoding="utf-8")

    def test_it_exists_and_runs_on_a_push_to_main_and_by_hand(self):
        text = self.text()
        self.assertIn("workflow_dispatch:", text)
        self.assertRegex(text, r"push:\s*\n\s+branches:\s*\[main\]")

    def test_it_asks_for_no_more_than_contents_write(self):
        text = self.text()
        self.assertRegex(text, r"permissions:\s*\n\s+contents: write\s*\n")
        self.assertNotRegex(text, r"(?m)^\s+(id-token|pages|actions|packages|issues|pull-requests):")

    def test_it_uses_no_action_except_the_pinned_checkout(self):
        import re

        used = re.findall(r"uses:\s*(\S+)", self.text())
        self.assertEqual(used, ["actions/checkout@v7"])

    def test_it_sets_a_noreply_identity_before_publishing(self):
        text = self.text()
        self.assertIn("users.noreply.github.com", text)
        # rindex: the last mention is the step that runs it; the first is the comment at the top
        self.assertLess(text.index("git config user.email"), text.rindex("publish_pages.py"))

    def test_it_checks_the_numbers_then_generates_then_publishes_in_that_order(self):
        text = self.text()
        a = text.index("progress.py")
        b = text.index("--output site/progress.json")
        c = text.rindex("publish_pages.py --push")
        self.assertLess(a, c)
        self.assertLess(b, c)
        self.assertIn("--status STATUS.md", text)

    def test_it_does_not_run_on_pull_requests(self):
        self.assertNotIn("pull_request", self.text())


class SiteFiles(unittest.TestCase):
    """The static site must make no request except for its own progress.json."""

    SITE = ROOT / "site"

    def test_the_site_files_exist(self):
        for name in ("index.html", "style.css", "main.js"):
            self.assertTrue((self.SITE / name).is_file(), name)

    def test_the_page_loads_only_its_own_files(self):
        import re

        html = (self.SITE / "index.html").read_text(encoding="utf-8")
        for attr in re.findall(r'<(?:script|link|img)[^>]*\b(?:src|href)="([^"]+)"', html):
            self.assertFalse(attr.startswith(("http:", "https:", "//")), f"external resource: {attr}")

    def test_the_script_fetches_only_the_progress_file(self):
        import re

        js = (self.SITE / "main.js").read_text(encoding="utf-8")
        self.assertEqual(re.findall(r"fetch\(\s*['\"]([^'\"]+)['\"]", js), ["progress.json"])
        self.assertNotRegex(js, r"https?://")

    def test_the_script_draws_the_whole_page_from_a_real_report(self):
        import shutil

        node = shutil.which("node")
        if not node:
            self.skipTest("node is not installed")
        with tempfile.TemporaryDirectory() as t:
            out = pathlib.Path(t) / "progress.json"
            code, text = run(ROOT / "tools" / "progress.py", "--output", out, "--commit", "abc1234",
                             "--generated", "2026-12-22T00:00:00Z")
            self.assertEqual(code, 0, text)
            p = subprocess.run([node, str(ROOT / "tests" / "site_smoke.js"), str(out)], capture_output=True, text=True)
        self.assertEqual(p.returncode, 0, p.stderr)
        drew = json.loads(p.stdout)
        self.assertEqual(drew["requested"], ["progress.json"])
        self.assertEqual(drew["error"], "")
        self.assertEqual(drew["tiles"], 3)
        self.assertEqual(drew["bandRows"], 8)
        self.assertGreaterEqual(drew["flagItems"], 1)
        self.assertGreater(drew["mapCells"], 100)
        self.assertIn("cells hold at least one matched function", drew["caption"])
        self.assertEqual(drew["meta"], "commit abc1234, generated 2026-12-22T00:00:00Z")

    def test_the_script_reports_a_failed_load_instead_of_going_blank(self):
        import shutil

        node = shutil.which("node")
        if not node:
            self.skipTest("node is not installed")
        with tempfile.TemporaryDirectory() as t:
            bad = pathlib.Path(t) / "progress.json"
            bad.write_text("{}")
            p = subprocess.run([node, str(ROOT / "tests" / "site_smoke.js"), str(bad)], capture_output=True, text=True)
        drew = json.loads(p.stdout)
        self.assertIn("Could not load the progress data", drew["error"])

    def test_the_script_is_syntactically_valid(self):
        import shutil

        node = shutil.which("node")
        if not node:
            self.skipTest("node is not installed")
        p = subprocess.run([node, "--check", str(self.SITE / "main.js")], capture_output=True, text=True)
        self.assertEqual(p.returncode, 0, p.stderr)


if __name__ == "__main__":
    unittest.main()
