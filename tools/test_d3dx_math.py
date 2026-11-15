"""Compare the native D3DX matrices with the pinned lifted scalar implementations."""
import argparse
import subprocess
import unittest

from build_android import CLANG, ROOT
from test_cube_surface_lifetime import function
from tests.host_environment import CLANG as CLANG_CL, environment


def candidate():
    source = (ROOT / "android/host/d3dx_math.c").read_text(encoding="utf-8")
    return source[source.index("static void perspective_fov_lh("):source.index("static uint32_t publish_matrix(")]


class D3DXMathTest(unittest.TestCase):
    def test_native_matrix_contract(self):
        folder = ROOT / "build/tests/d3dx-math-host"
        folder.mkdir(parents=True, exist_ok=True)
        host = folder / "matrix.c"
        host.write_text("#include <assert.h>\n#include <float.h>\n#include <math.h>\n#include <string.h>\n"
                        + candidate() + r"""
int main(void)
{
    const float eye[3] = { 3.0f, -2.0f, 4.0f }, at[3] = { 3.0f, -2.0f, 5.0f }, up[3] = { 0.0f, 1.0f, 0.0f };
    float m[16];
    look_at_lh(m, eye, at, up);
    assert(m[0] == 1.0f && m[5] == 1.0f && m[10] == 1.0f && m[15] == 1.0f);
    assert(m[12] == -3.0f && m[13] == 2.0f && m[14] == -4.0f);
    look_at_lh(m, eye, eye, up);
    assert(m[0] == 0.0f && m[5] == 0.0f && m[10] == 0.0f && m[15] == 1.0f);
    perspective_fov_lh(m, 0x1.921fb6p+0f, 2.0f, 1.0f, 2.0f);
    assert(m[0] == 0.5f && m[5] == 1.0f && m[10] == 2.0f && m[11] == 1.0f && m[14] == -2.0f);
    perspective_fov_lh(m, 0x1.921fb6p+0f, 2.0f, 3.0f, 3.0f);
    assert(m[10] == 3.0f && m[14] == -9.0f);
    perspective_fov_lh(m, NAN, 2.0f, 1.0f, 2.0f);
    assert(isnan(m[0]) && isnan(m[5]) && m[10] == 2.0f);
    return 0;
}
""", encoding="utf-8")
        env, linker = environment("x64")
        for cmd in ([str(CLANG_CL), "/nologo", "/O2", "/std:c11", "/clang:-ffp-contract=off", "/c", host.name],
                    [str(linker), "/nologo", "matrix.obj", "/out:matrix.exe"], [str(folder / "matrix.exe")]):
            result = subprocess.run(cmd, cwd=folder, env=env, capture_output=True, text=True, timeout=60)
            self.assertEqual(result.returncode, 0, result.stdout + result.stderr)


def main():
    parser = argparse.ArgumentParser(description=__doc__)
    parser.add_argument("--serial", required=True)
    args = parser.parse_args()
    folder = ROOT / "build/tests/d3dx-math"
    folder.mkdir(parents=True, exist_ok=True)
    names = ("1202FC3C", "12034881", "120328D9", "12032BF3")
    originals = {}
    for path in (ROOT / "generated/d3dx9").glob("functions_*.c"):
        source = path.read_text(encoding="utf-8")
        for va in names:
            signature = f"void sub_{va}(void) {{"
            if signature in source:
                originals[va] = function(source, signature)
    (folder / "original.inc").write_text("\n".join(originals[va] for va in names), encoding="utf-8")
    (folder / "candidate.inc").write_text(candidate(), encoding="utf-8")
    executable = folder / "oracle"
    subprocess.run([str(CLANG), "--target=aarch64-linux-android26", "-O2", "-fno-strict-aliasing",
                    "-ffp-contract=off", "-fwrapv", "-DRECOMP_X87_WINDOW", "-I" + str(ROOT / "android/runtime"),
                    "-I" + str(folder), str(ROOT / "tools/tests/test_d3dx_math.c"), "-o", str(executable), "-lm"], check=True)
    adb = ["adb", "-s", args.serial]
    target = "/data/local/tmp/crashday-d3dx-math-oracle"
    subprocess.run([*adb, "push", str(executable), target], check=True, capture_output=True)
    try:
        subprocess.run([*adb, "shell", "chmod", "755", target], check=True)
        result = subprocess.run([*adb, "shell", target], capture_output=True, text=True, timeout=60)
        print(result.stdout + result.stderr, end="")
        (folder / "result.txt").write_text(result.stdout + result.stderr, encoding="utf-8")
        raise SystemExit(result.returncode)
    finally:
        subprocess.run([*adb, "shell", "rm", "-f", target], capture_output=True)


if __name__ == "__main__":
    main()
