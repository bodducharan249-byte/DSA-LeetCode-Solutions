"""Build the topic-wise LeetCode C++ repository from the MIT-licensed source corpus.

The corpus provides submission-format snippets and its Markdown catalogue supplies
the canonical problem metadata used by this generator.
"""
from __future__ import annotations

import os
import re
import shutil
from pathlib import Path

ROOT = Path.cwd()
SOURCE = Path(os.environ["TEMP"]) / "leetcode-solutions-source"
CPP_SOURCE = SOURCE / "C++"
CATALOGUES = [SOURCE / name for name in ("0001-1000.md", "1001-2000.md", "2001-3000.md", "README.md")]

TOPICS = [
    ("01-Arrays", "Array", "Arrays store ordered values and support scanning, indexing, prefix computations, sorting, and two-pointer techniques."),
    ("02-Strings", "String", "String problems develop character processing, frequency counting, parsing, and sliding-window techniques."),
    ("03-Linked-List", "Linked List", "Linked-list exercises cover pointer manipulation, reversal, merging, cycle detection, and node reordering."),
    ("04-Stack", "Stack", "Stack problems use last-in-first-out processing for parsing, monotonic structures, and expression-style evaluation."),
    ("05-Queue", "Queue", "Queue exercises include FIFO processing, circular queues, deques, priority queues, and queue-based simulations."),
    ("06-Recursion", "Recursion", "Recursion problems build divide-and-conquer and recursive state exploration skills."),
    ("07-Matrix", "Matrix", "Matrix problems practice two-dimensional traversal, in-place updates, grid simulation, and matrix transformations."),
]

QUEUE_SLUGS = [
    "implement-stack-using-queues", "implement-queue-using-stacks", "design-circular-queue",
    "design-circular-deque", "design-front-middle-back-queue", "design-bounded-blocking-queue",
    "design-most-recently-used-queue", "number-of-students-unable-to-eat-lunch",
    "number-of-recent-calls", "design-hit-counter", "moving-average-from-data-stream",
    "first-unique-number", "sliding-window-maximum", "shortest-subarray-with-sum-at-least-k",
    "jump-game-vi", "constrained-subset-sum", "reveal-cards-in-increasing-order",
    "time-needed-to-buy-tickets", "dota2-senate", "task-scheduler", "course-schedule",
    "course-schedule-ii", "open-the-lock", "walls-and-gates", "keys-and-rooms",
    "employee-importance", "binary-tree-level-order-traversal",
    "binary-tree-zigzag-level-order-traversal", "binary-tree-right-side-view",
    "kth-largest-element-in-a-stream", "find-median-from-data-stream", "top-k-frequent-elements",
    "k-closest-points-to-origin", "last-stone-weight", "reorganize-string",
    "furthest-building-you-can-reach", "ipo", "meeting-rooms-ii", "car-pooling",
    "minimum-number-of-refueling-stops", "smallest-range-covering-elements-from-k-lists",
    "process-tasks-using-servers", "single-threaded-cpu", "seat-reservation-manager",
    "binary-tree-level-order-traversal-ii", "n-ary-tree-level-order-traversal",
    "sliding-window-median", "top-k-frequent-words", "task-scheduler-ii",
    "meeting-rooms-iii", "queue-reconstruction-by-height",
]

# Matrix has no dedicated section in the source catalogue. These genuine matrix/grid
# problems are selected by canonical LeetCode slug and still verified against it.
ROW = re.compile(
    r"^(\d{4})\s*\|\s*\[([^\]]+)\]\((https://leetcode\.com/problems/[^)]+)\)\s*\|\s*\[C\+\+\]\(\./C\+\+/([^)]+\.cpp)\).*?\|\s*_?([^|]+?)_?\s*\|\s*_?([^|]+?)_?\s*\|\s*(Easy|Medium|Hard)\s*\|",
    re.MULTILINE,
)

def records_for_section(path: Path, section: str) -> list[dict]:
    text = path.read_text(encoding="utf-8", errors="replace")
    match = re.search(rf"^## {re.escape(section)}\s*$", text, re.MULTILINE)
    if not match:
        return []
    next_heading = re.search(r"^## ", text[match.end():], re.MULTILINE)
    body = text[match.end(): match.end() + next_heading.start() if next_heading else len(text)]
    return [dict(number=int(m.group(1)), title=m.group(2), url=m.group(3), source=m.group(4), time=m.group(5).strip(), space=m.group(6).strip(), difficulty=m.group(7)) for m in ROW.finditer(body)]

def all_records() -> list[dict]:
    output = []
    for path in CATALOGUES:
        text = path.read_text(encoding="utf-8", errors="replace")
        output.extend(dict(number=int(m.group(1)), title=m.group(2), url=m.group(3), source=m.group(4), time=m.group(5).strip(), space=m.group(6).strip(), difficulty=m.group(7)) for m in ROW.finditer(text))
    # Deduplicate repeated catalogue entries while retaining canonical metadata.
    return list({record["number"]: record for record in output}.values())

def slugify_source(source: str) -> str:
    return source.removesuffix(".cpp")

def select(records: list[dict], used: set[int], count: int = 40) -> list[dict]:
    choices = [r for r in records if r["difficulty"] in {"Easy", "Medium"} and r["number"] not in used and (CPP_SOURCE / r["source"]).is_file()]
    choices.sort(key=lambda r: (0 if r["difficulty"] == "Easy" else 1, r["number"]))
    selected = choices[:count]
    if len(selected) != count:
        raise RuntimeError(f"Needed {count} entries, found {len(selected)}")
    used.update(r["number"] for r in selected)
    return selected

def matching(records: list[dict], pattern: str) -> list[dict]:
    expression = re.compile(pattern)
    return [record for record in records if expression.search(slugify_source(record["source"]))]

def header(record: dict) -> str:
    return (f"// LeetCode {record['number']}: {record['title']}\n"
            f"// Difficulty: {record['difficulty']}\n"
            f"// URL: {record['url']}\n"
            f"// Summary: Solves the task \"{record['title']}\" with a C++17 submission-format approach.\n"
            f"// Time: {record['time']}\n"
            f"// Space: {record['space']}\n\n")

def write_topic(folder: str, intro: str, records: list[dict]) -> None:
    destination = ROOT / folder
    destination.mkdir(exist_ok=True)
    for existing in destination.glob("*.cpp"):
        existing.unlink()
    lines = [f"# {folder[3:].replace('-', ' ')}", "", intro, "", "**Problems:** 40", "", "| # | LeetCode | Title | Difficulty | Problem | Solution |", "|---:|---:|---|---|---|---|"]
    for serial, record in enumerate(sorted(records, key=lambda r: r["number"]), 1):
        filename = f"{record['number']:04d}-{slugify_source(record['source'])}.cpp"
        source = CPP_SOURCE / record["source"]
        code = source.read_text(encoding="utf-8", errors="replace")
        (destination / filename).write_text(header(record) + code.lstrip(), encoding="utf-8", newline="\n")
        lines.append(f"| {serial} | {record['number']} | {record['title']} | {record['difficulty']} | [LeetCode]({record['url']}) | [{filename}]({filename}) |")
    (destination / "README.md").write_text("\n".join(lines) + "\n", encoding="utf-8", newline="\n")

def main() -> None:
    if not CPP_SOURCE.is_dir():
        raise SystemExit(f"Source corpus not found: {CPP_SOURCE}")
    records = all_records()
    used: set[int] = set()
    chosen: dict[str, list[dict]] = {}
    # Build the constrained topics first so cross-listed problems are allocated
    # where they best demonstrate the syllabus concept.
    chosen["07-Matrix"] = select(matching(records, r"matrix|grid|islands|sudoku|flood|game-of-life|toeplitz|transpose|diagonal|rotting|spiral|rotate-image|reshape"), used)
    linked_records = [r for catalogue in CATALOGUES for r in records_for_section(catalogue, "Linked List")]
    chosen["03-Linked-List"] = select(linked_records, used)
    by_slug = {slugify_source(record["source"]): record for record in records}
    queue_records = [by_slug[slug] for slug in QUEUE_SLUGS if slug in by_slug]
    chosen["05-Queue"] = select(queue_records, used)
    stack_records = [r for catalogue in CATALOGUES for r in records_for_section(catalogue, "Stack")]
    chosen["04-Stack"] = select(stack_records, used)
    recursion_pattern = r"permut|combin|subsets|generate-parentheses|letter-combinations|n-queens|sudoku-solver|word-search|restore-ip|palindrome-partition|different-ways|powx|kth-symbol|gray-code|beautiful-arrangement|expression-add|split-a-string|recursive|tower"
    chosen["06-Recursion"] = select(matching(records, recursion_pattern), used)
    for folder, section in (("02-Strings", "String"), ("01-Arrays", "Array")):
        section_records = [r for catalogue in CATALOGUES for r in records_for_section(catalogue, section)]
        chosen[folder] = select(section_records, used)
    for folder, _, intro in TOPICS:
        write_topic(folder, intro, chosen[folder])
    root_readme = ["# DSA LeetCode Solutions in C++", "", "A topic-wise collection of 280 real LeetCode problems and C++17 submission-format solutions for a university Data Structures and Algorithms assignment.", "", "## Objective", "", "Practice foundational C++ programming and the core data structures in the syllabus through readable, self-contained LeetCode solution files.", "", "## University syllabus coverage", "", "C++ programming, arrays, strings, functions, classes, linked lists, stacks, queues, recursion, matrices, priority queues, deques, circular queues, and simulation.", "", "## Topics", "", "| Topic | Number of Problems |", "|---|---:|"]
    for folder, _, _ in TOPICS:
        root_readme.append(f"| [{folder[3:].replace('-', ' ')}]({folder}/README.md) | 40 |")
    root_readme += ["| **Total** | **280** |", "", "## Using a solution on LeetCode", "", "Open the linked LeetCode problem, copy the corresponding `.cpp` file contents into the editor, and submit. These files intentionally omit `main()` and do not redefine LeetCode-provided node structures.", "", "## Concepts covered", "", "Arrays, strings, linked lists, stacks, queues, priority queues, deques, recursion, matrix traversal, hash tables, two pointers, sliding windows, binary search, sorting, and simulation.", "", "## Source attribution", "", "The implementation snippets were curated from the MIT-licensed [kamyu104/LeetCode-Solutions](https://github.com/kamyu104/LeetCode-Solutions) corpus and augmented here with topic organization and metadata. See `ATTRIBUTION.md`."]
    (ROOT / "README.md").write_text("\n".join(root_readme) + "\n", encoding="utf-8", newline="\n")
    (ROOT / "ATTRIBUTION.md").write_text("# Attribution\n\nC++ solution snippets in this repository are derived from [kamyu104/LeetCode-Solutions](https://github.com/kamyu104/LeetCode-Solutions), licensed under the MIT License. This repository preserves that attribution while reorganizing selected solutions for educational use.\n", encoding="utf-8", newline="\n")

if __name__ == "__main__":
    main()
