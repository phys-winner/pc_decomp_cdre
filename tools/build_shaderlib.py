"""Build android/host/cdr_shader_library.inc from the stock CDX shader archive.

The game loads .fx bytes from sdat002.cdx (AES-128-ECB + zlib, keyed by CRC-32C
of the filename). Each pass is compiled with d3dcompiler_43, translated with the
same MojoShader build the device uses, patched by cdr_patch_source, and assembled
to SPIR-V with the NDK glslc. A stock session looks this file up and does not
compile HLSL or translate bytecode.
"""
import ctypes
import ast
import hashlib
import os
import re
import struct
import subprocess
import sys
import zlib
from pathlib import Path

from Crypto.Cipher import AES

ROOT = Path(__file__).resolve().parents[1]
# ANDROID_NDK_HOME on this machine is r16, whose glslc rejects Vulkan targets.
# Stock SPIR-V is built with the r30 shader-tools the port already ships.
NDK = Path(os.environ.get("LOCALAPPDATA", str(Path.home() / "AppData/Local"))) / "Android/Sdk/ndk/30.0.16248370"
GLSLC = NDK / "shader-tools/windows-x86_64/glslc.exe"
# The shipped d3dcompiler_43.dll is x86. System32's copy is the same compiler, amd64.
D3DCOMPILER = Path(os.environ.get(
    "D3DCOMPILER", r"C:\Windows\System32\d3dcompiler_43.dll"))
MOJO = Path(os.environ.get("MOJO_PREP", Path(os.environ["TEMP"]) / "grok-goal-5eafc816ce6a/implementer/mojo_prep.exe"))
DATA = ROOT / "original/game/data"
OUT = ROOT / "android/host/cdr_shader_library.inc"

KEY_A = bytes.fromhex("0304a010f1040103def3033093c0dea0")
KEY_B = bytes.fromhex("a83fa004f78a33f100ffbeafaf039ffa")
FNV_BASIS = 0xCBF29CE484222325
FNV_PRIME = 0x100000001B3


def crc32c_table():
    table = []
    for i in range(256):
        c = i
        for _ in range(8):
            c = (0x82F63B78 ^ (c >> 1)) if (c & 1) else (c >> 1)
        table.append(c & 0xFFFFFFFF)
    return table


CRC_TABLE = crc32c_table()


def crc32c(data: bytes) -> int:
    crc = 0xFFFFFFFF
    for b in data:
        crc = CRC_TABLE[(crc ^ b) & 0xFF] ^ (crc >> 8)
    return (~crc) & 0xFFFFFFFF


def fnv(data: bytes, h=FNV_BASIS) -> int:
    for b in data:
        h ^= b
        h = (h * FNV_PRIME) & 0xFFFFFFFFFFFFFFFF
    return h


def extract_cdx(path: Path):
    data = path.read_bytes()
    count = struct.unpack_from("<I", data, 4)[0]
    pos = 8
    out = []
    for _ in range(count):
        rec = data[pos:pos + 22]
        key, uncomp, base = struct.unpack_from("<III", rec)
        flag, extra = rec[12], rec[13]
        enc = base + extra
        payload = data[pos + 22:pos + 22 + enc]
        pos += 22 + enc
        raw = payload[:len(payload) // 16 * 16]
        dec = AES.new(KEY_B if flag else KEY_A, AES.MODE_ECB).decrypt(raw)
        plain = zlib.decompress(dec)
        if len(plain) != uncomp:
            raise SystemExit(f"{path.name} {key:#x}: inflate {len(plain)} != {uncomp}")
        out.append((key, plain))
    if pos != len(data):
        raise SystemExit(f"{path.name}: parser ended at {pos}, file is {len(data)}")
    return out


def c_string(text: str) -> str:
    return '"' + text.replace("\\", "\\\\").replace('"', '\\"').replace("\r", "\\r").replace("\n", "\\n") + '"'


def strip_techniques(text: str) -> str:
    """D3DCompile parses technique blocks. A few archive files repeat a technique
    name, which is illegal, while the entry points above them are fine. The
    blocks are not needed to compile an entry point."""
    out = []
    i = 0
    while True:
        m = re.search(r"\btechnique\b", text[i:])
        if not m:
            out.append(text[i:])
            break
        out.append(text[i:i + m.start()])
        start = text.find("{", i + m.end())
        if start < 0:
            break
        depth = 0
        end = None
        for j, ch in enumerate(text[start:], start):
            if ch == "{":
                depth += 1
            elif ch == "}":
                depth -= 1
                if depth == 0:
                    end = j + 1
                    break
        if end is None:
            break
        i = end
    return "".join(out)


def constant_table(bc: bytes):
    """D3DXSHADER_CONSTANTTABLE. Offsets are from the table, which follows the CTAB fourcc."""
    idx = bc.find(b"CTAB")
    if idx < 0:
        return []
    table = bc[idx + 4:]
    if len(table) < 28:
        return []
    _size, _creator, _version, count, cinfo, _flags, _target = struct.unpack_from("<7I", table)
    out = []
    for i in range(count):
        base = cinfo + 20 * i
        if base + 20 > len(table):
            break
        name_off, regset, reg, nreg, _res, tinfo, default = struct.unpack_from("<IHHHHII", table, base)
        if tinfo + 16 > len(table) or name_off >= len(table):
            continue
        end = table.find(b"\0", name_off)
        name = table[name_off:end].decode("latin1")
        klass, _typ, rows, cols, _elements, _members, _sinfo = struct.unpack_from("<6HI", table, tinfo)
        defaults = None
        if default and nreg and default + nreg * 16 <= len(table):
            defaults = struct.unpack_from("<" + "f" * (nreg * 4), table, default)
        out.append((name, regset, reg, nreg, klass, rows, cols, defaults))
    return out


def compile_hlsl(compiler, source: bytes, entry: str, profile: str):
    code = ctypes.c_void_p()
    errors = ctypes.c_void_p()
    hr = compiler(
        source, len(source), None, None, None,
        # 0x1000 is D3DCOMPILE_ENABLE_BACKWARDS_COMPATIBILITY. ps_1_x is gone from
        # this compiler; the flag upgrades those targets to shader model 2 and
        # leaves column-major packing (the D3DCompile default) alone.
        entry.encode(), profile.encode(), 0x1000, 0,
        ctypes.byref(code), ctypes.byref(errors),
    )
    def blob_bytes(ptr):
        if not ptr:
            return b""
        vtable = ctypes.cast(ctypes.cast(ptr, ctypes.POINTER(ctypes.c_void_p))[0], ctypes.POINTER(ctypes.c_void_p))
        get = ctypes.WINFUNCTYPE(ctypes.c_void_p, ctypes.c_void_p)(vtable[3])
        size = ctypes.WINFUNCTYPE(ctypes.c_size_t, ctypes.c_void_p)(vtable[4])
        release = ctypes.WINFUNCTYPE(ctypes.c_ulong, ctypes.c_void_p)(vtable[2])
        n = size(ptr)
        raw = ctypes.string_at(get(ptr), n) if n else b""
        release(ptr)
        return raw
    err = blob_bytes(errors.value)
    bc = blob_bytes(code.value)
    if hr < 0 or not bc:
        raise RuntimeError(f"{entry}/{profile} hr={hr & 0xFFFFFFFF:08X}: {err.decode('latin1', 'replace')[:500]}")
    return bc


def mojo(bytecode: bytes, pixel: int, mask: int, work: Path):
    blob = work / f"s_{hashlib.sha1(bytecode).hexdigest()[:12]}_{mask}.bin"
    blob.write_bytes(bytecode)
    proc = subprocess.run([str(MOJO), str(blob), str(pixel), str(mask), "0"], capture_output=True)
    if proc.returncode != 0:
        raise RuntimeError(proc.stderr.decode("latin1", "replace")[:500])
    text = proc.stdout.decode("latin1")
    major = int(re.search(r"MAJOR (\d+)", text).group(1))
    g = re.search(r"GLSL (\d+)\r?\n", text)
    glen = int(g.group(1))
    start = g.end()
    glsl = text[start:start + glen]
    rest = text[start + glen + 1:]
    attrs, samps, unis = [], [], []
    section = None
    for line in rest.splitlines():
        if line.startswith("ATTR "):
            section = "a"
            continue
        if line.startswith("SAMP "):
            section = "s"
            continue
        if line.startswith("UNI "):
            section = "u"
            continue
        if line == "END":
            break
        parts = line.split(" ", 2 if section != "u" else 4)
        if section == "a" and len(parts) >= 3:
            attrs.append((int(parts[0]), int(parts[1]), parts[2]))
        elif section == "s" and len(parts) >= 3:
            samps.append((int(parts[0]), int(parts[1]), parts[2]))
        elif section == "u" and len(parts) >= 5:
            unis.append((int(parts[0]), int(parts[1]), int(parts[2]), int(parts[3]), parts[4]))
    return major, glsl, attrs, samps, unis


# Varying locations are assigned once, by name, so a vertex output and the
# fragment input that share io_<usage>_<index> land on the same location.
VARYING_LOC = {}
PREC_WORD = re.compile(r"\b(?:lowp|mediump|highp)\s+")


def check_stock_uniforms(glsl, pixel, unis):
    """Keep the generated std140 layout in sync with pack_library_ubo."""
    stage = "ps" if pixel else "vs"
    registers = sum(count or 1 for typ, _reg, count, const, _name in unis if typ == 0 and not const)
    expected = [f"uniform vec4 {stage}_uniforms_vec4[{registers}];"] if registers else []
    if pixel:
        expected += ["uniform int vpAlphaFunc;", "uniform float vpAlphaRef;"]
    else:
        expected += ["uniform float vpFlip;", "uniform vec2 vpHalfPixel;", "uniform vec2 portRoll;"]
    actual = [line.strip() for line in glsl.splitlines()
              if line.strip().startswith("uniform ") and not line.strip().startswith("uniform sampler")]
    if actual != expected or registers + (2 if pixel else 3) > 32:
        raise ValueError(f"Unexpected {stage} uniform layout: {actual}")


def mediump_highp_temporaries(glsl):
    """Whole-register, whole-shader dependency closure for precision sinks.

    Track assignments backwards (including swizzled writes and register reuse)
    from texture calls, depth writes and comparisons, including alpha testing.
    This deliberately overestimates dependencies.
    """
    temp = r"\b(?:ps_)?r\d+\b"
    keep = set()
    # Alpha testing compares ps_oC0 inside a helper, without naming its
    # temporary inputs at the call site. Track that output as a sink too.
    alpha_test = bool(re.search(r"\bvoid_alpha_test\s*\(", glsl))
    for call in re.finditer(r"\b(?:texture\w*|texelFetch\w*)\s*\(", glsl):
        start, depth, end = call.end(), 1, call.end()
        while end < len(glsl) and depth:
            depth += (glsl[end] == "(") - (glsl[end] == ")")
            end += 1
        # All arguments includes coordinates, projection, derivatives and LOD.
        keep.update(re.findall(temp, glsl[start:end]))
    assignments = []
    for statement in glsl.split(";"):
        if alpha_test and re.search(r"\bps_oC0(?:\.[xyzwrgba]+)?\s*[+*/-]?=(?!=)", statement):
            keep.update(re.findall(temp, statement))
        if "gl_FragDepth" in statement or re.search(r"[<>]|==|!=|\b(?:greaterThan|lessThan|equal|notEqual)\w*\s*\(", statement):
            keep.update(re.findall(temp, statement))
        for m in re.finditer(r"\b((?:ps_)?r\d+)(?:\.[xyzwrgba]+)?\s*[+*/-]?=(?!=)(.*)", statement, re.S):
            assignments.append((m[1], set(re.findall(temp, m[2]))))
    while True:
        before = len(keep)
        for dest, sources in assignments:
            if dest in keep:
                keep.update(sources)
        if len(keep) == before:
            return keep


def vulkanize(glsl: str, pixel: int, attr_names, ps_mediump=False):
    """GLSL ES (loose uniforms, GL clip space) -> Vulkan GLSL 450.

    Non-sampler uniforms become one std140 vec4 each inside set=stage binding 0
    (a vec4 array keeps its name and its element count). Scalars and short
    vectors are the .x/.xy/.xyz of that slot. Samplers are set=stage binding 1+.
    Vertex attributes get the same locations glBindAttribLocation uses.
    The GL depth remap is dropped: Vulkan NDC z is already 0..1.
    Fragment defaults allow relaxed arithmetic, but varyings, uniform slots and
    all register temporaries retain high precision to protect texture coordinates.
    """
    protected = mediump_highp_temporaries(glsl) if pixel and ps_mediump else set()
    block = []
    macros = []
    samplers = []
    body = []
    stage_set = 1 if pixel else 0
    for line in glsl.splitlines():
        stripped = line.strip()
        if stripped.startswith("precision "):
            continue
        if stripped.startswith("#version"):
            body.append("#version 450")
            continue
        if not pixel and "gl_Position.z = gl_Position.z * 2.0 - gl_Position.w;" in line:
            continue
        line = PREC_WORD.sub("", line)
        stripped = line.strip()
        samp = re.match(r"uniform\s+(sampler\w+)\s+(\w+)\s*;", stripped)
        if samp:
            samplers.append((samp.group(1), samp.group(2)))
            continue
        uni = re.match(r"uniform\s+(\w+)\s+(\w+)\s*(?:\[\s*(\d+)\s*\])?\s*;", stripped)
        if uni:
            typ, name, count = uni.group(1), uni.group(2), uni.group(3)
            if typ == "vec4" and count:
                block.append(f"    vec4 {name}[{count}];")
            elif typ == "vec4":
                block.append(f"    vec4 {name};")
            elif typ == "vec3":
                block.append(f"    vec4 cdr_{name};")
                macros.append(f"#define {name} cdr_{name}.xyz")
            elif typ == "vec2":
                block.append(f"    vec4 cdr_{name};")
                macros.append(f"#define {name} cdr_{name}.xy")
            elif typ == "float":
                block.append(f"    vec4 cdr_{name};")
                macros.append(f"#define {name} cdr_{name}.x")
            elif typ == "int":
                block.append(f"    vec4 cdr_{name};")
                if pixel and name == "vpAlphaFunc":
                    macros.append("layout(constant_id = 0) const int vpAlphaFunc = 8;")
                else:
                    macros.append(f"#define {name} int(cdr_{name}.x + 0.5)")
            else:
                raise RuntimeError(f"unhandled uniform {typ} {name}")
            continue
        vary = re.match(r"(in|out)\s+vec4\s+(io_\d+_\d+)\s*;", stripped)
        if vary:
            kind, name = vary.group(1), vary.group(2)
            if name not in VARYING_LOC:
                VARYING_LOC[name] = len(VARYING_LOC)
            precision = "highp " if pixel and kind == "in" else ""
            body.append(f"layout(location={VARYING_LOC[name]}) {kind} {precision}vec4 {name};")
            continue
        if pixel:
            # Register reuse and swizzled writes make tracking only UV copies
            # fragile. Keep every MojoShader temporary register highp instead.
            line = re.sub(r"\bvec4\s+((?:ps_)?r\d+)\b", r"highp vec4 \1", line)
            if ps_mediump:
                line = re.sub(r"highp vec4 ((?:ps_)?r\d+)\b",
                              lambda m: ("highp" if m[1] in protected else "mediump") + " vec4 " + m[1], line)
                line = re.sub(r"\bvec4\s+(ps_t\d+)\b", r"highp vec4 \1", line)
            if stripped == "void_alpha_test();":
                body.append("    if (vpAlphaFunc != 8) void_alpha_test();")
                continue
            outc = re.match(r"out\s+vec4\s+(ps_oC\d+)\s*;", stripped)
            if outc:
                idx = int(re.search(r"(\d+)$", outc.group(1)).group(1))
                body.append(f"layout(location={idx}) out vec4 {outc.group(1)};")
                continue
        else:
            inn = re.match(r"in\s+vec4\s+(\w+)\s*;", stripped)
            if inn and inn.group(1) in attr_names:
                body.append(f"layout(location={attr_names[inn.group(1)]}) in vec4 {inn.group(1)};")
                continue
        body.append(line)
    insert = []
    if pixel:
        insert += ["precision mediump float;", "precision mediump int;",
                   "precision mediump sampler2D;"]
        insert += [f"precision mediump {typ};" for typ in
                   sorted({typ for typ, _name in samplers} - {"sampler2D"})]
        block = [line.replace("vec4 ", "highp vec4 ", 1) for line in block]
    if block:
        insert.append(f"layout(std140, set={stage_set}, binding=0) uniform CdrBlock {{")
        insert.extend(block)
        insert.append("};")
        insert.extend(macros)
    for i, (typ, name) in enumerate(samplers):
        precision = "highp " if pixel and ps_mediump else ""
        insert.append(f"layout(set={stage_set}, binding={i + 1}) uniform {precision}{typ} {name};")
    if body and body[0].startswith("#version"):
        body = [body[0]] + insert + body[1:]
    else:
        body = ["#version 450"] + insert + body
    return "\n".join(body) + "\n"


def spirv(glsl: str, pixel: int, work: Path, tag: str, attr_names, ps_mediump=False):
    src = work / f"{tag}.vk.glsl"
    dst = work / f"{tag}.spv"
    src.write_text(vulkanize(glsl, pixel, attr_names, ps_mediump), encoding="utf-8", newline="\n")
    stage = "frag" if pixel else "vert"
    proc = subprocess.run(
        [str(GLSLC), "--target-env=vulkan1.0", "-O", f"-fshader-stage={stage}", str(src), "-o", str(dst)],
        capture_output=True)
    if proc.returncode != 0:
        err = proc.stderr.decode("latin1", "replace")
        raise RuntimeError(f"{tag}\n{err}")
    words = struct.unpack("<" + "I" * (dst.stat().st_size // 4), dst.read_bytes())
    return words


def update_fixed_fragment(work: Path):
    host = ROOT / "android/host"
    spv = work / "fixed-fragment.spv"
    subprocess.run([str(GLSLC), "--target-env=vulkan1.0", "-fshader-stage=frag",
                    str(host / "shaders/ff.frag"), "-o", str(spv)], check=True)
    words = tuple(word for word, in struct.iter_unpack("<I", spv.read_bytes()))
    body = ", ".join(f"0x{word:08X}u" for word in words)
    path = host / "cdr_vk_ff.inc"
    old = r"static const uint32_t cdr_ff_ps_spv\[\] = \{[^}]+\};\nstatic const unsigned cdr_ff_ps_spv_len = \d+;"
    new = (f"static const uint32_t cdr_ff_ps_spv[] = {{ {body} }};\n"
           f"static const unsigned cdr_ff_ps_spv_len = {len(words)};")
    output, replacements = re.subn(old, new, path.read_text(encoding="utf-8"))
    if replacements != 1:
        raise RuntimeError("Fixed Vulkan fragment shader entry missing or repeated")
    path.write_text(output, encoding="utf-8", newline="\n")


def update_fixed_vertex(work: Path):
    host = ROOT / "android/host"
    spv = work / "fixed-vertex.spv"
    subprocess.run([str(GLSLC), "--target-env=vulkan1.0", "-fshader-stage=vert",
                    str(host / "shaders/ff.vert"), "-o", str(spv)], check=True)
    words = tuple(word for word, in struct.iter_unpack("<I", spv.read_bytes()))
    body = ", ".join(f"0x{word:08X}u" for word in words)
    path = host / "cdr_vk_ff.inc"
    pattern = r"static const uint32_t cdr_ff_vs_spv\[\] = \{[^}]+\};\nstatic const unsigned cdr_ff_vs_spv_len = \d+;"
    entry = (f"static const uint32_t cdr_ff_vs_spv[] = {{ {body} }};\n"
             f"static const unsigned cdr_ff_vs_spv_len = {len(words)};")
    output, count = re.subn(pattern, lambda _: entry, path.read_text(encoding="utf-8"))
    if count != 1:
        raise RuntimeError("Fixed Vulkan vertex shader entry missing or repeated")
    path.write_text(output, encoding="utf-8", newline="\n")


def update_blit_vertex(work: Path):
    host = ROOT / "android/host"
    spv = work / "blit-vertex.spv"
    subprocess.run([str(GLSLC), "--target-env=vulkan1.0", "-fshader-stage=vert",
                    str(host / "shaders/blit.vert"), "-o", str(spv)], check=True)
    words = tuple(word for word, in struct.iter_unpack("<I", spv.read_bytes()))
    body = ", ".join(f"0x{word:08X}u" for word in words)
    path = host / "cdr_vk_ff.inc"
    pattern = r"static const uint32_t cdr_blit_vs_spv\[\] = \{[^}]+\};\nstatic const unsigned cdr_blit_vs_spv_len = \d+;"
    entry = (f"static const uint32_t cdr_blit_vs_spv[] = {{ {body} }};\n"
             f"static const unsigned cdr_blit_vs_spv_len = {len(words)};")
    output, count = re.subn(pattern, lambda _: entry, path.read_text(encoding="utf-8"))
    if count == 0:
        output = path.read_text(encoding="utf-8") + "\n" + entry + "\n"
    elif count != 1:
        raise RuntimeError("Blit vertex shader entry repeated")
    path.write_text(output, encoding="utf-8", newline="\n")


def update_depth_fragments(work: Path):
    host = ROOT / "android/host"
    path = host / "cdr_vk_ff.inc"
    output = path.read_text(encoding="utf-8")
    for shader, prefix in (("ui_depth", "cdr_ui_depth"), ("ui_promotion", "cdr_ui_promotion")):
        for ms in ((0, 1, 2) if shader == "ui_promotion" else (0, 1)):
            spv = work / f"{shader}-{ms}.spv"
            command = [str(GLSLC), "--target-env=vulkan1.0", "-fshader-stage=frag"]
            if ms == 2:
                command.append("-DNO_DEPTH=1")
            elif ms:
                command.append("-DDEPTH_MS=1")
            subprocess.run(command + [str(host / f"shaders/{shader}.frag"), "-o", str(spv)], check=True)
            words = tuple(word for word, in struct.iter_unpack("<I", spv.read_bytes()))
            name = f"{prefix}_{ms}_spv"
            body = ", ".join(f"0x{word:08X}u" for word in words)
            entry = (f"static const uint32_t {name}[] = {{ {body} }};\n"
                     f"static const unsigned {name}_len = {len(words)};")
            pattern = rf"static const uint32_t {name}\[\] = \{{[^}}]+\}};\nstatic const unsigned {name}_len = \d+;"
            if re.search(pattern, output):
                output = re.sub(pattern, lambda _: entry, output)
            else:
                output += "\n" + entry + "\n"
    path.write_text(output, encoding="utf-8", newline="\n")


def inline(name, files, stack=()):
    if name in stack:
        raise SystemExit(f"include cycle {' -> '.join(stack + (name,))}")
    text = files[name].replace("\r\n", "\n")
    def repl(match):
        inc = match.group(1)
        if inc not in files:
            raise SystemExit(f"{name} includes missing {inc}")
        return "\n" + inline(inc, files, stack + (name,)) + "\n"
    return re.sub(r'^\s*#\s*include\s+"([^"]+)"', repl, text, flags=re.M)


def top_level_decls(text):
    decls = []
    depth = 0
    for line in text.splitlines():
        if depth == 0:
            m = re.match(r"\s*(texture|sampler2D|samplerCUBE|sampler|float[1-4]x[1-4]|float4|float3|float2|float|int|bool|dword)\s+(\w+)", line)
            if m and "compile " not in line and not line.strip().startswith("//"):
                kind, ident = m.group(1), m.group(2)
                decls.append((kind, ident))
        depth += line.count("{") - line.count("}")
        if depth < 0:
            depth = 0
    return decls


def techniques(text):
    found = []
    for m in re.finditer(r"\btechnique\s+(\w+)", text):
        start = text.find("{", m.end())
        depth = 0
        body = ""
        for i, ch in enumerate(text[start:], start):
            if ch == "{":
                depth += 1
            elif ch == "}":
                depth -= 1
                if depth == 0:
                    body = text[start:i + 1]
                    break
        passes = []
        for pm in re.finditer(r"\bpass\s+(\w+)", body):
            pstart = body.find("{", pm.end())
            pd = 0
            pbody = ""
            for i, ch in enumerate(body[pstart:], pstart):
                if ch == "{":
                    pd += 1
                elif ch == "}":
                    pd -= 1
                    if pd == 0:
                        pbody = body[pstart:i + 1]
                        break
            shaders = {}
            for sm in re.finditer(r"\b(VertexShader|PixelShader)\s*=\s*compile\s+(vs_\d+_\d+|ps_\d+_\d+)\s+(\w+)\s*\(", pbody):
                shaders[sm.group(1)] = (sm.group(2), sm.group(3))
            passes.append((pm.group(1), shaders))
        found.append((m.group(1), passes))
    return found


def add_mediump_variants():
    """Rebuild from canonical stored GLSL; refuse any default SPIR-V drift.

    This path needs only NDK glslc, not the original HLSL compiler/Mojo helper.
    Fixed-function and other standalone modules are deliberately untouched.
    """
    original = OUT.read_text(encoding="utf-8")
    # Refresh existing variants without changing any canonical GLSL/defaults.
    original = re.sub(r"^static const uint32_t cdr_spv_mp_\d+\[\] = \{[^}]+\};\n", "", original, flags=re.M)
    original = re.sub(r", cdr_spv_mp_\d+, \d+, \d+(?= \},$)", "", original, flags=re.M)
    original = re.sub(r", NULL, 0, 0(?= \},$)", "", original, flags=re.M)
    work = ROOT / "build/shaderlib-h8"
    work.mkdir(parents=True, exist_ok=True)
    defaults = dict(re.findall(r"static const uint32_t cdr_spv_(\d+)\[\] = \{([^}]+)\};", original))
    sources = dict(re.findall(r'static const char cdr_glsl_(\d+)\[\] = (".*");', original))
    rows = re.findall(r"^  \{ [01], .*cdr_glsl_\d+.* \},$", original, re.M)
    VARYING_LOC.clear()
    additions, replacements = [], []
    baseline = {}
    for row in rows:
        i = re.search(r"cdr_glsl_(\d+)", row)[1]
        pixel = int(row.split("{")[1].split(",")[0])
        glsl = ast.literal_eval(sources[i])
        attrs = re.search(rf"cdr_attr_{i}\[\] = \{{(.*?)\}};", original)
        names = re.findall(r'\{\d+, \d+, "(\w+)"\}', attrs[1]) if attrs else []
        mapping = {name: n for n, name in enumerate(names)}
        old = tuple(int(w, 16) for w in re.findall(r"0x([0-9a-fA-F]+)u", defaults[i]))
        rebuilt = spirv(glsl, pixel, work, f"default_{i}", mapping)
        if rebuilt != old:
            raise SystemExit(f"Default SPIR-V drift for shader {i}; library not written")
        baseline[i] = hashlib.sha256(struct.pack("<" + "I" * len(old), *old)).hexdigest()
        if pixel:
            words = spirv(glsl, pixel, work, f"mediump_{i}", mapping, True)
            additions.append(f"static const uint32_t cdr_spv_mp_{i}[] = {{" + ", ".join(f"0x{w:08x}u" for w in words) + "};\n")
            extra = f", cdr_spv_mp_{i}, {len(words)}, {len(mediump_highp_temporaries(glsl))}"
        else:
            extra = ", NULL, 0, 0"
        replacements.append((row, row[:-3] + extra + " },"))
    output = original
    for old, new in replacements:
        output = output.replace(old, new)
    output = output.replace("static const cdr_lib_shader cdr_shaders[]", "".join(additions) + "static const cdr_lib_shader cdr_shaders[]")
    OUT.write_text(output, encoding="utf-8", newline="\n")
    import json
    evidence = ROOT / "work/evidence/066-vk-scene-20261204/h9"
    evidence.mkdir(parents=True, exist_ok=True)
    (evidence / "default-spirv-sha256.json").write_text(json.dumps(baseline, indent=2) + "\n", encoding="utf-8")
    print(f"Verified {len(baseline)} default blobs byte-identical; added {len(additions)} pixel variants")


def main():
    if "--ps-mediump-existing" in sys.argv:
        add_mediump_variants()
        return
    if not MOJO.is_file():
        raise SystemExit(f"mojo_prep missing: {MOJO}")
    if not GLSLC.is_file():
        raise SystemExit(f"glslc missing: {GLSLC}")
    entries = extract_cdx(DATA / "sdat002.cdx")
    texts = {}
    by_hash = {key: plain for key, plain in entries}
    # Name every text entry. Known effect names plus include names discovered from source.
    known = [
        "debug_shadowsstatic.fx", "debug_texture.fx", "debug_texturestatic.fx", "debug_alpha.fx",
        "debug_alphastatic.fx", "specular.fx", "specularstatic_2_0.fx", "specularstatic_1_1.fx",
        "gamma.fx", "postfx.fx", "diffuse.fx", "diffusestatic.fx", "debug_diffuse.fx",
        "debug_diffusestatic.fx", "debug_shadows.fx", "specularstatic_0_0.fx", "envmap.fx",
        "envmapalpha.fx", "chrome.fx", "projector_map.fx",
    ]
    named = {}
    for name in known:
        h = crc32c(name.encode())
        if h not in by_hash:
            raise SystemExit(f"missing {name} {h:#x}")
        named[name] = by_hash[h]
    pending = {key: plain for key, plain in entries if key not in {crc32c(n.encode()) for n in known}}
    includes = set()
    for plain in by_hash.values():
        if b"\0" in plain[:16]:
            continue
        try:
            text = plain.decode("latin1")
        except Exception:
            continue
        includes.update(re.findall(r'#\s*include\s+"([^"]+)"', text))
    for name in sorted(includes):
        h = crc32c(name.encode())
        if h in by_hash:
            named[name] = by_hash[h]
            pending.pop(h, None)
    if pending:
        print("unnamed CDX entries (kept by content hash):")
        for key, plain in pending.items():
            print(f"  {key:#010x} {len(plain)} {plain[:40]!r}")
            try:
                text = plain.decode("latin1")
            except Exception:
                continue
            if "technique" in text:
                named[f"unnamed_{key:08x}.fx"] = plain
    files = {name: blob.decode("latin1") for name, blob in named.items()}
    compiler_fn = ctypes.WINFUNCTYPE(
        ctypes.c_long, ctypes.c_void_p, ctypes.c_size_t, ctypes.c_char_p, ctypes.c_void_p, ctypes.c_void_p,
        ctypes.c_char_p, ctypes.c_char_p, ctypes.c_uint, ctypes.c_uint,
        ctypes.POINTER(ctypes.c_void_p), ctypes.POINTER(ctypes.c_void_p))(("D3DCompile", ctypes.WinDLL(str(D3DCOMPILER))))
    work = MOJO.parent / "shaderlib"
    work.mkdir(parents=True, exist_ok=True)
    shaders = {}  # (entry, profile, inlined-hash) -> record
    effects = []
    for name, raw in named.items():
        if not name.endswith(".fx"):
            continue
        if "technique" not in files[name]:
            continue
        inlined = inline(name, files)
        decls = top_level_decls(inlined)
        techs = techniques(inlined)
        if not techs:
            print("no technique", name)
            continue
        passes_out = []
        for tname, passes in techs:
            pout = []
            for pname, sh in passes:
                pair = {}
                for stage, (profile, entry) in sh.items():
                    key = (entry, profile, hashlib.sha1(inlined.encode("latin1")).hexdigest())
                    if key not in shaders:
                        bc = compile_hlsl(compiler_fn, strip_techniques(inlined).encode("latin1"), entry, profile)
                        pixel = 1 if profile.startswith("ps") else 0
                        major, glsl, attrs, samps, unis = mojo(bc, pixel, 0, work)
                        check_stock_uniforms(glsl, pixel, unis)
                        attr_names = {aname: i for i, (_usage, _index, aname) in enumerate(attrs)}
                        words = spirv(glsl, pixel, work, f"{name}_{tname}_{pname}_{stage}", attr_names)
                        variants = {}
                        color_bits = [i for i, (usage, _index, _n) in enumerate(attrs) if usage == 10]
                        if color_bits and not pixel:
                            nmask = 1 << len(color_bits)
                            for mask in range(1, nmask):
                                full = 0
                                for bit, attr_i in enumerate(color_bits):
                                    if mask & (1 << bit):
                                        full |= 1 << attr_i
                                _m, vglsl, _a, _s, _u = mojo(bc, pixel, full, work)
                                variants[full] = vglsl
                        shaders[key] = {
                            "entry": entry, "profile": profile, "pixel": pixel, "major": major,
                            "bytecode": bc, "glsl": glsl, "spirv": words, "attrs": attrs,
                            "samps": samps, "unis": unis, "variants": variants,
                            "ctab": constant_table(bc),
                        }
                        print(f"shader {name} {entry}/{profile} glsl={len(glsl)} spv={len(words)*4} attrs={len(attrs)}")
                    pair[stage] = shaders[key]
                pout.append((pname, pair))
            passes_out.append((tname, pout))
        effects.append({
            "name": name,
            "raw": raw,
            "fnv": fnv(raw),
            "crc": crc32c(name.encode()),
            "decls": decls,
            "techs": passes_out,
        })
        print(f"effect {name} techniques={len(passes_out)} params={len(decls)} fnv={fnv(raw):016x}")
    # Emit. Shader records are deduped.
    order = list(shaders.values())
    index = {id(s): i for i, s in enumerate(order)}
    parts = ["/* Generated by tools/build_shaderlib.py. Do not edit. */\n"]
    for i, s in enumerate(order):
        parts.append(f"static const char cdr_glsl_{i}[] = {c_string(s['glsl'])};\n")
        words = ", ".join(f"0x{w:08x}u" for w in s["spirv"])
        parts.append(f"static const uint32_t cdr_spv_{i}[] = {{{words}}};\n")
        if s["attrs"]:
            rows = ", ".join(f'{{{usage}, {index_}, {c_string(name)}}}' for usage, index_, name in s["attrs"])
            parts.append(f"static const cdr_lib_attr cdr_attr_{i}[] = {{{rows}}};\n")
        if s["samps"]:
            rows = ", ".join(f'{{{index_}, {typ}, {c_string(name)}}}' for index_, typ, name in s["samps"])
            parts.append(f"static const cdr_lib_samp cdr_samp_{i}[] = {{{rows}}};\n")
        if s["unis"]:
            rows = ", ".join(
                f'{{{typ}, {reg}, {count}, {const}, {c_string(name)}}}' for typ, reg, count, const, name in s["unis"])
            parts.append(f"static const cdr_lib_uni cdr_uni_{i}[] = {{{rows}}};\n")
        if s["ctab"]:
            rows = []
            for j, (name, regset, reg, count, klass, rows_, cols, defaults) in enumerate(s["ctab"]):
                if defaults:
                    nums = ", ".join(f"{v:.8e}f" for v in defaults)
                    parts.append(f"static const float cdr_def_{i}_{j}[] = {{{nums}}};\n")
                    dsym = f"cdr_def_{i}_{j}"
                else:
                    dsym = "NULL"
                rows.append(
                    f'{{{c_string(name)}, {regset}u, {reg}u, {count}u, {klass}u, {rows_}u, {cols}u, {dsym}}}')
            parts.append(f"static const cdr_lib_ctab cdr_ctab_{i}[] = {{{', '.join(rows)}}};\n")
        for mask, glsl in sorted(s["variants"].items()):
            parts.append(f"static const char cdr_var_{i}_{mask}[] = {c_string(glsl)};\n")
        if s["variants"]:
            rows = ", ".join(f"{{0x{mask:x}u, cdr_var_{i}_{mask}}}" for mask in sorted(s["variants"]))
            parts.append(f"static const cdr_lib_variant cdr_vars_{i}[] = {{{rows}}};\n")
    parts.append("static const cdr_lib_shader cdr_shaders[] = {\n")
    for i, s in enumerate(order):
        parts.append(
            "  { %d, %d, %s, cdr_glsl_%d, sizeof cdr_glsl_%d, cdr_spv_%d, %d, 0x%016xull, %d, %s, %d, %s, %d, %s, %d, %s, %d, %s, %d },\n" % (
                s["pixel"], s["major"], c_string(s["entry"]),
                i, i, i, len(s["spirv"]), fnv(s["bytecode"]), len(s["bytecode"]),
                f"cdr_attr_{i}" if s["attrs"] else "NULL", len(s["attrs"]),
                f"cdr_samp_{i}" if s["samps"] else "NULL", len(s["samps"]),
                f"cdr_uni_{i}" if s["unis"] else "NULL", len(s["unis"]),
                f"cdr_vars_{i}" if s["variants"] else "NULL", len(s["variants"]),
                f"cdr_ctab_{i}" if s["ctab"] else "NULL", len(s["ctab"]),
            ))
    parts.append("};\n")
    # parameters and passes reference shader indices
    for e_i, e in enumerate(effects):
        rows = []
        for kind, ident in e["decls"]:
            rows.append(f'{{{c_string(kind)}, {c_string(ident)}}}')
        parts.append(f"static const cdr_lib_param cdr_par_{e_i}[] = {{{', '.join(rows)}}};\n" if rows else
                     f"static const cdr_lib_param cdr_par_{e_i}[1];\n")
        pass_rows = []
        pi = 0
        for t_i, (tname, passes) in enumerate(e["techs"]):
            for pname, pair in passes:
                vs = pair.get("VertexShader")
                ps = pair.get("PixelShader")
                pass_rows.append("{ %d, %d, %d }" % (
                    t_i, index[id(vs)] if vs else -1, index[id(ps)] if ps else -1))
                pi += 1
        parts.append(f"static const cdr_lib_pass cdr_pass_{e_i}[] = {{{', '.join(pass_rows)}}};\n")
        tech_rows = []
        base = 0
        for tname, passes in e["techs"]:
            tech_rows.append(f'{{{c_string(tname)}, {base}, {len(passes)}}}')
            base += len(passes)
        parts.append(f"static const cdr_lib_tech cdr_tech_{e_i}[] = {{{', '.join(tech_rows)}}};\n")
        raw = ", ".join(str(b) for b in e["raw"])
        parts.append(f"static const uint8_t cdr_raw_{e_i}[] = {{{raw}}};\n")
    parts.append("static const cdr_lib_effect cdr_effects[] = {\n")
    for e_i, e in enumerate(effects):
        parts.append(
            "  { 0x%016xull, 0x%08xu, %s, cdr_raw_%d, %u, cdr_par_%d, %d, cdr_tech_%d, %d, cdr_pass_%d, %d },\n" % (
                e["fnv"], e["crc"], c_string(e["name"]), e_i, len(e["raw"]),
                e_i, len(e["decls"]), e_i, len(e["techs"]), e_i, sum(len(p) for _, p in e["techs"]),
            ))
    parts.append("};\n")
    parts.append(f"static const unsigned cdr_shader_count = {len(order)};\n")
    parts.append(f"static const unsigned cdr_effect_count = {len(effects)};\n")
    OUT.write_text("".join(parts), encoding="utf-8", newline="\n")
    add_mediump_variants()
    update_fixed_vertex(work)
    update_blit_vertex(work)
    update_fixed_fragment(work)
    update_depth_fragments(work)
    print(f"wrote {OUT} shaders={len(order)} effects={len(effects)} bytes={OUT.stat().st_size}")
    print(f"varying locations {len(VARYING_LOC)}: {sorted(VARYING_LOC)}")


if __name__ == "__main__":
    main()
