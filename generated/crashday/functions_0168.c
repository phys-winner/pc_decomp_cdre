#define RECOMP_GENERATED_CODE

#include "functions.h"
#include "crashday_thunks.h"

void sub_007A027F(void) {
    /* ecx = ebp - 0x88; tail 0x0040A000 */
    cd_ebp_lea(0x007A027Fu, -0x88, 0x0040A000u);
}

void sub_007A028A(void) {
    /* ecx = ebp - 0x58; tail 0x0040A000 */
    cd_ebp_lea(0x007A028Au, -0x58, 0x0040A000u);
}

void sub_007A0292(void) {
    /* ecx = ebp - 0x28; tail 0x0040A000 */
    cd_ebp_lea(0x007A0292u, -0x28, 0x0040A000u);
}

void sub_007A029A(void) {
    /* ecx = *(ebp - 0x8C); tail 0x0040A000 */
    cd_ebp_load(0x007A029Au, -0x8C, 0x0040A000u);
}

void sub_007A02A5(void) {
    /* ecx = *(ebp - 0x90); tail 0x0040A000 */
    cd_ebp_load(0x007A02A5u, -0x90, 0x0040A000u);
}

void sub_007A02B0(void) {
    /* ecx = *(ebp - 0x94); tail 0x0040A000 */
    cd_ebp_load(0x007A02B0u, -0x94, 0x0040A000u);
}

void sub_007A02BB(void) {
    /* GS cookies [edx - 0x9C] and [edx - 0x4] from [edx + 0xC], eax += 0, vtable 0x0082B460, tail deleting destructor */
    cd_gs_cookie2(0x007A02BBu, 0xC, -0x9C, 0, -0x4, 0x0082B460u);
}

void sub_007A02F0(void) {
    /* ecx = ebp - 0x2C; tail 0x0040A000 */
    cd_ebp_lea(0x007A02F0u, -0x2C, 0x0040A000u);
}

void sub_007A02F8(void) {
    uint32_t _cf = 0;
    int _df = 1;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    uint32_t _itail_tgt = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x007A02F8u);

L_007A02F8:
    eax = MEM32(ebp + (-0x30)); /* 0x007A02F8: mov eax, dword ptr [ebp - 0x30] */
    PUSH32(esp, eax); /* 0x007A02FB: push eax */
    RECOMP_ICALL(MEM32(0x7CC694)); /* 0x007A02FC: call dword ptr [0x7cc694] */
    RECOMP_FLAGS_IN();
    ecx = POP32_VAL(esp); /* 0x007A0302: pop ecx */
    RECOMP_FLAGS_OUT(); esp += 4; { RECOMP_REGS_OUT(); return; } /* 0x007A0303: ret  */
    RECOMP_REGS_OUT();
}

void sub_007A0304(void) {
    /* GS cookies [edx - 0x28] and [edx - 0x8] from [edx - 0x24], eax += 0, vtable 0x0082B518, tail deleting destructor */
    cd_gs_cookie2(0x007A0304u, -0x24, -0x28, 0, -0x8, 0x0082B518u);
}

void sub_007A0330(void) {
    /* ecx = ebp - 0x44; tail 0x0040A000 */
    cd_ebp_lea(0x007A0330u, -0x44, 0x0040A000u);
}

void sub_007A0338(void) {
    /* ecx = ebp - 0x2C; tail 0x0040A000 */
    cd_ebp_lea(0x007A0338u, -0x2C, 0x0040A000u);
}

void sub_007A0340(void) {
    /* ecx = *(ebp - 0x48); tail 0x0040A000 */
    cd_ebp_load(0x007A0340u, -0x48, 0x0040A000u);
}

void sub_007A0348(void) {
    /* ecx = *(ebp - 0x48); tail 0x0040A000 */
    cd_ebp_load(0x007A0348u, -0x48, 0x0040A000u);
}

void sub_007A0350(void) {
    /* GS cookies [edx - 0x48] and [edx - 0x8] from [edx - 0x44], eax += 0x4, vtable 0x0082B574, tail deleting destructor */
    cd_gs_cookie2(0x007A0350u, -0x44, -0x48, 0x4, -0x8, 0x0082B574u);
}

void sub_007A0380(void) {
    /* ecx = *(ebp - 0x30); tail 0x0040A000 */
    cd_ebp_load(0x007A0380u, -0x30, 0x0040A000u);
}

void sub_007A0388(void) {
    /* ecx = *(ebp - 0x34); tail 0x0040A000 */
    cd_ebp_load(0x007A0388u, -0x34, 0x0040A000u);
}

void sub_007A0390(void) {
    /* ecx = *(ebp - 0x34); tail 0x0040A000 */
    cd_ebp_load(0x007A0390u, -0x34, 0x0040A000u);
}

void sub_007A0398(void) {
    /* ecx = *(ebp - 0x34); tail 0x0040A000 */
    cd_ebp_load(0x007A0398u, -0x34, 0x0040A000u);
}

void sub_007A03A0(void) {
    /* ecx = *(ebp - 0x34); tail 0x0040A000 */
    cd_ebp_load(0x007A03A0u, -0x34, 0x0040A000u);
}

void sub_007A03A8(void) {
    /* ecx = *(ebp - 0x34); tail 0x0040A000 */
    cd_ebp_load(0x007A03A8u, -0x34, 0x0040A000u);
}

void sub_007A03B0(void) {
    /* ecx = *(ebp - 0x34); tail 0x0040A000 */
    cd_ebp_load(0x007A03B0u, -0x34, 0x0040A000u);
}

void sub_007A03B8(void) {
    /* ecx = *(ebp - 0x34); tail 0x0040A000 */
    cd_ebp_load(0x007A03B8u, -0x34, 0x0040A000u);
}

void sub_007A03C0(void) {
    /* ecx = *(ebp - 0x34); tail 0x0040A000 */
    cd_ebp_load(0x007A03C0u, -0x34, 0x0040A000u);
}

void sub_007A03C8(void) {
    /* ecx = *(ebp - 0x34); tail 0x0040A000 */
    cd_ebp_load(0x007A03C8u, -0x34, 0x0040A000u);
}

void sub_007A03D0(void) {
    /* ecx = *(ebp - 0x34); tail 0x0040A000 */
    cd_ebp_load(0x007A03D0u, -0x34, 0x0040A000u);
}

void sub_007A03D8(void) {
    /* ecx = *(ebp - 0x34); tail 0x0040A000 */
    cd_ebp_load(0x007A03D8u, -0x34, 0x0040A000u);
}

void sub_007A03E0(void) {
    /* ecx = *(ebp - 0x34); tail 0x0040A000 */
    cd_ebp_load(0x007A03E0u, -0x34, 0x0040A000u);
}

void sub_007A03E8(void) {
    /* ecx = *(ebp - 0x34); tail 0x0040A000 */
    cd_ebp_load(0x007A03E8u, -0x34, 0x0040A000u);
}

void sub_007A03F0(void) {
    /* ecx = *(ebp - 0x34); tail 0x0040A000 */
    cd_ebp_load(0x007A03F0u, -0x34, 0x0040A000u);
}

void sub_007A03F8(void) {
    /* ecx = *(ebp - 0x34); tail 0x0040A000 */
    cd_ebp_load(0x007A03F8u, -0x34, 0x0040A000u);
}

void sub_007A0400(void) {
    /* ecx = *(ebp - 0x34); tail 0x0040A000 */
    cd_ebp_load(0x007A0400u, -0x34, 0x0040A000u);
}

void sub_007A0408(void) {
    /* ecx = *(ebp - 0x34); tail 0x0040A000 */
    cd_ebp_load(0x007A0408u, -0x34, 0x0040A000u);
}

void sub_007A0410(void) {
    /* ecx = *(ebp - 0x34); tail 0x0040A000 */
    cd_ebp_load(0x007A0410u, -0x34, 0x0040A000u);
}

void sub_007A0418(void) {
    /* ecx = *(ebp - 0x34); tail 0x0040A000 */
    cd_ebp_load(0x007A0418u, -0x34, 0x0040A000u);
}

void sub_007A0420(void) {
    /* ecx = *(ebp - 0x34); tail 0x0040A000 */
    cd_ebp_load(0x007A0420u, -0x34, 0x0040A000u);
}

void sub_007A0428(void) {
    /* ecx = *(ebp - 0x34); tail 0x0040A000 */
    cd_ebp_load(0x007A0428u, -0x34, 0x0040A000u);
}

void sub_007A0430(void) {
    /* ecx = *(ebp - 0x34); tail 0x0040A000 */
    cd_ebp_load(0x007A0430u, -0x34, 0x0040A000u);
}

void sub_007A0438(void) {
    /* ecx = *(ebp - 0x34); tail 0x0040A000 */
    cd_ebp_load(0x007A0438u, -0x34, 0x0040A000u);
}

void sub_007A0440(void) {
    /* ecx = *(ebp - 0x34); tail 0x0040A000 */
    cd_ebp_load(0x007A0440u, -0x34, 0x0040A000u);
}

void sub_007A0448(void) {
    /* ecx = *(ebp - 0x34); tail 0x0040A000 */
    cd_ebp_load(0x007A0448u, -0x34, 0x0040A000u);
}

void sub_007A0450(void) {
    /* ecx = *(ebp - 0x34); tail 0x0040A000 */
    cd_ebp_load(0x007A0450u, -0x34, 0x0040A000u);
}

void sub_007A0458(void) {
    /* ecx = *(ebp - 0x34); tail 0x0040A000 */
    cd_ebp_load(0x007A0458u, -0x34, 0x0040A000u);
}

void sub_007A0460(void) {
    /* ecx = *(ebp - 0x34); tail 0x0040A000 */
    cd_ebp_load(0x007A0460u, -0x34, 0x0040A000u);
}

void sub_007A0468(void) {
    /* ecx = *(ebp - 0x34); tail 0x0040A000 */
    cd_ebp_load(0x007A0468u, -0x34, 0x0040A000u);
}

void sub_007A0470(void) {
    /* ecx = *(ebp - 0x34); tail 0x0040A000 */
    cd_ebp_load(0x007A0470u, -0x34, 0x0040A000u);
}

void sub_007A0478(void) {
    /* ecx = *(ebp - 0x34); tail 0x0040A000 */
    cd_ebp_load(0x007A0478u, -0x34, 0x0040A000u);
}

void sub_007A0480(void) {
    /* ecx = *(ebp - 0x34); tail 0x0040A000 */
    cd_ebp_load(0x007A0480u, -0x34, 0x0040A000u);
}

void sub_007A0488(void) {
    /* ecx = *(ebp - 0x34); tail 0x0040A000 */
    cd_ebp_load(0x007A0488u, -0x34, 0x0040A000u);
}

void sub_007A0490(void) {
    /* ecx = ebp - 0x2C; tail 0x0040A000 */
    cd_ebp_lea(0x007A0490u, -0x2C, 0x0040A000u);
}

void sub_007A0498(void) {
    /* GS cookies [edx - 0x38] and [edx - 0x8] from [edx - 0x34], eax += 0x8, vtable 0x0082B5C8, tail deleting destructor */
    cd_gs_cookie2(0x007A0498u, -0x34, -0x38, 0x8, -0x8, 0x0082B5C8u);
}

void sub_007A04C0(void) {
    /* ecx = ebp - 0xA4; tail 0x0040A000 */
    cd_ebp_lea(0x007A04C0u, -0xA4, 0x0040A000u);
}

void sub_007A04CB(void) {
    /* ecx = ebp - 0x2C; tail 0x0040A000 */
    cd_ebp_lea(0x007A04CBu, -0x2C, 0x0040A000u);
}

void sub_007A04D3(void) {
    /* ecx = *(ebp - 0xB0); tail 0x0040A000 */
    cd_ebp_load(0x007A04D3u, -0xB0, 0x0040A000u);
}

void sub_007A04DE(void) {
    /* ecx = ebp - 0x5C; tail 0x0040A000 */
    cd_ebp_lea(0x007A04DEu, -0x5C, 0x0040A000u);
}

void sub_007A04E6(void) {
    /* ecx = ebp - 0x74; tail 0x0040A000 */
    cd_ebp_lea(0x007A04E6u, -0x74, 0x0040A000u);
}

void sub_007A04EE(void) {
    /* ecx = ebp - 0x44; tail 0x0040A000 */
    cd_ebp_lea(0x007A04EEu, -0x44, 0x0040A000u);
}

void sub_007A04F6(void) {
    /* ecx = ebp - 0x8C; tail 0x0040A000 */
    cd_ebp_lea(0x007A04F6u, -0x8C, 0x0040A000u);
}

void sub_007A0501(void) {
    /* ecx = *(ebp - 0xB0); tail 0x0040A000 */
    cd_ebp_load(0x007A0501u, -0xB0, 0x0040A000u);
}

void sub_007A050C(void) {
    /* ecx = *(ebp - 0xAC); tail 0x0040A000 */
    cd_ebp_load(0x007A050Cu, -0xAC, 0x0040A000u);
}

void sub_007A0517(void) {
    /* ecx = *(ebp - 0xA8); tail 0x0040A000 */
    cd_ebp_load(0x007A0517u, -0xA8, 0x0040A000u);
}

void sub_007A0522(void) {
    /* GS cookies [edx - 0xB0] and [edx - 0x8] from [edx - 0xAC], eax += 0x8, vtable 0x0082B708, tail deleting destructor */
    cd_gs_cookie2(0x007A0522u, -0xAC, -0xB0, 0x8, -0x8, 0x0082B708u);
}

void sub_007A0550(void) {
    /* ecx = *(ebp - 0xE4); tail 0x0040A000 */
    cd_ebp_load(0x007A0550u, -0xE4, 0x0040A000u);
}

void sub_007A055B(void) {
    /* ecx = ebp - 0x2C; tail 0x0040A000 */
    cd_ebp_lea(0x007A055Bu, -0x2C, 0x0040A000u);
}

void sub_007A0563(void) {
    /* ecx = ebp - 0x5C; tail 0x0040A000 */
    cd_ebp_lea(0x007A0563u, -0x5C, 0x0040A000u);
}

void sub_007A056B(void) {
    /* ecx = ebp - 0x8C; tail 0x0040A000 */
    cd_ebp_lea(0x007A056Bu, -0x8C, 0x0040A000u);
}

void sub_007A0576(void) {
    /* ecx = ebp - 0xBC; tail 0x0040A000 */
    cd_ebp_lea(0x007A0576u, -0xBC, 0x0040A000u);
}

void sub_007A0581(void) {
    /* ecx = ebp - 0x74; tail 0x0040A000 */
    cd_ebp_lea(0x007A0581u, -0x74, 0x0040A000u);
}

void sub_007A0589(void) {
    /* ecx = ebp - 0x44; tail 0x0040A000 */
    cd_ebp_lea(0x007A0589u, -0x44, 0x0040A000u);
}

void sub_007A0591(void) {
    /* ecx = ebp - 0xD4; tail 0x0040A000 */
    cd_ebp_lea(0x007A0591u, -0xD4, 0x0040A000u);
}

void sub_007A059C(void) {
    /* ecx = ebp - 0xA4; tail 0x0040A000 */
    cd_ebp_lea(0x007A059Cu, -0xA4, 0x0040A000u);
}

void sub_007A05A7(void) {
    /* ecx = *(ebp - 0xE4); tail 0x0040A000 */
    cd_ebp_load(0x007A05A7u, -0xE4, 0x0040A000u);
}

void sub_007A05B2(void) {
    /* ecx = *(ebp - 0xE0); tail 0x0040A000 */
    cd_ebp_load(0x007A05B2u, -0xE0, 0x0040A000u);
}

void sub_007A05BD(void) {
    /* ecx = *(ebp - 0xDC); tail 0x0040A000 */
    cd_ebp_load(0x007A05BDu, -0xDC, 0x0040A000u);
}

void sub_007A05C8(void) {
    /* ecx = *(ebp - 0xD8); tail 0x0040A000 */
    cd_ebp_load(0x007A05C8u, -0xD8, 0x0040A000u);
}

void sub_007A05D3(void) {
    /* GS cookies [edx - 0xE0] and [edx - 0x8] from [edx - 0xDC], eax += 0x4, vtable 0x0082B780, tail deleting destructor */
    cd_gs_cookie2(0x007A05D3u, -0xDC, -0xE0, 0x4, -0x8, 0x0082B780u);
}

void sub_007A0610(void) {
    /* ecx = *(ebp - 0x10); tail 0x0040A000 */
    cd_ebp_load(0x007A0610u, -0x10, 0x0040A000u);
}

void sub_007A0618(void) {
    uint32_t _cf = 0;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x007A0618u);
    ecx = MEM32(ebp + (-0x10)); /* 0x007A0618: mov ecx, dword ptr [ebp - 0x10] */
    _flag_a = (uint32_t)(ecx); _flag_b = (uint32_t)(0x1Cu);
    _cf = (uint32_t)((uint32_t)(_flag_a + _flag_b) < (uint32_t)_flag_a);
    ecx = ecx + 0x1Cu; /* 0x007A061B: add ecx, 0x1c */
    _flag_k = FK_ADD;
    RECOMP_ITAIL(0x0040A000u); { RECOMP_REGS_OUT(); return; }
}

void sub_007A0623(void) {
    /* GS cookie [edx - 0x8] from [edx + 0xC], vtable 0x0082B810, tail deleting destructor */
    cd_gs_cookie(0x007A0623u, 0xC, -0x8, 0x0082B810u);
}

void sub_007A0640(void) {
    /* ecx = *(ebp - 0x10); tail 0x0040A000 */
    cd_ebp_load(0x007A0640u, -0x10, 0x0040A000u);
}

void sub_007A0648(void) {
    uint32_t _cf = 0;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x007A0648u);
    ecx = MEM32(ebp + (-0x10)); /* 0x007A0648: mov ecx, dword ptr [ebp - 0x10] */
    _flag_a = (uint32_t)(ecx); _flag_b = (uint32_t)(0x1Cu);
    _cf = (uint32_t)((uint32_t)(_flag_a + _flag_b) < (uint32_t)_flag_a);
    ecx = ecx + 0x1Cu; /* 0x007A064B: add ecx, 0x1c */
    _flag_k = FK_ADD;
    RECOMP_ITAIL(0x0040A000u); { RECOMP_REGS_OUT(); return; }
}

void sub_007A0653(void) {
    /* GS cookie [edx - 0xC] from [edx + 0xC], vtable 0x0082B844, tail deleting destructor */
    cd_gs_cookie(0x007A0653u, 0xC, -0xC, 0x0082B844u);
}

void sub_007A0670(void) {
    uint32_t _cf = 0;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x007A0670u);
    ecx = MEM32(ebp + (-0x10)); /* 0x007A0670: mov ecx, dword ptr [ebp - 0x10] */
    _flag_a = (uint32_t)(ecx); _flag_b = (uint32_t)(4);
    _cf = (uint32_t)((uint32_t)(_flag_a + _flag_b) < (uint32_t)_flag_a);
    ecx = ecx + 4; /* 0x007A0673: add ecx, 4 */
    _flag_k = FK_ADD;
    RECOMP_ITAIL(0x0040A000u); { RECOMP_REGS_OUT(); return; }
}

void sub_007A067B(void) {
    uint32_t _cf = 0;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x007A067Bu);
    ecx = MEM32(ebp + (-0x10)); /* 0x007A067B: mov ecx, dword ptr [ebp - 0x10] */
    _flag_a = (uint32_t)(ecx); _flag_b = (uint32_t)(0x1Cu);
    _cf = (uint32_t)((uint32_t)(_flag_a + _flag_b) < (uint32_t)_flag_a);
    ecx = ecx + 0x1Cu; /* 0x007A067E: add ecx, 0x1c */
    _flag_k = FK_ADD;
    RECOMP_ITAIL(0x0040A000u); { RECOMP_REGS_OUT(); return; }
}

void sub_007A0686(void) {
    uint32_t _cf = 0;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x007A0686u);
    ecx = MEM32(ebp + (-0x10)); /* 0x007A0686: mov ecx, dword ptr [ebp - 0x10] */
    _flag_a = (uint32_t)(ecx); _flag_b = (uint32_t)(0x34u);
    _cf = (uint32_t)((uint32_t)(_flag_a + _flag_b) < (uint32_t)_flag_a);
    ecx = ecx + 0x34u; /* 0x007A0689: add ecx, 0x34 */
    _flag_k = FK_ADD;
    RECOMP_ITAIL(0x0040A000u); { RECOMP_REGS_OUT(); return; }
}

void sub_007A0691(void) {
    /* GS cookie [edx - 0x8] from [edx + 0xC], vtable 0x0082B878, tail deleting destructor */
    cd_gs_cookie(0x007A0691u, 0xC, -0x8, 0x0082B878u);
}

void sub_007A06B0(void) {
    /* ecx = 0x0086568C; tail 0x0040A000 */
    cd_ecx_set(0x007A06B0u, 0x0086568Cu, 0x0040A000u);
}

void sub_007A06BA(void) {
    /* ecx = 0x008656A4; tail 0x0040A000 */
    cd_ecx_set(0x007A06BAu, 0x008656A4u, 0x0040A000u);
}

void sub_007A06C4(void) {
    /* ecx = 0x008656BC; tail 0x0040A000 */
    cd_ecx_set(0x007A06C4u, 0x008656BCu, 0x0040A000u);
}

void sub_007A06CE(void) {
    /* GS cookie [edx - 0x4] from [edx + 0xC], vtable 0x0082B8B4, tail deleting destructor */
    cd_gs_cookie(0x007A06CEu, 0xC, -0x4, 0x0082B8B4u);
}

void sub_007A06F0(void) {
    /* ecx = 0x00865604; tail 0x0040A000 */
    cd_ecx_set(0x007A06F0u, 0x00865604u, 0x0040A000u);
}

void sub_007A06FA(void) {
    /* ecx = 0x0086561C; tail 0x0040A000 */
    cd_ecx_set(0x007A06FAu, 0x0086561Cu, 0x0040A000u);
}

void sub_007A0704(void) {
    /* ecx = 0x00865634; tail 0x0040A000 */
    cd_ecx_set(0x007A0704u, 0x00865634u, 0x0040A000u);
}

void sub_007A070E(void) {
    /* GS cookie [edx - 0x4] from [edx + 0xC], vtable 0x0082B8F0, tail deleting destructor */
    cd_gs_cookie(0x007A070Eu, 0xC, -0x4, 0x0082B8F0u);
}

void sub_007A0730(void) {
    /* ecx = *(ebp - 0x78); tail 0x0040A000 */
    cd_ebp_load(0x007A0730u, -0x78, 0x0040A000u);
}

void sub_007A0738(void) {
    /* ecx = *(ebp - 0x78); tail 0x0040A000 */
    cd_ebp_load(0x007A0738u, -0x78, 0x0040A000u);
}

void sub_007A0740(void) {
    /* ecx = *(ebp - 0x78); tail 0x0040A000 */
    cd_ebp_load(0x007A0740u, -0x78, 0x0040A000u);
}

void sub_007A0748(void) {
    /* ecx = *(ebp - 0x78); tail 0x0040A000 */
    cd_ebp_load(0x007A0748u, -0x78, 0x0040A000u);
}

void sub_007A0750(void) {
    /* ecx = *(ebp - 0x78); tail 0x0040A000 */
    cd_ebp_load(0x007A0750u, -0x78, 0x0040A000u);
}

void sub_007A0758(void) {
    /* ecx = *(ebp - 0x78); tail 0x0040A000 */
    cd_ebp_load(0x007A0758u, -0x78, 0x0040A000u);
}
