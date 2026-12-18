"""Turn the counters of an instrumented replay run into the pinned gameplay profile.

1. build_android.py --shared --pgo-generate --output build/pgo/libcrashday.so, then build_apk.py
2. Install that APK and run tools/benchmark.py --serial SERIAL --runs 1 (default 18 s warmup, 90 s window)
3. record_pgo.py PROFRAW (pulled from userdata-BENCHMARK/training.profraw)
"""
import argparse
import json
import os
from pathlib import Path
import subprocess
import tempfile

from build_android import CLANG, ROOT, sha


def metadata(profile_sha, raw_sha, compiler, replay_sha, game_sha):
    return {"schema": 1, "profile_sha256": profile_sha, "compiler": compiler,
            "game_original_sha256": game_sha, "replay_sha256": replay_sha,
            "training_window_seconds": [18, 108], "source_profile_sha256": raw_sha, "sparse": True}


def main():
    parser = argparse.ArgumentParser(description=__doc__, formatter_class=argparse.RawDescriptionHelpFormatter)
    parser.add_argument("profraw", type=Path)
    parser.add_argument("--output", type=Path, default=ROOT / "config/heavy-v1.profdata")
    args = parser.parse_args()
    tool = CLANG.with_name("llvm-profdata" + CLANG.suffix)
    args.output.parent.mkdir(parents=True, exist_ok=True)
    handle, name = tempfile.mkstemp(suffix=".profdata", dir=args.output.parent)
    os.close(handle)
    merged = Path(name)
    try:
        subprocess.run([str(tool), "merge", "-sparse", str(args.profraw), "-o", str(merged)], check=True)
        summary = subprocess.check_output([str(tool), "show", str(merged)], text=True)
        if "Total functions: 0" in summary or "Maximum function count: 0" in summary:
            raise SystemExit("The recording is empty")
        compiler = subprocess.check_output([str(CLANG), "--version"], text=True).splitlines()[0]
        # The path-independent identity of the toolchain: NDK folder name and compiler version line.
        ndk = next(part for part in CLANG.parts if part[:1].isdigit() and part.count(".") >= 2)
        row = metadata(sha(merged), sha(args.profraw), f"Android NDK {ndk} / {compiler}",
                       sha(ROOT / "work/benchmarks/heavy-v1/heavy-v1.rpl"),
                       sha(ROOT / "original/recovered/crashday.exe"))
        os.replace(merged, args.output)
        args.output.with_name(args.output.stem + "-profile.json").write_text(
            json.dumps(row, indent=2) + "\n", encoding="utf-8")
        print(summary)
    finally:
        merged.unlink(missing_ok=True)


if __name__ == "__main__":
    main()
