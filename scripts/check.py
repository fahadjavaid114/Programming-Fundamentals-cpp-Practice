"""Check each independent C++ practice source using GCC."""
import pathlib
import subprocess
import sys

ROOT = pathlib.Path(__file__).resolve().parents[1]
sources = sorted(ROOT.glob("assignments/**/*.cpp")) + sorted(ROOT.glob("labs/**/*.cpp"))
failed = []
for path in sources:
    result = subprocess.run(["g++", "-std=c++17", "-fsyntax-only", str(path)])
    print(f"{'PASS' if result.returncode == 0 else 'FAIL'} {path.relative_to(ROOT)}")
    if result.returncode:
        failed.append(path)
print(f"{len(sources) - len(failed)}/{len(sources)} syntax checks passed")
sys.exit(bool(failed) or not sources)
