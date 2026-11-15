#define RECOMP_GENERATED_CODE

#include "functions.h"
#include "crashday_thunks.h"

void sub_007B49C8(void) {
    uint32_t _cf = 0;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x007B49C8u);
    ecx = MEM32(ebp + (-0x10)); /* 0x007B49C8: mov ecx, dword ptr [ebp - 0x10] */
    _flag_a = (uint32_t)(ecx); _flag_b = (uint32_t)(0x18u);
    _cf = (uint32_t)((uint32_t)(_flag_a + _flag_b) < (uint32_t)_flag_a);
    ecx = ecx + 0x18u; /* 0x007B49CB: add ecx, 0x18 */
    _flag_k = FK_ADD;
    RECOMP_ITAIL(0x0040A700u); { RECOMP_REGS_OUT(); return; }
}

void sub_007B49D3(void) {
    uint32_t _cf = 0;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x007B49D3u);
    ecx = MEM32(ebp + (-0x10)); /* 0x007B49D3: mov ecx, dword ptr [ebp - 0x10] */
    _flag_a = (uint32_t)(ecx); _flag_b = (uint32_t)(0x20u);
    _cf = (uint32_t)((uint32_t)(_flag_a + _flag_b) < (uint32_t)_flag_a);
    ecx = ecx + 0x20u; /* 0x007B49D6: add ecx, 0x20 */
    _flag_k = FK_ADD;
    RECOMP_ITAIL(0x00419790u); { RECOMP_REGS_OUT(); return; }
}

void sub_007B49DE(void) {
    /* GS cookie [edx - 0x14] from [edx + 0xC], vtable 0x0083E4F0, tail deleting destructor */
    cd_gs_cookie(0x007B49DEu, 0xC, -0x14, 0x0083E4F0u);
}

void sub_007B4A00(void) {
    /* ecx = ebp - 0x110; tail 0x0040A000 */
    cd_ebp_lea(0x007B4A00u, -0x110, 0x0040A000u);
}

void sub_007B4A0B(void) {
    /* ecx = *(ebp - 0x160); tail 0x0040A000 */
    cd_ebp_load(0x007B4A0Bu, -0x160, 0x0040A000u);
}

void sub_007B4A16(void) {
    /* ecx = *(ebp - 0x154); tail 0x0040A000 */
    cd_ebp_load(0x007B4A16u, -0x154, 0x0040A000u);
}

void sub_007B4A21(void) {
    /* ecx = *(ebp - 0x150); tail 0x0040A000 */
    cd_ebp_load(0x007B4A21u, -0x150, 0x0040A000u);
}

void sub_007B4A2C(void) {
    /* ecx = *(ebp - 0x15C); tail 0x0040A000 */
    cd_ebp_load(0x007B4A2Cu, -0x15C, 0x0040A000u);
}

void sub_007B4A37(void) {
    /* ecx = ebp - 0x140; tail 0x0040A000 */
    cd_ebp_lea(0x007B4A37u, -0x140, 0x0040A000u);
}

void sub_007B4A42(void) {
    /* ecx = *(ebp - 0x15C); tail 0x0040A000 */
    cd_ebp_load(0x007B4A42u, -0x15C, 0x0040A000u);
}

void sub_007B4A4D(void) {
    /* ecx = ebp - 0x128; tail 0x0040A000 */
    cd_ebp_lea(0x007B4A4Du, -0x128, 0x0040A000u);
}

void sub_007B4A58(void) {
    /* ecx = ebp - 0xF8; tail 0x0040A000 */
    cd_ebp_lea(0x007B4A58u, -0xF8, 0x0040A000u);
}

void sub_007B4A63(void) {
    /* ecx = *(ebp - 0x15C); tail 0x0040A000 */
    cd_ebp_load(0x007B4A63u, -0x15C, 0x0040A000u);
}

void sub_007B4A6E(void) {
    /* ecx = *(ebp - 0x150); tail 0x0040A000 */
    cd_ebp_load(0x007B4A6Eu, -0x150, 0x0040A000u);
}

void sub_007B4A79(void) {
    /* ecx = *(ebp - 0x154); tail 0x0040A000 */
    cd_ebp_load(0x007B4A79u, -0x154, 0x0040A000u);
}

void sub_007B4A84(void) {
    /* ecx = *(ebp - 0x160); tail 0x0040A000 */
    cd_ebp_load(0x007B4A84u, -0x160, 0x0040A000u);
}

void sub_007B4A8F(void) {
    /* ecx = ebp - 0x140; tail 0x0040A000 */
    cd_ebp_lea(0x007B4A8Fu, -0x140, 0x0040A000u);
}

void sub_007B4A9A(void) {
    /* ecx = *(ebp - 0x160); tail 0x0040A000 */
    cd_ebp_load(0x007B4A9Au, -0x160, 0x0040A000u);
}

void sub_007B4AA5(void) {
    /* ecx = *(ebp - 0x15C); tail 0x0040A000 */
    cd_ebp_load(0x007B4AA5u, -0x15C, 0x0040A000u);
}

void sub_007B4AB0(void) {
    /* ecx = *(ebp - 0x150); tail 0x0040A000 */
    cd_ebp_load(0x007B4AB0u, -0x150, 0x0040A000u);
}

void sub_007B4ABB(void) {
    /* ecx = *(ebp - 0x154); tail 0x0040A000 */
    cd_ebp_load(0x007B4ABBu, -0x154, 0x0040A000u);
}

void sub_007B4AC6(void) {
    /* ecx = *(ebp - 0x144); tail 0x0040A000 */
    cd_ebp_load(0x007B4AC6u, -0x144, 0x0040A000u);
}

void sub_007B4AD1(void) {
    /* ecx = ebp - 0xE0; tail 0x0040A000 */
    cd_ebp_lea(0x007B4AD1u, -0xE0, 0x0040A000u);
}

void sub_007B4ADC(void) {
    /* ecx = ebp - 0x140; tail 0x0040A000 */
    cd_ebp_lea(0x007B4ADCu, -0x140, 0x0040A000u);
}

void sub_007B4AE7(void) {
    /* ecx = *(ebp - 0x148); tail 0x0040A000 */
    cd_ebp_load(0x007B4AE7u, -0x148, 0x0040A000u);
}

void sub_007B4AF2(void) {
    /* ecx = ebp - 0xC8; tail 0x004F3A60 */
    cd_ebp_lea(0x007B4AF2u, -0xC8, 0x004F3A60u);
}

void sub_007B4AFD(void) {
    /* GS cookies [edx - 0x168] and [edx - 0x8] from [edx - 0x164], eax += 0x8, vtable 0x0083E550, tail deleting destructor */
    cd_gs_cookie2(0x007B4AFDu, -0x164, -0x168, 0x8, -0x8, 0x0083E550u);
}

void sub_007B4B30(void) {
    /* ecx = *(ebp - 0x10); tail 0x0040A000 */
    cd_ebp_load(0x007B4B30u, -0x10, 0x0040A000u);
}

void sub_007B4B38(void) {
    uint32_t _cf = 0;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x007B4B38u);
    ecx = MEM32(ebp + (-0x10)); /* 0x007B4B38: mov ecx, dword ptr [ebp - 0x10] */
    _flag_a = (uint32_t)(ecx); _flag_b = (uint32_t)(0x18u);
    _cf = (uint32_t)((uint32_t)(_flag_a + _flag_b) < (uint32_t)_flag_a);
    ecx = ecx + 0x18u; /* 0x007B4B3B: add ecx, 0x18 */
    _flag_k = FK_ADD;
    RECOMP_ITAIL(0x0040A000u); { RECOMP_REGS_OUT(); return; }
}

void sub_007B4B43(void) {
    uint32_t _cf = 0;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x007B4B43u);
    ecx = MEM32(ebp + (-0x10)); /* 0x007B4B43: mov ecx, dword ptr [ebp - 0x10] */
    _flag_a = (uint32_t)(ecx); _flag_b = (uint32_t)(0x30u);
    _cf = (uint32_t)((uint32_t)(_flag_a + _flag_b) < (uint32_t)_flag_a);
    ecx = ecx + 0x30u; /* 0x007B4B46: add ecx, 0x30 */
    _flag_k = FK_ADD;
    RECOMP_ITAIL(0x0040A000u); { RECOMP_REGS_OUT(); return; }
}

void sub_007B4B4E(void) {
    uint32_t _cf = 0;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x007B4B4Eu);
    ecx = MEM32(ebp + (-0x10)); /* 0x007B4B4E: mov ecx, dword ptr [ebp - 0x10] */
    _flag_a = (uint32_t)(ecx); _flag_b = (uint32_t)(0x68u);
    _cf = (uint32_t)((uint32_t)(_flag_a + _flag_b) < (uint32_t)_flag_a);
    ecx = ecx + 0x68u; /* 0x007B4B51: add ecx, 0x68 */
    _flag_k = FK_ADD;
    RECOMP_ITAIL(0x0040A000u); { RECOMP_REGS_OUT(); return; }
}

void sub_007B4B59(void) {
    /* GS cookie [edx - 0x8] from [edx + 0xC], vtable 0x0083E650, tail deleting destructor */
    cd_gs_cookie(0x007B4B59u, 0xC, -0x8, 0x0083E650u);
}

void sub_007B4B80(void) {
    /* ecx = ebp - 0x34; tail 0x00429F40 */
    cd_ebp_lea(0x007B4B80u, -0x34, 0x00429F40u);
}

void sub_007B4B88(void) {
    /* ecx = ebp - 0x28; tail 0x0040A000 */
    cd_ebp_lea(0x007B4B88u, -0x28, 0x0040A000u);
}

void sub_007B4B90(void) {
    /* ecx = *(ebp - 0x44); tail 0x0040A000 */
    cd_ebp_load(0x007B4B90u, -0x44, 0x0040A000u);
}

void sub_007B4B98(void) {
    /* ecx = *(ebp - 0x3C); tail 0x0040A000 */
    cd_ebp_load(0x007B4B98u, -0x3C, 0x0040A000u);
}

void sub_007B4BA0(void) {
    /* ecx = *(ebp - 0x38); tail 0x0040A000 */
    cd_ebp_load(0x007B4BA0u, -0x38, 0x0040A000u);
}

void sub_007B4BA8(void) {
    /* ecx = *(ebp - 0x40); tail 0x0040A000 */
    cd_ebp_load(0x007B4BA8u, -0x40, 0x0040A000u);
}

void sub_007B4BB0(void) {
    /* GS cookies [edx - 0x4C] and [edx - 0x4] from [edx + 0xC], eax += 0, vtable 0x0083E694, tail deleting destructor */
    cd_gs_cookie2(0x007B4BB0u, 0xC, -0x4C, 0, -0x4, 0x0083E694u);
}

void sub_007B4BE0(void) {
    /* GS cookie [edx - 0x1C] from [edx + 0xC], vtable 0x0083E6E8, tail deleting destructor */
    cd_gs_cookie(0x007B4BE0u, 0xC, -0x1C, 0x0083E6E8u);
}

void sub_007B4C00(void) {
    /* ecx = 0x00920010; tail 0x0060CF00 */
    cd_ecx_set(0x007B4C00u, 0x00920010u, 0x0060CF00u);
}

void sub_007B4C0A(void) {
    /* GS cookie [edx - 0xC] from [edx + 0xC], vtable 0x0083E740, tail deleting destructor */
    cd_gs_cookie(0x007B4C0Au, 0xC, -0xC, 0x0083E740u);
}

void sub_007B4C30(void) {
    /* ecx = 0x00920010; tail 0x0060CF00 */
    cd_ecx_set(0x007B4C30u, 0x00920010u, 0x0060CF00u);
}

void sub_007B4C3A(void) {
    /* GS cookie [edx - 0x4] from [edx + 0xC], vtable 0x0083E76C, tail deleting destructor */
    cd_gs_cookie(0x007B4C3Au, 0xC, -0x4, 0x0083E76Cu);
}

void sub_007B4C60(void) {
    /* ecx = ebp - 0x2C; tail 0x0040A000 */
    cd_ebp_lea(0x007B4C60u, -0x2C, 0x0040A000u);
}

void sub_007B4C68(void) {
    /* ecx = *(ebp - 0x64); tail 0x0040A000 */
    cd_ebp_load(0x007B4C68u, -0x64, 0x0040A000u);
}

void sub_007B4C70(void) {
    uint32_t _cf = 0;
    int _df = 1;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    uint32_t _itail_tgt = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x007B4C70u);

L_007B4C70:
    eax = MEM32(ebp + (-0x68)); /* 0x007B4C70: mov eax, dword ptr [ebp - 0x68] */
    _flag_a = (uint32_t)(eax); _flag_b = (uint32_t)(1);
    eax = eax & 1; /* 0x007B4C73: and eax, 1 */
    _cf = 0;
    _flag_k = FK_TEST;
    if (TEST_Z(_flag_a, _flag_b)) goto L_007B4C88; /* 0x007B4C76: je 0x7b4c88 */
L_007B4C7C:
    _flag_a = (uint32_t)(MEM32(ebp + (-0x68))); _flag_b = (uint32_t)(0xFFFFFFFEu);
    MEM32(ebp + (-0x68)) = MEM32(ebp + (-0x68)) & 0xFFFFFFFEu; /* 0x007B4C7C: and dword ptr [ebp - 0x68], 0xfffffffe */
    _cf = 0;
    _flag_k = FK_TEST;
    ecx = ebp + (-0x44); /* 0x007B4C80: lea ecx, [ebp - 0x44] */
    goto L_0040A000; /* 0x007B4C83: jmp 0x40a000 */
L_007B4C88:
    RECOMP_FLAGS_OUT(); esp += 4; { RECOMP_REGS_OUT(); return; } /* 0x007B4C88: ret  */
    L_0040A000: RECOMP_ITAIL(0x0040A000u); { RECOMP_REGS_OUT(); return; }
    RECOMP_REGS_OUT();
}

void sub_007B4C89(void) {
    /* ecx = *(ebp - 0x64); tail 0x0040A000 */
    cd_ebp_load(0x007B4C89u, -0x64, 0x0040A000u);
}

void sub_007B4C91(void) {
    uint32_t _cf = 0;
    int _df = 1;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    uint32_t _itail_tgt = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x007B4C91u);

L_007B4C91:
    eax = MEM32(ebp + (-0x68)); /* 0x007B4C91: mov eax, dword ptr [ebp - 0x68] */
    _flag_a = (uint32_t)(eax); _flag_b = (uint32_t)(2);
    eax = eax & 2; /* 0x007B4C94: and eax, 2 */
    _cf = 0;
    _flag_k = FK_TEST;
    if (TEST_Z(_flag_a, _flag_b)) goto L_007B4CA9; /* 0x007B4C97: je 0x7b4ca9 */
L_007B4C9D:
    _flag_a = (uint32_t)(MEM32(ebp + (-0x68))); _flag_b = (uint32_t)(0xFFFFFFFDu);
    MEM32(ebp + (-0x68)) = MEM32(ebp + (-0x68)) & 0xFFFFFFFDu; /* 0x007B4C9D: and dword ptr [ebp - 0x68], 0xfffffffd */
    _cf = 0;
    _flag_k = FK_TEST;
    ecx = ebp + (-0x2C); /* 0x007B4CA1: lea ecx, [ebp - 0x2c] */
    goto L_0040A000; /* 0x007B4CA4: jmp 0x40a000 */
L_007B4CA9:
    RECOMP_FLAGS_OUT(); esp += 4; { RECOMP_REGS_OUT(); return; } /* 0x007B4CA9: ret  */
    L_0040A000: RECOMP_ITAIL(0x0040A000u); { RECOMP_REGS_OUT(); return; }
    RECOMP_REGS_OUT();
}

void sub_007B4CAA(void) {
    /* ecx = *(ebp - 0x64); tail 0x0040A000 */
    cd_ebp_load(0x007B4CAAu, -0x64, 0x0040A000u);
}

void sub_007B4CB2(void) {
    /* ecx = ebp - 0x5C; tail 0x0040A000 */
    cd_ebp_lea(0x007B4CB2u, -0x5C, 0x0040A000u);
}

void sub_007B4CBA(void) {
    /* ecx = ebp - 0x2C; tail 0x0040A000 */
    cd_ebp_lea(0x007B4CBAu, -0x2C, 0x0040A000u);
}

void sub_007B4CC2(void) {
    /* ecx = ebp - 0x44; tail 0x0040A000 */
    cd_ebp_lea(0x007B4CC2u, -0x44, 0x0040A000u);
}

void sub_007B4CCA(void) {
    uint32_t _cf = 0;
    int _df = 1;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    uint32_t _itail_tgt = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x007B4CCAu);

L_007B4CCA:
    eax = MEM32(ebp + (-0x68)); /* 0x007B4CCA: mov eax, dword ptr [ebp - 0x68] */
    _flag_a = (uint32_t)(eax); _flag_b = (uint32_t)(4);
    eax = eax & 4; /* 0x007B4CCD: and eax, 4 */
    _cf = 0;
    _flag_k = FK_TEST;
    if (TEST_Z(_flag_a, _flag_b)) goto L_007B4CE2; /* 0x007B4CD0: je 0x7b4ce2 */
L_007B4CD6:
    _flag_a = (uint32_t)(MEM32(ebp + (-0x68))); _flag_b = (uint32_t)(0xFFFFFFFBu);
    MEM32(ebp + (-0x68)) = MEM32(ebp + (-0x68)) & 0xFFFFFFFBu; /* 0x007B4CD6: and dword ptr [ebp - 0x68], 0xfffffffb */
    _cf = 0;
    _flag_k = FK_TEST;
    ecx = ebp + (-0x2C); /* 0x007B4CDA: lea ecx, [ebp - 0x2c] */
    goto L_0040A000; /* 0x007B4CDD: jmp 0x40a000 */
L_007B4CE2:
    RECOMP_FLAGS_OUT(); esp += 4; { RECOMP_REGS_OUT(); return; } /* 0x007B4CE2: ret  */
    L_0040A000: RECOMP_ITAIL(0x0040A000u); { RECOMP_REGS_OUT(); return; }
    RECOMP_REGS_OUT();
}

void sub_007B4CE3(void) {
    uint32_t _cf = 0;
    int _df = 1;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    uint32_t _itail_tgt = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x007B4CE3u);

L_007B4CE3:
    eax = MEM32(ebp + (-0x68)); /* 0x007B4CE3: mov eax, dword ptr [ebp - 0x68] */
    _flag_a = (uint32_t)(eax); _flag_b = (uint32_t)(8);
    eax = eax & 8; /* 0x007B4CE6: and eax, 8 */
    _cf = 0;
    _flag_k = FK_TEST;
    if (TEST_Z(_flag_a, _flag_b)) goto L_007B4CFB; /* 0x007B4CE9: je 0x7b4cfb */
L_007B4CEF:
    _flag_a = (uint32_t)(MEM32(ebp + (-0x68))); _flag_b = (uint32_t)(0xFFFFFFF7u);
    MEM32(ebp + (-0x68)) = MEM32(ebp + (-0x68)) & 0xFFFFFFF7u; /* 0x007B4CEF: and dword ptr [ebp - 0x68], 0xfffffff7 */
    _cf = 0;
    _flag_k = FK_TEST;
    ecx = ebp + (-0x44); /* 0x007B4CF3: lea ecx, [ebp - 0x44] */
    goto L_0040A000; /* 0x007B4CF6: jmp 0x40a000 */
L_007B4CFB:
    RECOMP_FLAGS_OUT(); esp += 4; { RECOMP_REGS_OUT(); return; } /* 0x007B4CFB: ret  */
    L_0040A000: RECOMP_ITAIL(0x0040A000u); { RECOMP_REGS_OUT(); return; }
    RECOMP_REGS_OUT();
}

void sub_007B4CFC(void) {
    uint32_t _cf = 0;
    int _df = 1;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    uint32_t _itail_tgt = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x007B4CFCu);

L_007B4CFC:
    eax = MEM32(ebp + (-0x64)); /* 0x007B4CFC: mov eax, dword ptr [ebp - 0x64] */
    PUSH32(esp, eax); /* 0x007B4CFF: push eax */
    RECOMP_ICALL(MEM32(0x7CC694)); /* 0x007B4D00: call dword ptr [0x7cc694] */
    RECOMP_FLAGS_IN();
    ecx = POP32_VAL(esp); /* 0x007B4D06: pop ecx */
    RECOMP_FLAGS_OUT(); esp += 4; { RECOMP_REGS_OUT(); return; } /* 0x007B4D07: ret  */
    RECOMP_REGS_OUT();
}

void sub_007B4D08(void) {
    /* ecx = ebp - 0x2C; tail 0x0040A000 */
    cd_ebp_lea(0x007B4D08u, -0x2C, 0x0040A000u);
}

void sub_007B4D10(void) {
    /* ecx = ebp - 0x44; tail 0x0040A000 */
    cd_ebp_lea(0x007B4D10u, -0x44, 0x0040A000u);
}

void sub_007B4D18(void) {
    /* GS cookies [edx - 0x80] and [edx - 0x8] from [edx + 0xC], eax += 0, vtable 0x0083E798, tail deleting destructor */
    cd_gs_cookie2(0x007B4D18u, 0xC, -0x80, 0, -0x8, 0x0083E798u);
}

void sub_007B4D40(void) {
    /* ecx = ebp - 0x2C; tail 0x0040A000 */
    cd_ebp_lea(0x007B4D40u, -0x2C, 0x0040A000u);
}

void sub_007B4D48(void) {
    /* ecx = ebp - 0x44; tail 0x0040A000 */
    cd_ebp_lea(0x007B4D48u, -0x44, 0x0040A000u);
}

void sub_007B4D50(void) {
    /* ecx = *(ebp - 0x48); tail 0x0040A000 */
    cd_ebp_load(0x007B4D50u, -0x48, 0x0040A000u);
}

void sub_007B4D58(void) {
    /* ecx = *(ebp - 0x58); tail 0x0040A000 */
    cd_ebp_load(0x007B4D58u, -0x58, 0x0040A000u);
}

void sub_007B4D60(void) {
    /* ecx = *(ebp - 0x50); tail 0x0040A000 */
    cd_ebp_load(0x007B4D60u, -0x50, 0x0040A000u);
}

void sub_007B4D68(void) {
    uint32_t _cf = 0;
    int _df = 1;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    uint32_t _itail_tgt = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x007B4D68u);

L_007B4D68:
    eax = MEM32(ebp + (-0x50)); /* 0x007B4D68: mov eax, dword ptr [ebp - 0x50] */
    PUSH32(esp, eax); /* 0x007B4D6B: push eax */
    RECOMP_ICALL(MEM32(0x7CC694)); /* 0x007B4D6C: call dword ptr [0x7cc694] */
    RECOMP_FLAGS_IN();
    ecx = POP32_VAL(esp); /* 0x007B4D72: pop ecx */
    RECOMP_FLAGS_OUT(); esp += 4; { RECOMP_REGS_OUT(); return; } /* 0x007B4D73: ret  */
    RECOMP_REGS_OUT();
}

void sub_007B4D74(void) {
    /* GS cookies [edx - 0x60] and [edx - 0x8] from [edx + 0xC], eax += 0, vtable 0x0083E830, tail deleting destructor */
    cd_gs_cookie2(0x007B4D74u, 0xC, -0x60, 0, -0x8, 0x0083E830u);
}

void sub_007B4DA0(void) {
    /* ecx = ebp - 0x44; tail 0x0040A000 */
    cd_ebp_lea(0x007B4DA0u, -0x44, 0x0040A000u);
}

void sub_007B4DA8(void) {
    /* ecx = *(ebp - 0x58); tail 0x0040A000 */
    cd_ebp_load(0x007B4DA8u, -0x58, 0x0040A000u);
}

void sub_007B4DB0(void) {
    /* ecx = *(ebp - 0x48); tail 0x0040A000 */
    cd_ebp_load(0x007B4DB0u, -0x48, 0x0040A000u);
}

void sub_007B4DB8(void) {
    /* ecx = *(ebp - 0x50); tail 0x0040A000 */
    cd_ebp_load(0x007B4DB8u, -0x50, 0x0040A000u);
}

void sub_007B4DC0(void) {
    /* ecx = ebp - 0x2C; tail 0x0040A000 */
    cd_ebp_lea(0x007B4DC0u, -0x2C, 0x0040A000u);
}

void sub_007B4DC8(void) {
    uint32_t _cf = 0;
    int _df = 1;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    uint32_t _itail_tgt = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x007B4DC8u);

L_007B4DC8:
    eax = MEM32(ebp + (-0x50)); /* 0x007B4DC8: mov eax, dword ptr [ebp - 0x50] */
    PUSH32(esp, eax); /* 0x007B4DCB: push eax */
    RECOMP_ICALL(MEM32(0x7CC694)); /* 0x007B4DCC: call dword ptr [0x7cc694] */
    RECOMP_FLAGS_IN();
    ecx = POP32_VAL(esp); /* 0x007B4DD2: pop ecx */
    RECOMP_FLAGS_OUT(); esp += 4; { RECOMP_REGS_OUT(); return; } /* 0x007B4DD3: ret  */
    RECOMP_REGS_OUT();
}

void sub_007B4DD4(void) {
    /* ecx = *(ebp - 0x48); tail 0x0040A000 */
    cd_ebp_load(0x007B4DD4u, -0x48, 0x0040A000u);
}

void sub_007B4DDC(void) {
    /* ecx = ebp - 0x2C; tail 0x0040A000 */
    cd_ebp_lea(0x007B4DDCu, -0x2C, 0x0040A000u);
}

void sub_007B4DE4(void) {
    uint32_t _cf = 0;
    int _df = 1;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    uint32_t _itail_tgt = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x007B4DE4u);

L_007B4DE4:
    eax = MEM32(ebp + (-0x50)); /* 0x007B4DE4: mov eax, dword ptr [ebp - 0x50] */
    PUSH32(esp, eax); /* 0x007B4DE7: push eax */
    RECOMP_ICALL(MEM32(0x7CC694)); /* 0x007B4DE8: call dword ptr [0x7cc694] */
    RECOMP_FLAGS_IN();
    ecx = POP32_VAL(esp); /* 0x007B4DEE: pop ecx */
    RECOMP_FLAGS_OUT(); esp += 4; { RECOMP_REGS_OUT(); return; } /* 0x007B4DEF: ret  */
    RECOMP_REGS_OUT();
}

void sub_007B4DF0(void) {
    /* GS cookies [edx - 0x60] and [edx - 0x8] from [edx - 0x5C], eax += 0xC, vtable 0x0083E888, tail deleting destructor */
    cd_gs_cookie2(0x007B4DF0u, -0x5C, -0x60, 0xC, -0x8, 0x0083E888u);
}

void sub_007B4E20(void) {
    /* ecx = ebp - 0x28; tail 0x0040A000 */
    cd_ebp_lea(0x007B4E20u, -0x28, 0x0040A000u);
}

void sub_007B4E28(void) {
    /* ecx = *(ebp - 0x48); tail 0x0040A000 */
    cd_ebp_load(0x007B4E28u, -0x48, 0x0040A000u);
}

void sub_007B4E30(void) {
    /* ecx = *(ebp - 0x58); tail 0x0040A000 */
    cd_ebp_load(0x007B4E30u, -0x58, 0x0040A000u);
}

void sub_007B4E38(void) {
    /* ecx = *(ebp - 0x50); tail 0x0040A000 */
    cd_ebp_load(0x007B4E38u, -0x50, 0x0040A000u);
}

void sub_007B4E40(void) {
    /* ecx = ebp - 0x40; tail 0x0040A000 */
    cd_ebp_lea(0x007B4E40u, -0x40, 0x0040A000u);
}

void sub_007B4E48(void) {
    uint32_t _cf = 0;
    int _df = 1;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    uint32_t _itail_tgt = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x007B4E48u);

L_007B4E48:
    eax = MEM32(ebp + (-0x50)); /* 0x007B4E48: mov eax, dword ptr [ebp - 0x50] */
    PUSH32(esp, eax); /* 0x007B4E4B: push eax */
    RECOMP_ICALL(MEM32(0x7CC694)); /* 0x007B4E4C: call dword ptr [0x7cc694] */
    RECOMP_FLAGS_IN();
    ecx = POP32_VAL(esp); /* 0x007B4E52: pop ecx */
    RECOMP_FLAGS_OUT(); esp += 4; { RECOMP_REGS_OUT(); return; } /* 0x007B4E53: ret  */
    RECOMP_REGS_OUT();
}

void sub_007B4E54(void) {
    /* ecx = *(ebp - 0x58); tail 0x0040A000 */
    cd_ebp_load(0x007B4E54u, -0x58, 0x0040A000u);
}

void sub_007B4E5C(void) {
    /* ecx = ebp - 0x40; tail 0x0040A000 */
    cd_ebp_lea(0x007B4E5Cu, -0x40, 0x0040A000u);
}

void sub_007B4E64(void) {
    uint32_t _cf = 0;
    int _df = 1;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    uint32_t _itail_tgt = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x007B4E64u);

L_007B4E64:
    eax = MEM32(ebp + (-0x50)); /* 0x007B4E64: mov eax, dword ptr [ebp - 0x50] */
    PUSH32(esp, eax); /* 0x007B4E67: push eax */
    RECOMP_ICALL(MEM32(0x7CC694)); /* 0x007B4E68: call dword ptr [0x7cc694] */
    RECOMP_FLAGS_IN();
    ecx = POP32_VAL(esp); /* 0x007B4E6E: pop ecx */
    RECOMP_FLAGS_OUT(); esp += 4; { RECOMP_REGS_OUT(); return; } /* 0x007B4E6F: ret  */
    RECOMP_REGS_OUT();
}

void sub_007B4E70(void) {
    /* GS cookies [edx - 0x5C] and [edx - 0x4] from [edx + 0xC], eax += 0, vtable 0x0083E8F8, tail deleting destructor */
    cd_gs_cookie2(0x007B4E70u, 0xC, -0x5C, 0, -0x4, 0x0083E8F8u);
}

void sub_007B4EA0(void) {
    /* ecx = ebp - 0x40; tail 0x0040A000 */
    cd_ebp_lea(0x007B4EA0u, -0x40, 0x0040A000u);
}

void sub_007B4EA8(void) {
    /* ecx = ebp - 0x28; tail 0x0040A000 */
    cd_ebp_lea(0x007B4EA8u, -0x28, 0x0040A000u);
}

void sub_007B4EB0(void) {
    /* ecx = *(ebp - 0x48); tail 0x0040A000 */
    cd_ebp_load(0x007B4EB0u, -0x48, 0x0040A000u);
}

void sub_007B4EB8(void) {
    /* ecx = *(ebp - 0x5C); tail 0x0040A000 */
    cd_ebp_load(0x007B4EB8u, -0x5C, 0x0040A000u);
}

void sub_007B4EC0(void) {
    /* ecx = *(ebp - 0x50); tail 0x0040A000 */
    cd_ebp_load(0x007B4EC0u, -0x50, 0x0040A000u);
}

void sub_007B4EC8(void) {
    uint32_t _cf = 0;
    int _df = 1;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    uint32_t _itail_tgt = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x007B4EC8u);

L_007B4EC8:
    eax = MEM32(ebp + (-0x50)); /* 0x007B4EC8: mov eax, dword ptr [ebp - 0x50] */
    PUSH32(esp, eax); /* 0x007B4ECB: push eax */
    RECOMP_ICALL(MEM32(0x7CC694)); /* 0x007B4ECC: call dword ptr [0x7cc694] */
    RECOMP_FLAGS_IN();
    ecx = POP32_VAL(esp); /* 0x007B4ED2: pop ecx */
    RECOMP_FLAGS_OUT(); esp += 4; { RECOMP_REGS_OUT(); return; } /* 0x007B4ED3: ret  */
    RECOMP_REGS_OUT();
}

void sub_007B4ED4(void) {
    uint32_t _cf = 0;
    int _df = 1;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    uint32_t _itail_tgt = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x007B4ED4u);

L_007B4ED4:
    eax = MEM32(ebp + (-0x50)); /* 0x007B4ED4: mov eax, dword ptr [ebp - 0x50] */
    PUSH32(esp, eax); /* 0x007B4ED7: push eax */
    RECOMP_ICALL(MEM32(0x7CC694)); /* 0x007B4ED8: call dword ptr [0x7cc694] */
    RECOMP_FLAGS_IN();
    ecx = POP32_VAL(esp); /* 0x007B4EDE: pop ecx */
    RECOMP_FLAGS_OUT(); esp += 4; { RECOMP_REGS_OUT(); return; } /* 0x007B4EDF: ret  */
    RECOMP_REGS_OUT();
}

void sub_007B4EE0(void) {
    /* GS cookies [edx - 0x64] and [edx - 0x4] from [edx + 0xC], eax += 0, vtable 0x0083E968, tail deleting destructor */
    cd_gs_cookie2(0x007B4EE0u, 0xC, -0x64, 0, -0x4, 0x0083E968u);
}

void sub_007B4F10(void) {
    /* ecx = *(ebp - 0x90); tail 0x0040A000 */
    cd_ebp_load(0x007B4F10u, -0x90, 0x0040A000u);
}

void sub_007B4F1B(void) {
    /* ecx = *(ebp - 0xA0); tail 0x0040A000 */
    cd_ebp_load(0x007B4F1Bu, -0xA0, 0x0040A000u);
}

void sub_007B4F26(void) {
    /* ecx = *(ebp - 0x90); tail 0x0040A000 */
    cd_ebp_load(0x007B4F26u, -0x90, 0x0040A000u);
}

void sub_007B4F31(void) {
    /* ecx = *(ebp - 0xA0); tail 0x0040A000 */
    cd_ebp_load(0x007B4F31u, -0xA0, 0x0040A000u);
}

void sub_007B4F3C(void) {
    /* ecx = ebp - 0x70; tail 0x0040A000 */
    cd_ebp_lea(0x007B4F3Cu, -0x70, 0x0040A000u);
}

void sub_007B4F44(void) {
    /* ecx = ebp - 0x28; tail 0x0040A000 */
    cd_ebp_lea(0x007B4F44u, -0x28, 0x0040A000u);
}
