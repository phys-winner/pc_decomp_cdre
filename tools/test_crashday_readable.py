"""Thunk rewrites keep the flag protocol profiled callers were compiled against."""
import unittest
from pathlib import Path

from crashday_readable import PRESENTATION_OWNERS, effective_skip, rewrite
from game_optimizations import entry_kills_flags


HEADER = b'#define RECOMP_GENERATED_CODE\n\n#include "functions.h"\n\n'
ROOT = Path(__file__).resolve().parents[1]

def _fn(name, body):
    return ('void %s(void) {\n%s\n}\n' % (name, body)).encode()


def _stub(name, middle, target):
    va = name[4:]
    body = middle + '\n' if middle else ''
    return _fn(name, """    uint32_t _cf = 0;
    int _df = 1;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    uint32_t _itail_tgt = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x%su);

L_%s:
%s    goto L_%s; /* 0x%s: jmp 0x%s */
    { RECOMP_REGS_OUT(); return; } /* end of function */
    L_%s: RECOMP_ITAIL(0x%su); { RECOMP_REGS_OUT(); return; }
    RECOMP_REGS_OUT();""" % (va, va, body, target, va, target.lower().lstrip('0') or '0', target, target))


LEA = _stub('sub_00781970',
            '    ecx = ebp + (-0x10); /* 0x00781970: lea ecx, [ebp - 0x10] */',
            '0040B330')
LOAD = _stub('sub_007816C0',
             '    ecx = MEM32(ebp + (-0x10)); /* 0x007816C0: mov ecx, dword ptr [ebp - 0x10] */',
             '004099E0')
POSITIVE = _stub('sub_00781FD0',
                 '    ecx = ebp + 0x8; /* 0x00781FD0: lea ecx, [ebp + 8] */',
                 '0040B140')
IMM = _stub('sub_004057C0',
            '    ecx = 0x00920110u; /* 0x004057C0: mov ecx, 0x920110 */',
            '0064AE90')
JMP = _stub('sub_00405850', '', '00664D10')
ADD = _stub('sub_00781D80', """    ecx = MEM32(ebp + (-0x4C)); /* 0x00781D80: mov ecx, dword ptr [ebp - 0x4c] */
    _flag_a = (uint32_t)(ecx); _flag_b = (uint32_t)(0x984Cu);
    _cf = (uint32_t)((uint32_t)(_flag_a + _flag_b) < (uint32_t)_flag_a);
    ecx = ecx + 0x984Cu; /* 0x00781D83: add ecx, 0x984c */
    _flag_k = FK_ADD;""", '0040B140')
DECIMAL_ADD = _stub('sub_007826A8', """    ecx = MEM32(ebp + (-0x10)); /* 0x007826A8: mov ecx, dword ptr [ebp - 0x10] */
    _flag_a = (uint32_t)(ecx); _flag_b = (uint32_t)(4);
    _cf = (uint32_t)((uint32_t)(_flag_a + _flag_b) < (uint32_t)_flag_a);
    ecx = ecx + 4; /* 0x007826AB: add ecx, 4 */
    _flag_k = FK_ADD;""", '0040B140')
SUB = _stub('sub_00786E2C', """    ecx = MEM32(ebp + (-0x10)); /* 0x00786E2C: mov ecx, dword ptr [ebp - 0x10] */
    _flag_a = (uint32_t)(ecx); _flag_b = (uint32_t)(0x50u);
    _cf = (uint32_t)CMP_B(_flag_a, _flag_b);
    ecx = ecx - 0x50u; /* 0x00786E2F: sub ecx, 0x50 */
    _flag_k = FK_CMP;""", '0044DD90')


def _cookie(name, checks, vtable_c, vtable_comment):
    va = name[4:]
    return _fn(name, """    uint32_t _cf = 0;
    int _df = 1;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    uint32_t _itail_tgt = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x%su);

    goto L_%s;
L_0078001C:
    { _itail_tgt = (uint32_t)(MEM32(0x7CC670)); goto _ljump; }
L_%s:
    edx = MEM32(esp + 0x8); /* 0x%s: mov edx, dword ptr [esp + 8] */
    eax = edx + 0xC; /* 0x%s: lea eax, [edx + 0xc] */
%s
    eax = %s; /* 0x%s: mov eax, %s */
    RECOMP_BACKEDGE();
    goto L_0078001C; /* 0x%s: jmp 0x78001c */
    { RECOMP_REGS_OUT(); return; } /* end of function */
  _ljump:
    switch (_itail_tgt) {
      default: RECOMP_ITAIL(_itail_tgt); { RECOMP_REGS_OUT(); return; }
    }
    RECOMP_REGS_OUT();""" % (va, va, va, va, va, checks, vtable_c, va, vtable_comment, va))


COOKIE = _cookie(
    'sub_00781699',
    """    ecx = MEM32(edx + (-0x10)); /* 0x007816A0: mov ecx, dword ptr [edx - 0x10] */
    _flag_a = (uint32_t)((ecx ^ eax)); _flag_b = (uint32_t)((ecx ^ eax));
    ecx = ecx ^ eax; /* 0x007816A3: xor ecx, eax */
    _cf = 0;
    _flag_k = FK_TEST;
    RECOMP_CALL(sub_0077F4C2); /* 0x007816A5: call 0x77f4c2 */
    RECOMP_FLAGS_IN();""",
    '0x0080E958u', '0x80e958')
COOKIE2 = _cookie(
    'sub_00781E0A',
    """    ecx = MEM32(edx + (-0x4C)); /* 0x00781E11: mov ecx, dword ptr [edx - 0x4c] */
    _flag_a = (uint32_t)((ecx ^ eax)); _flag_b = (uint32_t)((ecx ^ eax));
    ecx = ecx ^ eax; /* 0x00781E14: xor ecx, eax */
    _cf = 0;
    _flag_k = FK_TEST;
    RECOMP_CALL(sub_0077F4C2); /* 0x00781E16: call 0x77f4c2 */
    RECOMP_FLAGS_IN();
    ecx = MEM32(edx + (-0x4)); /* 0x00781E1B: mov ecx, dword ptr [edx - 4] */
    _flag_a = (uint32_t)((ecx ^ eax)); _flag_b = (uint32_t)((ecx ^ eax));
    ecx = ecx ^ eax; /* 0x00781E1E: xor ecx, eax */
    _cf = 0;
    _flag_k = FK_TEST;
    RECOMP_CALL(sub_0077F4C2); /* 0x00781E20: call 0x77f4c2 */
    RECOMP_FLAGS_IN();""",
    '0x0080F0E0u', '0x80f0e0')


def _scanned(text):
    """The bytes entry_kills_flags sees: everything after the signature line."""
    return text.split(b'\n', 1)[1]


class ReadableThunkTest(unittest.TestCase):
    def test_lea_load_imm_and_jump_become_helpers(self):
        self.assertIn(b'cd_ebp_lea(0x00781970u, -0x10, 0x0040B330u);', rewrite(LEA, set()))
        self.assertIn(b'cd_ebp_load(0x007816C0u, -0x10, 0x004099E0u);', rewrite(LOAD, set()))
        self.assertIn(b'cd_ebp_lea(0x00781FD0u, 0x8, 0x0040B140u);', rewrite(POSITIVE, set()))
        self.assertIn(b'cd_ecx_set(0x004057C0u, 0x00920110u, 0x0064AE90u);', rewrite(IMM, set()))
        self.assertIn(b'cd_tail(0x00405850u, 0x00664D10u);', rewrite(JMP, set()))
        self.assertFalse(entry_kills_flags(_scanned(LEA)))
        self.assertFalse(entry_kills_flags(_scanned(rewrite(LEA, set()))))

    def test_profiled_name_and_unrelated_call_stay(self):
        self.assertEqual(rewrite(LEA, {'sub_00781970'}), LEA)
        other = _fn('sub_00400010', '    RECOMP_CALL(sub_00400020);')
        self.assertEqual(rewrite(other, set()), other)
        pinned = _stub('sub_0067C320',
                       '    ecx = ebp + (-0x10); /* 0x0067C320: lea ecx, [ebp - 0x10] */',
                       '0040B330')
        self.assertEqual(rewrite(pinned, effective_skip(set())), pinned)
        self.assertEqual(PRESENTATION_OWNERS, {'sub_0067C320', 'sub_00461E80'})

    def test_second_apply_is_identical_and_crlf_survives(self):
        once = rewrite(HEADER + LEA + ADD, set())
        self.assertEqual(rewrite(once, set()), once)
        self.assertEqual(once.count(b'#include "crashday_thunks.h"\n'), 1)
        crlf = (HEADER + LEA).replace(b'\n', b'\r\n')
        out = rewrite(crlf, set())
        self.assertIn(b'#include "functions.h"\r\n#include "crashday_thunks.h"\r\n', out)
        self.assertNotIn(b'\n', out.replace(b'\r\n', b''))
        self.assertEqual(rewrite(out, set()), out)

    def test_add_and_sub_stay_inline_flag_kills(self):
        added = rewrite(ADD, set())
        self.assertNotIn(b'cd_', added)
        self.assertNotIn(b'goto', added)
        self.assertLess(added.find(b'add ecx'), added.find(b'return'))
        self.assertIn(b'_flag_k = FK_ADD;', added)
        self.assertTrue(entry_kills_flags(_scanned(ADD)))
        self.assertTrue(entry_kills_flags(_scanned(added)))
        self.assertFalse(entry_kills_flags(b'    cd_ebp_load(0, 0, 0);\n' + _scanned(added)))
        subtracted = rewrite(SUB, set())
        self.assertNotIn(b'cd_', subtracted)
        self.assertIn(b'CMP_B(_flag_a, _flag_b)', subtracted)
        self.assertIn(b'_flag_k = FK_CMP;', subtracted)
        self.assertNotIn(b'FK_SUB', subtracted)
        self.assertLess(subtracted.find(b'sub ecx'), subtracted.find(b'return'))
        self.assertTrue(entry_kills_flags(_scanned(subtracted)))
        decimal = rewrite(DECIMAL_ADD, set())
        self.assertIn(b'ecx = ecx + 4; /* 0x007826AB: add ecx, 4 */', decimal)
        self.assertNotIn(b'cd_', decimal)
        self.assertTrue(entry_kills_flags(_scanned(decimal)))
        both = rewrite(HEADER + LEA + ADD, set())
        self.assertEqual(both.count(b'crashday_thunks.h'), 1)
        self.assertLess(both.find(b'cd_ebp_lea'), both.find(b'sub_00781D80'))

    def test_cookies_become_helpers_without_changing_the_flag_scan(self):
        one = rewrite(COOKIE, set())
        two = rewrite(COOKIE2, set())
        self.assertIn(b'cd_gs_cookie(0x00781699u, 0xC, -0x10, 0x0080E958u);', one)
        self.assertIn(b'cd_gs_cookie2(0x00781E0Au, 0xC, -0x4C, 0, -0x4, 0x0080F0E0u);', two)
        shifted = COOKIE.replace(
            b'eax = edx + 0xC; /* 0x00781699: lea eax, [edx + 0xc] */',
            b'eax = edx + (-0x44); /* 0x00781699: lea eax, [edx - 0x44] */')
        self.assertIn(b'cd_gs_cookie(0x00781699u, -0x44, -0x10, 0x0080E958u);', rewrite(shifted, set()))
        adjusted = COOKIE2.replace(
            b'    RECOMP_FLAGS_IN();\n    ecx = MEM32(edx + (-0x4));',
            b'    RECOMP_FLAGS_IN();\n'
            b'    _flag_a = (uint32_t)(eax); _flag_b = (uint32_t)(8);\n'
            b'    _cf = (uint32_t)((uint32_t)(_flag_a + _flag_b) < (uint32_t)_flag_a);\n'
            b'    eax = eax + 8; /* 0x00781E1B: add eax, 8 */\n'
            b'    _flag_k = FK_ADD;\n'
            b'    ecx = MEM32(edx + (-0x4));',
            1)
        self.assertIn(b'cd_gs_cookie2(0x00781E0Au, 0xC, -0x4C, 0x8, -0x4, 0x0080F0E0u);', rewrite(adjusted, set()))
        self.assertFalse(entry_kills_flags(_scanned(COOKIE)))
        self.assertFalse(entry_kills_flags(_scanned(one)))
        self.assertFalse(entry_kills_flags(_scanned(COOKIE2)))
        self.assertFalse(entry_kills_flags(_scanned(two)))
        helper = (ROOT / 'android/host/crashday_thunks.c').read_text(encoding='utf-8')
        self.assertEqual(helper.count('RECOMP_BACKEDGE();'), 1)
        self.assertEqual(helper.count('g_eax = g_edx + (uint32_t)eax_disp;'), 1)
        self.assertEqual(helper.count('g_eax += (uint32_t)eax_add;'), 1)
        self.assertEqual(helper.count('PUSH32(g_esp, RECOMP_RETADDR);'), 1)
        self.assertIn('MEM32(0x7CC670u)', helper)
        self.assertIn('target != RECOMP_RETADDR', helper)
        self.assertIn('Second xor uses the check', helper)

    def test_mismatched_tail_and_non_ebp_adjust_are_left_alone(self):
        broken = LEA.replace(b'0x0040B330u', b'0x0040B331u')
        self.assertEqual(rewrite(broken, set()), broken)
        foreign = _stub('sub_00400020',
                        '    ecx = MEM32(eax + 0x4); /* 0x00400020: mov ecx, dword ptr [eax + 4] */',
                        '00400030')
        self.assertEqual(rewrite(foreign, set()), foreign)
        indirect = _fn('sub_007828A0', """    uint32_t _cf = 0;
    int _df = 1;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    uint32_t _itail_tgt = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x007828A0u);

L_007828A0:
    eax = MEM32(ebp + 0x8); /* 0x007828A0: mov eax, dword ptr [ebp + 8] */
    PUSH32(esp, eax); /* 0x007828A3: push eax */
    RECOMP_ICALL(MEM32(0x7CC694)); /* 0x007828A4: call dword ptr [0x7cc694] */
    RECOMP_FLAGS_IN();
    ecx = POP32_VAL(esp); /* 0x007828AA: pop ecx */
    RECOMP_FLAGS_OUT(); esp += 4; { RECOMP_REGS_OUT(); return; } /* 0x007828AB: ret  */
    RECOMP_REGS_OUT();""")
        self.assertEqual(rewrite(indirect, set()), indirect)


if __name__ == '__main__':
    unittest.main()
