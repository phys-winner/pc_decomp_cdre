"""Rewrite unprofiled MSVC this-adjustment stubs into named helpers.

The lifted bodies are the maintained Crashday source. A relift overwrites
generated/crashday/functions_*.c; run this tool again afterwards.

Profiled functions stay byte-for-byte. Clang's
-Werror=profile-instr-out-of-date hashes each profiled function, and
tools/game_optimizations.py entry_kills_flags decides whether a profiled
caller uses RECOMP_CALL or CRASHDAY_CALL_NOFLAGS. Lea/mov/jmp stubs and the
GS-cookie destructors already return false from that scan. A helper call
keeps them false. Add/sub stubs return true because `add`/`sub` kills flags
before the goto; they stay inline, with those instruction comments before
any goto or return, so profiled callers do not change.

The tool refuses to run without the gameplay profile's function list.
Passing an explicit skip set (tests pass an empty one) is the other path.
"""
import argparse
import os
from collections import Counter
from pathlib import Path
import re
import subprocess
import sys


ROOT = Path(__file__).resolve().parents[1]
GENERATED = ROOT / 'generated' / 'crashday'
PROFILE = ROOT / 'config' / 'heavy-v1.profdata'
NDK27 = Path(os.environ.get(
    'CRASHDAY_NDK27',
    Path.home() / 'AppData/Local/Android/Sdk/ndk/27.2.12479018'))
LLVM_PROFDATA = NDK27 / 'toolchains/llvm/prebuilt/windows-x86_64/bin/llvm-profdata.exe'

# game_presentation.py hashes these two bodies. Rewriting them fails the build.
PRESENTATION_OWNERS = {'sub_0067C320', 'sub_00461E80'}

FUNC = re.compile(r'^void (sub_[0-9A-F]{8})\(void\) \{\n(.*?)\n\}\n', re.M | re.S)
SIGNATURES = re.compile(r'^void (sub_[0-9A-F]{8})\(void\) \{', re.M)
INSTRUCTION = re.compile(r'/\* 0x[0-9A-F]{8}: ([^*]+)\*/')
INS_LINE = re.compile(
    r'    (?P<stmt>.*); /\* 0x[0-9A-F]+: (?P<mnem>\w+) (?P<ops>.*) \*/')

PROLOGUE = (
    '    uint32_t _cf = 0;',
    '    int _df = 1;',
    '    uint32_t _flag_k = FK_NONE;',
    '    uint32_t _flag_a = 0, _flag_b = 0;',
    '    uint32_t _itail_tgt = 0;',
    '    RECOMP_REGS_LOCALS',
)
COOKIE_SLOT = '    { _itail_tgt = (uint32_t)(MEM32(0x7CC670)); goto _ljump; }'
COOKIE_SUFFIX = (
    '    { RECOMP_REGS_OUT(); return; } /* end of function */',
    '  _ljump:',
    '    switch (_itail_tgt) {',
    '      default: RECOMP_ITAIL(_itail_tgt); { RECOMP_REGS_OUT(); return; }',
    '    }',
    '    RECOMP_REGS_OUT();',
)
END_MARK = '    { RECOMP_REGS_OUT(); return; } /* end of function */'
HELPER_CALLS = ('cd_tail(', 'cd_ebp_lea(', 'cd_ebp_load(', 'cd_ecx_set(', 'cd_gs_cookie(', 'cd_gs_cookie2(')


def effective_skip(profile_names):
    return set(profile_names) | set(PRESENTATION_OWNERS)


def load_profile_names(profdata, llvm_profdata):
    """Function names whose CFG clang will hash against the gameplay profile."""
    profdata = Path(profdata)
    llvm_profdata = Path(llvm_profdata)
    if not llvm_profdata.is_file():
        raise FileNotFoundError(llvm_profdata)
    if not profdata.is_file():
        raise FileNotFoundError(profdata)
    output = subprocess.check_output(
        [str(llvm_profdata), 'show', '--all-functions', str(profdata)],
        text=True, encoding='utf-8', errors='replace')
    names = set(re.findall(r'(?m)^\s*(sub_[0-9A-F]{8}):\s*$', output))
    if len(names) < 100:
        raise RuntimeError('profile listed %d functions; refusing to rewrite' % len(names))
    return names


def _to_lf(text):
    if b'\r\n' in text:
        stripped = text.replace(b'\r\n', b'')
        if b'\n' in stripped or b'\r' in stripped:
            raise ValueError('mixed newlines')
        return text.replace(b'\r\n', b'\n').decode('ascii'), b'\r\n'
    if b'\r' in text:
        raise ValueError('bare CR')
    return text.decode('ascii'), b'\n'


def _from_lf(text, newline):
    raw = text.encode('ascii')
    return raw.replace(b'\n', newline) if newline == b'\r\n' else raw


def _immediate(token):
    if token.endswith(('u', 'U')):
        token = token[:-1]
    return int(token, 0)


def _va(name):
    return int(name[4:], 16)


def _hex8(value):
    return '0x%08X' % (value & 0xFFFFFFFF)


def _hex_u(value):
    return _hex8(value) + 'u'


def _disp_text(disp):
    if disp < 0:
        return '-0x%X' % -disp
    if disp == 0:
        return '0'
    return '0x%X' % disp


def _base_text(base, disp):
    if disp < 0:
        return '%s - 0x%X' % (base, -disp)
    return '%s + %s' % (base, _disp_text(disp))


def _comment_disp(sign, token):
    value = int(token, 0)
    return value if sign == '+' else -value


def _disp_of(expr, base):
    match = re.fullmatch(
        r'%s \+ (?:\((?P<paren>-?(?:0x[0-9A-Fa-f]+|\d+))\)|(?P<plain>-?(?:0x[0-9A-Fa-f]+|\d+)))' % base,
        expr)
    if match is None:
        return None
    value = int(match.group('paren') or match.group('plain'), 0)
    if not -0x80000000 <= value <= 0x7FFFFFFF:
        return None
    return value


def _wrap(name, inner):
    return 'void %s(void) {\n%s\n}\n' % (name, inner)


def _enter_va(line):
    match = re.fullmatch(r'    RECOMP_ENTER\((0x[0-9A-F]+)u\);', line)
    return int(match.group(1), 16) if match else None


def _opened(name, lines):
    """Prologue shared by every lifted body. None when this is not that stub."""
    if len(lines) < 8 or tuple(lines[:6]) != PROLOGUE:
        return False
    return _enter_va(lines[6]) == _va(name) and lines[7] == ''


def _parse_tail(lines):
    if len(lines) != 4 or lines[1] != END_MARK or lines[3] != '    RECOMP_REGS_OUT();':
        return None
    goto = re.fullmatch(
        r'    goto L_([0-9A-F]+); /\* 0x[0-9A-F]+: jmp 0x([0-9A-Fa-f]+) \*/', lines[0])
    itail = re.fullmatch(
        r'    L_([0-9A-F]+): RECOMP_ITAIL\(0x([0-9A-F]+)u\); \{ RECOMP_REGS_OUT\(\); return; \}',
        lines[2])
    if goto is None or itail is None:
        return None
    target = int(goto.group(2), 16)
    if int(goto.group(1), 16) != target or int(itail.group(1), 16) != target or int(itail.group(2), 16) != target:
        return None
    return target


def _bracket_disp(text, base):
    match = re.fullmatch(r'\[%s ([+-]) (0x[0-9A-Fa-f]+|\d+)\]' % base, text)
    if match is None:
        return None
    return _comment_disp(match.group(1), match.group(2))


def _classify_adjust(line):
    match = INS_LINE.fullmatch(line)
    if match is None or not match['stmt'].startswith('ecx = '):
        return None
    expr = match['stmt'][len('ecx = '):]
    ops = match['ops']
    if match['mnem'] == 'lea' and ops.startswith('ecx, '):
        disp = _bracket_disp(ops[len('ecx, '):], 'ebp')
        if disp is None or _disp_of(expr, 'ebp') != disp:
            return None
        return 'lea', disp
    if match['mnem'] == 'mov' and ops.startswith('ecx, dword ptr '):
        disp = _bracket_disp(ops[len('ecx, dword ptr '):], 'ebp')
        if disp is None or not expr.startswith('MEM32(') or not expr.endswith(')'):
            return None
        if _disp_of(expr[len('MEM32('):-1], 'ebp') != disp:
            return None
        return 'load', disp
    if match['mnem'] == 'mov':
        comment = re.fullmatch(r'ecx, (0x[0-9A-Fa-f]+|\d+)', ops)
        literal = re.fullmatch(r'(0x[0-9A-Fa-f]+|\d+)u', expr)
        if comment is None or literal is None or int(comment.group(1), 0) != int(literal.group(1), 0):
            return None
        return 'imm', int(literal.group(1), 0)
    return None


def _helper(name, kind, value, target):
    va = _hex_u(_va(name))
    dest = _hex_u(target)
    if kind == 'jmp':
        return 'jmp', _wrap(name, '    /* tail %s */\n    cd_tail(%s, %s);' % (_hex8(target), va, dest))
    if kind == 'lea':
        call = 'cd_ebp_lea(%s, %s, %s);' % (va, _disp_text(value), dest)
        comment = 'ecx = %s; tail %s' % (_base_text('ebp', value), _hex8(target))
    elif kind == 'load':
        call = 'cd_ebp_load(%s, %s, %s);' % (va, _disp_text(value), dest)
        comment = 'ecx = *(%s); tail %s' % (_base_text('ebp', value), _hex8(target))
    else:
        call = 'cd_ecx_set(%s, %s, %s);' % (va, _hex_u(value), dest)
        comment = 'ecx = %s; tail %s' % (_hex8(value), _hex8(target))
    return kind, _wrap(name, '    /* %s */\n    %s' % (comment, call))


def _match_arith(name, middle, target):
    if len(middle) != 5:
        return None
    load, flag, carry, arith, killed = middle
    load_m = INS_LINE.fullmatch(load)
    arith_m = INS_LINE.fullmatch(arith)
    flag_m = re.fullmatch(
        r'    _flag_a = \(uint32_t\)\(ecx\); _flag_b = \(uint32_t\)\(((?:0x[0-9A-Fa-f]+|\d+)u?)\);',
        flag)
    carry_m = re.fullmatch(
        r'    _cf = \(uint32_t\)(\(\(uint32_t\)\(_flag_a \+ _flag_b\) < \(uint32_t\)_flag_a\)'
        r'|CMP_B\(_flag_a, _flag_b\));',
        carry)
    kill_m = re.fullmatch(r'    _flag_k = (FK_ADD|FK_CMP);', killed)
    if load_m is None or arith_m is None or flag_m is None or carry_m is None or kill_m is None:
        return None
    if load_m['mnem'] != 'mov' or not load_m['ops'].startswith('ecx, dword ptr '):
        return None
    if not load_m['stmt'].startswith('ecx = MEM32(') or not load_m['stmt'].endswith(')'):
        return None
    disp = _bracket_disp(load_m['ops'][len('ecx, dword ptr '):], 'ebp')
    expr = load_m['stmt'][len('ecx = MEM32('):-1]
    if disp is None or _disp_of(expr, 'ebp') != disp:
        return None
    op = arith_m['mnem']
    sign = arith_m['stmt']
    immediate = re.fullmatch(r'ecx, (0x[0-9A-Fa-f]+|\d+)', arith_m['ops'])
    written = re.fullmatch(r'ecx = ecx ([+-]) ((?:0x[0-9A-Fa-f]+|\d+)u?)', sign)
    if immediate is None or written is None:
        return None
    values = (_immediate(flag_m.group(1)), _immediate(written.group(2)), int(immediate.group(1), 0))
    if len(set(values)) != 1:
        return None
    if op == 'add' and written.group(1) == '+' and kill_m.group(1) == 'FK_ADD' and carry_m.group(1).startswith('(('):
        kind = 'add'
    elif op == 'sub' and written.group(1) == '-' and kill_m.group(1) == 'FK_CMP' and carry_m.group(1).startswith('CMP_B'):
        kind = 'sub'
    else:
        return None
    for line in middle:
        if re.search(r'\b(?:goto|return|extern)\b|\bg_\w+', line):
            return None
    inner = '\n'.join((
        '    uint32_t _cf = 0;',
        '    uint32_t _flag_k = FK_NONE;',
        '    uint32_t _flag_a = 0, _flag_b = 0;',
        '    RECOMP_REGS_LOCALS',
        '    RECOMP_ENTER(%s);' % _hex_u(_va(name)),
        load, flag, carry, arith, killed,
        '    RECOMP_ITAIL(%s); { RECOMP_REGS_OUT(); return; }' % _hex_u(target),
    ))
    return kind, _wrap(name, inner)


def _match_stub(name, lines):
    if not _opened(name, lines) or lines[8] != 'L_%s:' % name[4:]:
        return None
    if len(lines) < 13:
        return None
    target = _parse_tail(lines[-4:])
    if target is None:
        return None
    middle = lines[9:-4]
    if not middle:
        return _helper(name, 'jmp', None, target)
    if len(middle) == 1:
        classified = _classify_adjust(middle[0])
        if classified is None:
            return None
        return _helper(name, classified[0], classified[1], target)
    return _match_arith(name, middle, target)


def _xor_block(lines):
    if len(lines) < 6:
        return False
    if lines[0] != '    _flag_a = (uint32_t)((ecx ^ eax)); _flag_b = (uint32_t)((ecx ^ eax));':
        return False
    xor = INS_LINE.fullmatch(lines[1])
    if xor is None or xor['mnem'] != 'xor' or xor['ops'] != 'ecx, eax' or xor['stmt'] != 'ecx = ecx ^ eax':
        return False
    if lines[2] != '    _cf = 0;' or lines[3] != '    _flag_k = FK_TEST;':
        return False
    call = INS_LINE.fullmatch(lines[4])
    if call is None or call['mnem'] != 'call':
        return False
    try:
        if int(call['ops'], 16) != 0x77F4C2:
            return False
    except ValueError:
        return False
    if not lines[4].startswith('    RECOMP_CALL(sub_0077F4C2);'):
        return False
    return lines[5] == '    RECOMP_FLAGS_IN();'


def _edx_load(line):
    match = INS_LINE.fullmatch(line)
    if match is None or match['mnem'] != 'mov' or not match['stmt'].startswith('ecx = MEM32('):
        return None
    if not match['ops'].startswith('ecx, dword ptr '):
        return None
    expr = match['stmt'][len('ecx = MEM32('):-1]
    if not match['stmt'].endswith(')'):
        return None
    return _edx_disp(expr, match['ops'][len('ecx, dword ptr '):])


def _edx_disp(expr, brackets):
    disp = _disp_of(expr, 'edx')
    comment = _bracket_disp(brackets, 'edx')
    if disp is None or comment is None or disp != comment:
        return None
    return disp


def _cookie_head(lines):
    """edx = [esp+8]; eax = edx+disp. Returns the eax displacement, or None."""
    edx = INS_LINE.fullmatch(lines[0]) if lines else None
    eax = INS_LINE.fullmatch(lines[1]) if len(lines) > 1 else None
    if edx is None or eax is None or edx['mnem'] != 'mov' or eax['mnem'] != 'lea':
        return None
    edx_stmt = re.fullmatch(r'edx = MEM32\(esp \+ (0x[0-9A-Fa-f]+|\d+)\)', edx['stmt'])
    edx_ops = re.fullmatch(r'edx, dword ptr \[esp \+ (0x[0-9A-Fa-f]+|\d+)\]', edx['ops'])
    eax_stmt = re.fullmatch(r'eax = (edx \+ (?:\([^)]+\)|0x[0-9A-Fa-f]+|\d+))', eax['stmt'])
    eax_ops = re.fullmatch(r'eax, (\[[^\]]+\])', eax['ops'])
    if edx_stmt is None or edx_ops is None or eax_stmt is None or eax_ops is None:
        return None
    if int(edx_stmt.group(1), 0) != 8 or int(edx_ops.group(1), 0) != 8:
        return None
    return _edx_disp(eax_stmt.group(1), eax_ops.group(1))


def _take_eax_add(lines):
    """The `add eax, imm` between two cookie checks. Its flags die in the next xor."""
    if len(lines) < 4:
        return None
    flag = re.fullmatch(
        r'    _flag_a = \(uint32_t\)\(eax\); _flag_b = \(uint32_t\)\(((?:0x[0-9A-Fa-f]+|\d+)u?)\);',
        lines[0])
    if flag is None or lines[1] != '    _cf = (uint32_t)((uint32_t)(_flag_a + _flag_b) < (uint32_t)_flag_a);':
        return None
    ins = INS_LINE.fullmatch(lines[2])
    if ins is None or ins['mnem'] != 'add' or lines[3] != '    _flag_k = FK_ADD;':
        return None
    stmt = re.fullmatch(r'eax = eax \+ ((?:0x[0-9A-Fa-f]+|\d+)u?)', ins['stmt'])
    ops = re.fullmatch(r'eax, (0x[0-9A-Fa-f]+|\d+)', ins['ops'])
    if stmt is None or ops is None:
        return None
    value = _immediate(stmt.group(1))
    if value != _immediate(flag.group(1)) or value != int(ops.group(1), 0):
        return None
    if not -0x80000000 <= value <= 0x7FFFFFFF:
        return None
    return value, lines[4:]


def _vtable(line):
    match = INS_LINE.fullmatch(line)
    if match is None or match['mnem'] != 'mov':
        return None
    stmt = re.fullmatch(r'eax = ((?:0x[0-9A-Fa-f]+|\d+)u)', match['stmt'])
    ops = re.fullmatch(r'eax, (0x[0-9A-Fa-f]+|\d+)', match['ops'])
    if stmt is None or ops is None or int(stmt.group(1)[:-1], 0) != int(ops.group(1), 0):
        return None
    return int(ops.group(1), 0)


def _take_check(lines):
    if len(lines) < 7:
        return None
    disp = _edx_load(lines[0])
    if disp is None or not _xor_block(lines[1:7]):
        return None
    return disp, lines[7:]


def _match_cookie(name, lines):
    if not _opened(name, lines):
        return None
    prefix = [
        '    goto L_%s;' % name[4:],
        'L_0078001C:',
        COOKIE_SLOT,
        'L_%s:' % name[4:],
    ]
    if lines[8:12] != prefix or len(lines) < 30:
        return None
    if lines[-8] != '    RECOMP_BACKEDGE();':
        return None
    if not re.fullmatch(r'    goto L_0078001C; /\* 0x[0-9A-F]+: jmp 0x78001c \*/', lines[-7]):
        return None
    if tuple(lines[-6:]) != COOKIE_SUFFIX:
        return None
    vtable = _vtable(lines[-9])
    eax_disp = None if vtable is None else _cookie_head(lines[12:14])
    if vtable is None or eax_disp is None:
        return None
    taken = _take_check(lines[14:-9])
    if taken is None:
        return None
    disp1, rest = taken
    eax_add = 0
    if rest and rest[0].startswith('    _flag_a = (uint32_t)(eax);'):
        added = _take_eax_add(rest)
        if added is None:
            return None
        eax_add, rest = added
    disp2 = None
    if rest:
        second = _take_check(rest)
        if second is None or second[1]:
            return None
        disp2 = second[0]
    elif eax_add:
        return None
    text = '\n'.join(lines)
    calls = text.count('RECOMP_CALL(')
    if text.count('RECOMP_BACKEDGE()') != 1 or text.count('MEM32(0x7CC670)') != 1:
        return None
    if calls != (2 if disp2 is not None else 1) or 'RECOMP_CALL(sub_0077F4C2)' not in text:
        return None
    if re.search(r'RECOMP_CALL\((?!sub_0077F4C2\))', text):
        return None
    va = _hex_u(_va(name))
    eax = _disp_text(eax_disp)
    if disp2 is None:
        comment = 'GS cookie [%s] from [%s], vtable %s, tail deleting destructor' % (
            _base_text('edx', disp1), _base_text('edx', eax_disp), _hex8(vtable))
        call = 'cd_gs_cookie(%s, %s, %s, %s);' % (va, eax, _disp_text(disp1), _hex_u(vtable))
        return 'cookie', _wrap(name, '    /* %s */\n    %s' % (comment, call))
    comment = 'GS cookies [%s] and [%s] from [%s], eax += %s, vtable %s, tail deleting destructor' % (
        _base_text('edx', disp1), _base_text('edx', disp2), _base_text('edx', eax_disp),
        _disp_text(eax_add), _hex8(vtable))
    call = 'cd_gs_cookie2(%s, %s, %s, %s, %s, %s);' % (
        va, eax, _disp_text(disp1), _disp_text(eax_add), _disp_text(disp2), _hex_u(vtable))
    return 'cookie2', _wrap(name, '    /* %s */\n    %s' % (comment, call))


def _match_function(name, body):
    lines = body.split('\n')
    if len(lines) > 8 and lines[8].startswith('    goto L_'):
        return _match_cookie(name, lines)
    if len(lines) > 8 and lines[8].startswith('L_'):
        return _match_stub(name, lines)
    return None


def _shape(body):
    instructions = INSTRUCTION.findall(body)
    if not instructions or len(instructions) > 6:
        return None
    return ' ; '.join(re.sub(r'0x[0-9A-Fa-f]+|\b\d+\b', 'N', item.strip()) for item in instructions)


def transform(text, skip):
    """Return (rewritten LF text, counts). `skip` names are never rewritten."""
    signatures = SIGNATURES.findall(text)
    matches = list(FUNC.finditer(text))
    if [match.group(1) for match in matches] != signatures:
        raise ValueError('function split mismatch: %d regex, %d signatures' % (len(matches), len(signatures)))
    pieces = []
    counts = Counter()
    near = Counter()
    position = 0
    uses_helper = False
    for match in matches:
        pieces.append(text[position:match.start()])
        name, body = match.group(1), match.group(2)
        found = _match_function(name, body)
        if found is None:
            shape = _shape(body)
            if shape is not None:
                near[shape] += 1
            pieces.append(match.group(0))
        elif name in skip:
            counts['skipped'] += 1
            pieces.append(match.group(0))
        else:
            kind, replacement = found
            counts[kind] += 1
            if kind not in ('add', 'sub'):
                uses_helper = True
            pieces.append(replacement)
        position = match.end()
    pieces.append(text[position:])
    rewritten = ''.join(pieces)
    include = '#include "crashday_thunks.h"\n'
    anchor = '#include "functions.h"\n'
    if uses_helper and include not in rewritten and anchor in rewritten:
        rewritten = rewritten.replace(anchor, anchor + include, 1)
    counts['near'] = near
    return rewritten, counts


def rewrite(text, skip=None):
    """Rewrite one translation unit. `text` is the file bytes. `skip` is a set of names."""
    lf, newline = _to_lf(text)
    rewritten, _counts = transform(lf, set() if skip is None else set(skip))
    return _from_lf(rewritten, newline)


def _uses_helper(text):
    return any(call.encode('ascii') in text for call in HELPER_CALLS)


def apply_tree(generated, skip, write):
    files = sorted(Path(generated).glob('functions_*.c'))
    if not files:
        raise FileNotFoundError(generated)
    totals = Counter()
    near = Counter()
    changed = 0
    for path in files:
        raw = path.read_bytes()
        lf, newline = _to_lf(raw)
        rewritten, counts = transform(lf, skip)
        near.update(counts.pop('near'))
        totals.update(counts)
        output = _from_lf(rewritten, newline)
        if _uses_helper(output) and b'#include "crashday_thunks.h"' not in output:
            raise ValueError('%s uses a thunk helper without a declaration' % path.name)
        if output != raw:
            changed += 1
            if write:
                path.write_bytes(output)
    totals['files'] = len(files)
    totals['changed'] = changed
    totals['near'] = near
    return totals


def main(argv):
    parser = argparse.ArgumentParser(description=__doc__)
    parser.add_argument('--generated', type=Path, default=GENERATED)
    parser.add_argument('--profile', type=Path, default=PROFILE)
    parser.add_argument('--llvm-profdata', type=Path, default=LLVM_PROFDATA)
    parser.add_argument('--write', action='store_true', help='rewrite generated/crashday/functions_*.c')
    args = parser.parse_args(argv)
    skip = effective_skip(load_profile_names(args.profile, args.llvm_profdata))
    totals = apply_tree(args.generated, skip, args.write)
    near = totals.pop('near')
    order = ('lea', 'load', 'imm', 'jmp', 'add', 'sub', 'cookie', 'cookie2', 'skipped', 'files', 'changed')
    print(' '.join('%s=%d' % (name, totals[name]) for name in order))
    print('profiled-or-pinned skip set: %d' % len(skip))
    print('top unmatched short shapes:')
    for shape, count in near.most_common(12):
        print('  %6d  %s' % (count, shape))
    if not args.write:
        print('dry run, no files written')
    return 0


if __name__ == '__main__':
    sys.exit(main(sys.argv[1:]))
