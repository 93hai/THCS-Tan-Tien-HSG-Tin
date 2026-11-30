"""Integration checks for the documentation guard; no third-party packages."""
import pathlib
import subprocess
import sys
import tempfile
import unittest

SCRIPT = pathlib.Path(__file__).with_name("sync_docs.py")


class SyncDocsTest(unittest.TestCase):
    def test_tracked_inventory_links_and_idempotence(self):
        with tempfile.TemporaryDirectory() as directory:
            root = pathlib.Path(directory)
            subprocess.run(["git", "init", "-q", directory], check=True)
            files = {
                "README.md": "# Trang chủ\n<!-- stats:start -->\ncũ\n<!-- stats:end -->\n",
                "INDEX.md": "# Danh mục\n[a](hoc_C%2B%2B/b%C3%A0i%20t%E1%BA%ADp.cpp.txt)\n"
                "[anchor](README.md#trang-chủ)\n<!-- inventory:start -->\n<!-- inventory:end -->\n",
                "hoc_C++/bài tập.cpp.txt": "int main() {}\n",
                "fake.md": b"MZ\x00\xff",
            }
            for name, content in files.items():
                path = root / name
                path.parent.mkdir(parents=True, exist_ok=True)
                path.write_bytes(content.encode() if isinstance(content, str) else content)
            subprocess.run(["git", "-C", directory, "add", "."], check=True)
            (root / "ignored.cpp").write_text("not tracked", encoding="utf-8")

            def run(*args):
                return subprocess.run([sys.executable, str(SCRIPT), *args], cwd=root,
                                      capture_output=True, text=True, encoding="utf-8")

            before = (root / "README.md").read_bytes()
            self.assertNotEqual(run("--check").returncode, 0)
            self.assertEqual((root / "README.md").read_bytes(), before)
            result = run("--write")
            self.assertEqual(result.returncode, 0, result.stdout + result.stderr)
            self.assertIn(".cpp.txt", (root / "README.md").read_text(encoding="utf-8"))
            self.assertNotIn("ignored.cpp", (root / "INDEX.md").read_text(encoding="utf-8"))
            before = {p: (root / p).read_bytes() for p in files}
            self.assertEqual(run("--write").returncode, 0)
            self.assertEqual(before, {p: (root / p).read_bytes() for p in files})
            self.assertEqual(run("--check").returncode, 0)
            (root / "local.txt").write_text("not in Git", encoding="utf-8")
            (root / "local-only").mkdir()
            readme = (root / "README.md").read_text(encoding="utf-8")
            (root / "README.md").write_text(
                readme + "[bad](local.txt) [bad](local-only/)\n", encoding="utf-8")
            result = run("--check")
            self.assertNotEqual(result.returncode, 0)
            self.assertIn("local.txt", result.stdout)
            self.assertIn("local-only/", result.stdout)
            (root / "README.md").write_text(readme, encoding="utf-8")
            crlf = b"\xef\xbb\xbf" + readme.replace("\n", "\r\n").encode("utf-8")
            (root / "README.md").write_bytes(crlf)
            self.assertEqual(run("--check").returncode, 0)
            self.assertEqual((root / "README.md").read_bytes(), crlf)
            (root / "new.py").write_text("pass\n", encoding="utf-8")
            subprocess.run(["git", "-C", directory, "add", "new.py"], check=True)
            result = run("--check")
            self.assertNotEqual(result.returncode, 0)
            self.assertIn("new.py", result.stdout)
            self.assertNotEqual(run("--write").returncode, 0)  # source description is still missing
            updated = (root / "README.md").read_bytes()
            start, end = b"<!-- stats:start -->", b"<!-- stats:end -->"
            self.assertEqual(updated[:updated.index(start)], crlf[:crlf.index(start)])
            self.assertEqual(updated[updated.index(end):], crlf[crlf.index(end):])
            (root / "README.md").write_text("# Trang chủ\n[bad](missing.md#no)\n", encoding="utf-8")
            result = run("--check")
            self.assertNotEqual(result.returncode, 0)
            self.assertIn("missing.md", result.stdout)

    def test_anchor_and_traversal_errors(self):
        with tempfile.TemporaryDirectory() as directory:
            root = pathlib.Path(directory)
            subprocess.run(["git", "init", "-q", directory], check=True)
            (root / "README.md").write_text(
                '# Same\n## Same\n<a id="explicit"></a>\n'
                '[good](#same-1) [good](#explicit) [bad](#absent) [bad](../outside)\n'
                '<!-- stats:start --><!-- stats:end -->\n', encoding="utf-8")
            (root / "INDEX.md").write_text(
                '# Index\n<!-- inventory:start --><!-- inventory:end -->\n', encoding="utf-8")
            subprocess.run(["git", "-C", directory, "add", "."], check=True)
            result = subprocess.run([sys.executable, str(SCRIPT), "--write"], cwd=root,
                                    capture_output=True, text=True, encoding="utf-8")
            self.assertNotEqual(result.returncode, 0)
            self.assertIn("#absent", result.stdout)
            self.assertIn("../outside", result.stdout)
            self.assertNotIn("invalid anchor: #same-1", result.stdout)


if __name__ == "__main__":
    unittest.main()
