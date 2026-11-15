"""Compare the loader's native seams with their original lifts on Android: the AI net's node
search (0x00421FB0, native skip of non-matching iterations) and zlib's inflate_fast
(0x006CF370, registers in locals)."""
import argparse
import random
import struct
import subprocess
import unittest
import zlib

from build_android import CLANG, ROOT
from native_math import LOCAL_REGISTERS_BEGIN, LOCAL_REGISTERS_END, native_math
from test_menu_gestures import method

SEAMS = (("functions_0004.c", "00421FB0", "ainet"), ("functions_0050.c", "006CF370", "inflate"))


def bodies(file, address):
    source = (ROOT / "generated/crashday" / file).read_text(encoding="utf-8")
    signature = f"void sub_{address}(void)"
    original = method(source, signature) + "\n"
    return original, native_math(original.encode()).decode()


def fixed_tables():
    """zlib's lenfix[512] and distfix[32] (inffixed.h) as linked into crashday.exe."""
    image = (ROOT / "generated/input/crashday.exe").read_bytes()
    lenfix = image.find(bytes.fromhex("60070000" "00085000" "00081000" "14087300"))
    distfix = image.find(bytes.fromhex("10050100" "17050101" "13051100"))
    assert lenfix >= 0 and distfix >= 0 and image.find(bytes.fromhex("10050100" "17050101" "13051100"), distfix + 1) < 0
    return image[lenfix:lenfix + 2048], image[distfix:distfix + 128]


def fixed_streams(count=48):
    """Raw deflate streams with fixed Huffman codes over data with literals and near/far matches."""
    rng = random.Random(20261114)
    streams = []
    for n in range(count):
        data = bytearray()
        size = rng.choice((300, 3000, 40000, 120000))
        while len(data) < size:
            if data and rng.random() < 0.55:
                back = rng.randint(1, min(len(data), 32768 if n % 3 else 300))
                length = rng.randint(3, 300)
                for _ in range(length):
                    data.append(data[-back])
            else:
                data.extend(rng.randbytes(rng.randint(1, 40)) if n % 2 else
                            bytes(rng.choice(b"etaoin shrdlu,.\n") for _ in range(rng.randint(1, 60))))
        compressor = zlib.compressobj(9, zlib.DEFLATED, -15, 9, zlib.Z_FIXED)
        packed = compressor.compress(bytes(data)) + compressor.flush()
        assert packed[0] & 6 == 2, "the first block must use the fixed codes"
        streams.append((bytes(data), packed))
    return streams


class NativeLoaderSourceTest(unittest.TestCase):
    def test_pinned_loader_seams(self):
        original, candidate = bodies(*SEAMS[0][:2])
        self.assertNotIn("ainet_prefix", original)
        self.assertEqual(candidate.count("ainet_prefix(esi, ecx, edx, edi, _xmm[2].f32[0], _xmm[1].f32[0], _xmm[0].f32[0])"), 1)
        original, candidate = bodies(*SEAMS[1][:2])
        self.assertEqual(candidate, LOCAL_REGISTERS_BEGIN + original + LOCAL_REGISTERS_END)
        for _, address, _ in SEAMS:
            with self.assertRaisesRegex(ValueError, "Native math source changed"):
                native_math(f"void sub_{address}(void) {{\n}}\n".encode())

    def test_fixed_streams(self):
        lenfix, distfix = fixed_tables()
        self.assertEqual(len(lenfix), 2048)
        self.assertEqual(len(distfix), 128)
        for data, packed in fixed_streams(4):
            self.assertEqual(zlib.decompress(packed, -15), data)


def main():
    parser = argparse.ArgumentParser(description=__doc__)
    parser.add_argument("--serial", required=True)
    args = parser.parse_args()
    out = ROOT / "build/tests/native-loader"
    out.mkdir(parents=True, exist_ok=True)
    flags = ["--target=aarch64-linux-android26", "-O3", "-fPIC", "-fno-strict-aliasing",
             "-fwrapv", "-ffp-contract=off", "-DRECOMP_X87_WINDOW", "-I" + str(ROOT / "android/runtime")]
    objects = []
    for file, address, name in SEAMS:
        original, candidate = bodies(file, address)
        signature = f"void sub_{address}(void)"
        for kind, body in (("original", original), ("candidate", candidate)):
            source = out / f"{name}_{kind}.c"
            source.write_text('#include "recomp_types.h"\nvoid sub_00422030(void);\n' +
                              body.replace(signature, f"void oracle_{name}_{kind}(void)", 1), encoding="utf-8")
            obj = source.with_suffix(".o")
            subprocess.run([str(CLANG), *flags, "-DRECOMP_GENERATED_CODE", "-DRECOMP_GUEST_PROVENANCE",
                            "-c", str(source), "-o", str(obj)], check=True)
            objects.append(str(obj))
    executable = out / "native-loader"
    subprocess.run([str(CLANG), *flags, str(ROOT / "tools/tests/test_native_loader.c"),
                    *objects, "-o", str(executable), "-lm"], check=True)
    lenfix, distfix = fixed_tables()
    payload = bytearray(lenfix + distfix)
    streams = fixed_streams()
    payload += struct.pack("<I", len(streams))
    for data, packed in streams:
        payload += struct.pack("<II", len(data), len(packed)) + data + packed
    (out / "streams.bin").write_bytes(payload)
    adb = ["adb", "-s", args.serial]
    target = "/data/local/tmp/crashday-native-loader"
    subprocess.run([*adb, "push", str(executable), target], check=True, capture_output=True)
    subprocess.run([*adb, "push", str(out / "streams.bin"), target + ".bin"], check=True, capture_output=True)
    try:
        subprocess.run([*adb, "shell", "chmod", "755", target], check=True)
        result = subprocess.run([*adb, "shell", target, target + ".bin"], capture_output=True, text=True, timeout=600)
        print(result.stdout + result.stderr, end="")
        (out / "result.txt").write_text(result.stdout + result.stderr, encoding="utf-8")
        raise SystemExit(result.returncode)
    finally:
        subprocess.run([*adb, "shell", "rm", "-f", target, target + ".bin"], capture_output=True)


if __name__ == "__main__":
    main()
