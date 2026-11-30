"""Update inventories and check tracked Markdown links; requires Python 3.10+ and Git."""
import argparse
from collections import Counter
from pathlib import Path
import re
import subprocess
import unicodedata
from urllib.parse import quote, unquote, urlsplit


def source_language(name):
    if name.endswith((".cpp", ".cpp.txt")):
        return "C++"
    if name.endswith(".py"):
        return "Python"
    return None


def purpose(name, data):
    if data.startswith(b"MZ"):
        return "File thực thi PE (không chạy)"
    if name.startswith("scripts/"):
        return "Công cụ bảo trì / kiểm thử"
    if name == "docs/audit_evidence.json":
        return "Bằng chứng kiểm toán"
    if name == "test.cpp" or name in {
        "du_an_game/chill.cpp", "hoc_C++/DSU_RETEST.cpp", "hoc_C++/DAYDEN.cpp",
        "Bài_GV_Tin/Nộp/day22month8/HUMBERGER.cpp", "khảo sát/Swap.cpp",
        "khảo sát/TONGDUONGCHEO.cpp",
    }:
        return "Mã thử nghiệm / chưa hoàn thiện"
    if name.startswith("du_an_game/") and source_language(name):
        return "Mã dự án"
    if source_language(name):
        return "Mã học tập / thực hành" if name.startswith(("hoc_C++/", "hoc_python/", "khảo sát/")) else "Mã bài giải / bài nộp"
    suffix = Path(name).suffix.lower()
    if suffix in {".pdf", ".doc", ".docx"}:
        return "Đề bài / tài liệu lý thuyết"
    if suffix == ".md":
        return "Tài liệu hướng dẫn"
    if suffix in {".inp", ".out"}:
        return "Dữ liệu vào / kết quả lưu trữ (chưa xác nhận là mẫu)"
    if suffix in {".json", ".yml", ".yaml"} or name == ".gitignore":
        return "Cấu hình"
    return "Tài nguyên hỗ trợ khác"


def stats(files, root):
    extensions = Counter(".cpp.txt" if f.endswith(".cpp.txt") else Path(f).suffix.lower() or "(không đuôi)" for f in files)
    folders = Counter(f.split("/")[0] if "/" in f else "(gốc)" for f in files)
    purposes = Counter(purpose(f, (root / f).read_bytes()) for f in files)
    lines = [f"Tổng: **{len(files)} file được Git theo dõi**. Không tính file untracked, ignored hay cache.", ""]
    for title, counts in [("Phần mở rộng", extensions), ("Khu vực cấp đầu", folders), ("Mục đích (mỗi file một nhóm)", purposes)]:
        lines += [f"| {title} | Số file |", "|---|---:|"]
        lines += [f"| {key} | {value} |" for key, value in sorted(counts.items())]
        lines.append("")
    return "\n".join(lines).rstrip()


def inventory(files, root):
    lines = ["| File ngoài danh mục mã học tập | Phân loại |", "|---|---|"]
    for f in files:
        if source_language(f) and not f.startswith("scripts/"):
            continue
        lines.append(f"| [{f}]({quote(f, safe='/')}) | {purpose(f, (root / f).read_bytes())} |")
    return "\n".join(lines)


def without_code(text):
    return re.sub(r"^```[^\n]*\n.*?^```[^\n]*$", "", text, flags=re.M | re.S)


def anchors(text):
    result = set(re.findall(r'<a\s+id="([^"]+)"', text))
    counts = Counter()
    for heading in re.findall(r"^#{1,6}\s+(.+?)\s*#*\s*$", without_code(text), re.M):
        heading = re.sub(r"\[([^]]+)\]\([^)]*\)", r"\1", heading)
        heading = re.sub(r"<[^>]+>", "", heading).replace("`", "").lower()
        slug = "".join(c for c in heading if c in " -_" or unicodedata.category(c)[0] in "LN").replace(" ", "-")
        number = counts[slug]
        counts[slug] += 1
        result.add(slug + (f"-{number}" if number else ""))
    return result


def links(text):
    # shortcut: inline links and explicit anchors cover this repository; extend for reference-style links when introduced.
    return re.findall(r"\[[^\]\n]*\]\(<?([^\s<>)]*)>?\)", without_code(text))


def main():
    parser = argparse.ArgumentParser(description=__doc__)
    mode = parser.add_mutually_exclusive_group(required=True)
    mode.add_argument("--check", action="store_true", help="check without writing")
    mode.add_argument("--write", action="store_true", help="update marked mechanical sections only")
    args = parser.parse_args()
    root = Path.cwd().resolve()
    files = subprocess.check_output(["git", "ls-files", "-z"], cwd=root).decode("utf-8").split("\0")[:-1]
    files = sorted(set(files))
    errors = []
    missing = [f for f in files if not (root / f).is_file()]
    if missing:
        print("Tracked files missing: " + ", ".join(missing))
        return 1
    documents = {}
    raw_documents = {}
    for f in files:
        if f.endswith(".md"):
            data = (root / f).read_bytes()
            if data.startswith(b"MZ"):
                continue
            try:
                documents[f] = data.decode("utf-8-sig").replace("\r\n", "\n")
                raw_documents[f] = data
            except UnicodeDecodeError:
                errors.append(f"{f}: not UTF-8 Markdown")
    for name, marker, generated in [("README.md", "stats", stats(files, root)),
                                     ("INDEX.md", "inventory", inventory(files, root))]:
        text = documents.get(name, "")
        start, end = f"<!-- {marker}:start -->", f"<!-- {marker}:end -->"
        if text.count(start) != 1 or text.count(end) != 1 or text.find(start) > text.find(end):
            errors.append(f"{name}: expected one ordered {marker} marker pair")
            continue
        expected = text[:text.index(start) + len(start)] + "\n" + generated + "\n" + text[text.index(end):]
        if expected != text:
            if args.write:
                raw = raw_documents[name]
                left = raw.index(start.encode()) + len(start)
                right = raw.index(end.encode())
                newline = b"\r\n" if b"\r\n" in raw else b"\n"
                body = generated.encode("utf-8").replace(b"\n", newline)
                (root / name).write_bytes(raw[:left] + newline + body + newline + raw[right:])
                documents[name] = expected
            else:
                errors.append(f"{name}: stale {marker}; run --write")
    indexed = {unquote(urlsplit(link).path) for link in links(documents.get("INDEX.md", ""))}
    for f in files:
        if source_language(f) and not f.startswith("scripts/") and f not in indexed:
            errors.append(f"INDEX.md: source missing: {f}")
    for name, text in documents.items():
        for link in links(text):
            parts = urlsplit(link)
            if parts.scheme or parts.netloc:
                if "github.com/93hai/hoc" in link or "93hai%2Fhoc" in link:
                    errors.append(f"{name}: old repository URL: {link}")
                continue
            target = (root / name).parent.joinpath(unquote(parts.path)).resolve() if parts.path else root / name
            if not target.is_relative_to(root) or not target.exists():
                errors.append(f"{name}: invalid path: {link}")
                continue
            relative = target.relative_to(root).as_posix()
            tracked = relative in files if target.is_file() else any(
                f.startswith(relative.rstrip("/") + "/") or relative == "." for f in files)
            if not tracked:
                errors.append(f"{name}: target not tracked: {link}")
                continue
            if parts.fragment and target.suffix.lower() == ".md":
                if relative not in documents or unquote(parts.fragment) not in anchors(documents[relative]):
                    errors.append(f"{name}: invalid anchor: {link}")
    for error in errors:
        print(error)
    print(f"Checked {len(files)} tracked files, {len(documents)} UTF-8 Markdown documents; {len(errors)} error(s).")
    return bool(errors)


if __name__ == "__main__":
    raise SystemExit(main())
