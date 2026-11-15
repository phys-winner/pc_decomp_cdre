from pathlib import Path
import struct
import tempfile
import unittest
import zipfile

from check_d3dx_payload import check_apk


class D3DXPayloadTest(unittest.TestCase):
    def test_rejects_d3dx9_image(self):
        with tempfile.TemporaryDirectory() as directory:
            apk = Path(directory) / "test.apk"
            with zipfile.ZipFile(apk, "w") as archive:
                archive.writestr("assets/images/D3DX9_43.DLL", b"")
            with self.assertRaisesRegex(ValueError, "D3DX9 image"):
                check_apk(apk)

    def test_shader_program_and_isolated_version_token(self):
        with tempfile.TemporaryDirectory() as directory:
            apk = Path(directory) / "test.apk"
            for version in (0xFFFF0200, 0xFFFE0300):
                with self.subTest(version=hex(version)):
                    # Version, comment with one word, mov o0/vs or oC0/ps, END.
                    destination = 0xE00F0000 if version == 0xFFFE0300 else 0x800F0800
                    tokens = (version, 0x0001FFFE, 0x0000FFFF, 0x02000001,
                              destination, 0xA0E40000, 0x0000FFFF)
                    with zipfile.ZipFile(apk, "w") as archive:
                        archive.writestr("assets/constants", struct.pack("<I", version))
                    check_apk(apk)
                    with zipfile.ZipFile(apk, "a") as archive:
                        archive.writestr("lib/arm64-v8a/shader.so", struct.pack("<7I", *tokens))
                    with self.assertRaisesRegex(ValueError, "SM2 or SM3 token stream"):
                        check_apk(apk)
