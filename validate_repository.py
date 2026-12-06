"""Structural validation for the generated repository."""
from pathlib import Path
import re
import sys

root = Path.cwd()
folders = ["01-Arrays", "02-Strings", "03-Linked-List", "04-Stack", "05-Queue", "06-Recursion", "07-Matrix"]
numbers = []
errors = []
for folder in folders:
    path = root / folder
    files = sorted(path.glob("*.cpp"))
    if len(files) != 40:
        errors.append(f"{folder}: expected 40 C++ files, found {len(files)}")
    for file in files:
        content = file.read_text(encoding="utf-8")
        match = re.search(r"// LeetCode (\d+):", content)
        if not match or not content.strip():
            errors.append(f"{file}: missing metadata or empty")
        else:
            numbers.append(int(match.group(1)))
        if f"]({file.name})" not in (path / "README.md").read_text(encoding="utf-8"):
            errors.append(f"{file}: missing README link")
if len(numbers) != 280 or len(set(numbers)) != 280:
    errors.append(f"expected 280 unique problem numbers, found {len(numbers)} files / {len(set(numbers))} unique")
if errors:
    print("VALIDATION FAILED")
    print("\n".join(errors))
    sys.exit(1)
print(f"VALIDATION PASSED: {len(folders)} folders, {len(numbers)} C++ files, {len(set(numbers))} unique problems")
