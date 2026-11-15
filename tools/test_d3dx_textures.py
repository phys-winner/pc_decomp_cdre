"""Exercise the TGA parser and mip generation used by the D3DX parity build."""
import subprocess
import unittest

from build_android import ROOT
from test_cube_surface_lifetime import function
from tests.host_environment import CLANG, environment


class D3DXTextureTest(unittest.TestCase):
    def test_tga_packets_origin_and_mip(self):
        source = (ROOT / "android/host/d3dx9.c").read_text(encoding="utf-8")
        functions = [function(source, signature) for signature in
                     ("static int tga_header(", "static uint8_t *tga_pixels(", "static void tga_mip(")]
        filters = (ROOT / "android/host/d3dx_filter.inc").read_text(encoding="utf-8")
        codec = (ROOT / "android/host/d3dx_bc.inc").read_text(encoding="utf-8")
        out = ROOT / "build/tests/d3dx-texture"
        out.mkdir(parents=True, exist_ok=True)
        (out / "test.c").write_text("#include <assert.h>\n#include <float.h>\n#include <math.h>\n#include <stdint.h>\n#include <stdlib.h>\n#include <string.h>\n"
                                    + "\n".join(functions) + "\n" + codec + filters + r"""
int main(void)
{
    uint8_t uncompressed[] = {0,0,2,0,0,0,0,0,0,0,0,0,2,0,2,0,24,0,
                             1,2,3, 4,5,6, 7,8,9, 10,11,12};
    uint32_t w, h;
    assert(tga_header(uncompressed, sizeof uncompressed, &w, &h) && w == 2 && h == 2);
    uint8_t *p = tga_pixels(uncompressed, sizeof uncompressed, w, h);
    const uint8_t expected[] = {7,8,9,0, 10,11,12,0, 1,2,3,0, 4,5,6,0};
    assert(p && !memcmp(p, expected, sizeof expected));
    uint8_t *scaled = tga_resize(p, w, h, 4, 4, 2);
    assert(scaled && !memcmp(scaled, expected, 4) && !memcmp(scaled + 4, expected, 4));
    assert(!memcmp(scaled + 60, expected + 12, 4));
    free(scaled);
    const uint8_t row[] = {10,10,10,32, 40,40,40,64, 80,80,80,128};
    const uint8_t filtered[] = {23,23,23,50, 29,29,29,52, 55,55,55,88, 67,67,67,109};
    scaled = tga_resize(row, 3, 1, 4, 1, 0x80004);
    assert(scaled && !memcmp(scaled, filtered, sizeof filtered));
    free(scaled);
    tga_mip(p, w, h);
    const uint8_t average[] = {6,7,8,0};
    assert(!memcmp(p, average, sizeof average));
    free(p);
    assert(!tga_pixels(uncompressed, sizeof uncompressed - 1, w, h));

    uint8_t compressed[] = {0,0,10,0,0,0,0,0,0,0,0,0,2,0,2,0,32,0x38,
                           0x81,1,2,3,4, 0x01,5,6,7,8,9,10,11,12};
    assert(tga_header(compressed, sizeof compressed, &w, &h));
    p = tga_pixels(compressed, sizeof compressed, w, h);
    const uint8_t rotated[] = {1,2,3,4, 1,2,3,4, 9,10,11,12, 5,6,7,8};
    assert(p && !memcmp(p, rotated, sizeof rotated));
    free(p);
    compressed[18] = 0x84;
    assert(!tga_pixels(compressed, sizeof compressed, w, h));

    /* Four synthetic parent blocks distinguish per-add rounding from a double sum. */
    const uint8_t parents[] = {
        0x49,0x4a,0xc7,0x39,0xdd,0xd9,0x2e,0xaf, 0x0c,0x63,0x49,0x4a,0xe3,0x82,0xff,0x16,
        0x8a,0x52,0x08,0x42,0xca,0x57,0x10,0x33, 0x0c,0x63,0xc7,0x39,0x43,0xba,0xfb,0x9c
    };
    const uint8_t wanted[] = {0xeb,0x5a,0xe7,0x39,0x05,0xad,0xaf,0xee};
    uint8_t block[8];
    d3dx_bc_level(D3DX_BC1, parents, 8, 8, block, 4, 4, 2, 0);
    assert(!memcmp(block, wanted, sizeof wanted));
    return 0;
}
""", encoding="utf-8")
        env, linker = environment("x64")
        for cmd in ([str(CLANG), "/nologo", "/O2", "/std:c11", "/c", "test.c"],
                    [str(linker), "/nologo", "test.obj", "/out:test.exe"], [str(out / "test.exe")]):
            result = subprocess.run(cmd, cwd=out, env=env, capture_output=True, text=True, timeout=60)
            self.assertEqual(result.returncode, 0, result.stdout + result.stderr)
