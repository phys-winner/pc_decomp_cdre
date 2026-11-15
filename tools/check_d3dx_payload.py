"""Check the stock package for the D3DX9 image and D3D9 shader programs."""

import argparse
from pathlib import Path
import re
import struct
import zipfile


VERSION = re.compile(rb"[\x00-\x04][\x02\x03][\xfe\xff]\xff")
WORD = struct.Struct("<I")
NO_OPERANDS = {0, 28, 29, 39, 42, 43, 44}  # NOP and the flow-control terminators


def sm_program_offsets(data):
    """Walk the SM2/SM3 instruction and comment lengths through the END token."""
    for version in VERSION.finditer(data):
        position = version.end()
        instruction = False
        while position + 4 <= len(data):
            token, = WORD.unpack_from(data, position)
            if token == 0xFFFF:
                if instruction:
                    yield version.start()
                break
            opcode = token & 0xFFFF
            if opcode == 0xFFFE and not token & 0x80000000:
                position += 4 * (1 + ((token >> 16) & 0x7FFF))
                continue
            if token & 0xE0000000 or not (opcode <= 48 or 64 <= opcode <= 96):
                break
            length = (token >> 24) & 15
            if not length:
                if opcode not in NO_OPERANDS:
                    break
            elif position + 4 * (length + 1) <= len(data):
                operand, = WORD.unpack_from(data, position + 4)
                if opcode != 31 and not operand & 0x80000000:
                    break
                instruction = True
            else:
                break
            position += 4 * (length + 1)


def check_apk(apk):
    with zipfile.ZipFile(apk) as archive:
        for name in archive.namelist():
            if name.lower().replace("\\", "/").rsplit("/", 1)[-1] == "d3dx9_43.dll":
                raise ValueError(f"D3DX9 image is packaged in {name}")
            first = next(sm_program_offsets(archive.read(name)), None)
            if first is not None:
                raise ValueError(f"D3D9 SM2 or SM3 token stream in {name} at 0x{first:x}")


if __name__ == "__main__":
    parser = argparse.ArgumentParser(description=__doc__)
    parser.add_argument("apk", type=Path)
    args = parser.parse_args()
    try:
        check_apk(args.apk)
    except ValueError as error:
        parser.error(str(error))
    print("PASS · no d3dx9_43.dll or SM2/SM3 token streams")
