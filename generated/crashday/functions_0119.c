#define RECOMP_GENERATED_CODE

#include "functions.h"
#include "crashday_thunks.h"

void sub_00791AF5(void) {
    /* ecx = *(ebp - 0x4C); tail 0x0040A000 */
    cd_ebp_load(0x00791AF5u, -0x4C, 0x0040A000u);
}

void sub_00791AFD(void) {
    /* ecx = *(ebp - 0x54); tail 0x0040A000 */
    cd_ebp_load(0x00791AFDu, -0x54, 0x0040A000u);
}

void sub_00791B05(void) {
    /* ecx = *(ebp - 0x50); tail 0x0040A000 */
    cd_ebp_load(0x00791B05u, -0x50, 0x0040A000u);
}

void sub_00791B0D(void) {
    /* ecx = *(ebp - 0x54); tail 0x0040A000 */
    cd_ebp_load(0x00791B0Du, -0x54, 0x0040A000u);
}

void sub_00791B15(void) {
    /* ecx = *(ebp - 0x50); tail 0x0040A000 */
    cd_ebp_load(0x00791B15u, -0x50, 0x0040A000u);
}

void sub_00791B1D(void) {
    /* ecx = *(ebp - 0x58); tail 0x0040A000 */
    cd_ebp_load(0x00791B1Du, -0x58, 0x0040A000u);
}

void sub_00791B25(void) {
    /* ecx = *(ebp - 0x4C); tail 0x0040A000 */
    cd_ebp_load(0x00791B25u, -0x4C, 0x0040A000u);
}

void sub_00791B2D(void) {
    /* GS cookies [edx - 0x6C] and [edx - 0x4] from [edx + 0xC], eax += 0, vtable 0x0081D0A8, tail deleting destructor */
    cd_gs_cookie2(0x00791B2Du, 0xC, -0x6C, 0, -0x4, 0x0081D0A8u);
}

void sub_00791B60(void) {
    /* ecx = ebp + 0x8; tail 0x0040A000 */
    cd_ebp_lea(0x00791B60u, 0x8, 0x0040A000u);
}

void sub_00791B68(void) {
    /* ecx = ebp - 0x28; tail 0x0040A000 */
    cd_ebp_lea(0x00791B68u, -0x28, 0x0040A000u);
}

void sub_00791B70(void) {
    uint32_t _cf = 0;
    int _df = 1;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    uint32_t _itail_tgt = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x00791B70u);

L_00791B70:
    eax = MEM32(ebp + (-0x30)); /* 0x00791B70: mov eax, dword ptr [ebp - 0x30] */
    PUSH32(esp, eax); /* 0x00791B73: push eax */
    RECOMP_ICALL(MEM32(0x7CC694)); /* 0x00791B74: call dword ptr [0x7cc694] */
    RECOMP_FLAGS_IN();
    ecx = POP32_VAL(esp); /* 0x00791B7A: pop ecx */
    RECOMP_FLAGS_OUT(); esp += 4; { RECOMP_REGS_OUT(); return; } /* 0x00791B7B: ret  */
    RECOMP_REGS_OUT();
}

void sub_00791B7C(void) {
    /* ecx = ebp - 0x28; tail 0x0040A000 */
    cd_ebp_lea(0x00791B7Cu, -0x28, 0x0040A000u);
}

void sub_00791B84(void) {
    uint32_t _cf = 0;
    int _df = 1;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    uint32_t _itail_tgt = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x00791B84u);

L_00791B84:
    eax = MEM32(ebp + (-0x38)); /* 0x00791B84: mov eax, dword ptr [ebp - 0x38] */
    _flag_a = (uint32_t)(eax); _flag_b = (uint32_t)(1);
    eax = eax & 1; /* 0x00791B87: and eax, 1 */
    _cf = 0;
    _flag_k = FK_TEST;
    if (TEST_Z(_flag_a, _flag_b)) goto L_00791B9C; /* 0x00791B8A: je 0x791b9c */
L_00791B90:
    _flag_a = (uint32_t)(MEM32(ebp + (-0x38))); _flag_b = (uint32_t)(0xFFFFFFFEu);
    MEM32(ebp + (-0x38)) = MEM32(ebp + (-0x38)) & 0xFFFFFFFEu; /* 0x00791B90: and dword ptr [ebp - 0x38], 0xfffffffe */
    _cf = 0;
    _flag_k = FK_TEST;
    ecx = MEM32(ebp + (-0x3C)); /* 0x00791B94: mov ecx, dword ptr [ebp - 0x3c] */
    goto L_0040A000; /* 0x00791B97: jmp 0x40a000 */
L_00791B9C:
    RECOMP_FLAGS_OUT(); esp += 4; { RECOMP_REGS_OUT(); return; } /* 0x00791B9C: ret  */
    L_0040A000: RECOMP_ITAIL(0x0040A000u); { RECOMP_REGS_OUT(); return; }
    RECOMP_REGS_OUT();
}

void sub_00791B9D(void) {
    /* GS cookies [edx - 0x44] and [edx - 0x4] from [edx + 0xC], eax += 0, vtable 0x0081D1D8, tail deleting destructor */
    cd_gs_cookie2(0x00791B9Du, 0xC, -0x44, 0, -0x4, 0x0081D1D8u);
}

void sub_00791BD0(void) {
    /* ecx = ebp + 0x24; tail 0x0040A000 */
    cd_ebp_lea(0x00791BD0u, 0x24, 0x0040A000u);
}

void sub_00791BD8(void) {
    /* ecx = *(ebp - 0x1D4); tail 0x0063E070 */
    cd_ebp_load(0x00791BD8u, -0x1D4, 0x0063E070u);
}

void sub_00791BE3(void) {
    uint32_t _cf = 0;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x00791BE3u);
    ecx = MEM32(ebp + (-0x1D4)); /* 0x00791BE3: mov ecx, dword ptr [ebp - 0x1d4] */
    _flag_a = (uint32_t)(ecx); _flag_b = (uint32_t)(0x948u);
    _cf = (uint32_t)((uint32_t)(_flag_a + _flag_b) < (uint32_t)_flag_a);
    ecx = ecx + 0x948u; /* 0x00791BE9: add ecx, 0x948 */
    _flag_k = FK_ADD;
    RECOMP_ITAIL(0x0048A870u); { RECOMP_REGS_OUT(); return; }
}

void sub_00791BF4(void) {
    /* ecx = ebp - 0xAC; tail 0x0040A000 */
    cd_ebp_lea(0x00791BF4u, -0xAC, 0x0040A000u);
}

void sub_00791BFF(void) {
    /* ecx = ebp - 0xC4; tail 0x0040A000 */
    cd_ebp_lea(0x00791BFFu, -0xC4, 0x0040A000u);
}

void sub_00791C0A(void) {
    /* ecx = ebp - 0xDC; tail 0x0040A000 */
    cd_ebp_lea(0x00791C0Au, -0xDC, 0x0040A000u);
}

void sub_00791C15(void) {
    /* ecx = *(ebp - 0x1AC); tail 0x0040A000 */
    cd_ebp_load(0x00791C15u, -0x1AC, 0x0040A000u);
}

void sub_00791C20(void) {
    /* ecx = *(ebp - 0x1B4); tail 0x0040A000 */
    cd_ebp_load(0x00791C20u, -0x1B4, 0x0040A000u);
}

void sub_00791C2B(void) {
    /* ecx = *(ebp - 0x1B0); tail 0x0040A000 */
    cd_ebp_load(0x00791C2Bu, -0x1B0, 0x0040A000u);
}

void sub_00791C36(void) {
    /* ecx = *(ebp - 0x1A4); tail 0x0040A000 */
    cd_ebp_load(0x00791C36u, -0x1A4, 0x0040A000u);
}

void sub_00791C41(void) {
    uint32_t _cf = 0;
    int _df = 1;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    uint32_t _itail_tgt = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x00791C41u);

L_00791C41:
    eax = MEM32(ebp + (-0x1AC)); /* 0x00791C41: mov eax, dword ptr [ebp - 0x1ac] */
    PUSH32(esp, eax); /* 0x00791C47: push eax */
    RECOMP_ICALL(MEM32(0x7CC694)); /* 0x00791C48: call dword ptr [0x7cc694] */
    RECOMP_FLAGS_IN();
    ecx = POP32_VAL(esp); /* 0x00791C4E: pop ecx */
    RECOMP_FLAGS_OUT(); esp += 4; { RECOMP_REGS_OUT(); return; } /* 0x00791C4F: ret  */
    RECOMP_REGS_OUT();
}

void sub_00791C50(void) {
    /* ecx = ebp - 0xDC; tail 0x0040A000 */
    cd_ebp_lea(0x00791C50u, -0xDC, 0x0040A000u);
}

void sub_00791C5B(void) {
    /* ecx = *(ebp - 0x1AC); tail 0x0040A000 */
    cd_ebp_load(0x00791C5Bu, -0x1AC, 0x0040A000u);
}

void sub_00791C66(void) {
    /* ecx = *(ebp - 0x1B4); tail 0x0040A000 */
    cd_ebp_load(0x00791C66u, -0x1B4, 0x0040A000u);
}

void sub_00791C71(void) {
    /* ecx = *(ebp - 0x1B0); tail 0x0040A000 */
    cd_ebp_load(0x00791C71u, -0x1B0, 0x0040A000u);
}

void sub_00791C7C(void) {
    /* ecx = *(ebp - 0x1A4); tail 0x0040A000 */
    cd_ebp_load(0x00791C7Cu, -0x1A4, 0x0040A000u);
}

void sub_00791C87(void) {
    /* ecx = *(ebp - 0x1AC); tail 0x0040A000 */
    cd_ebp_load(0x00791C87u, -0x1AC, 0x0040A000u);
}

void sub_00791C92(void) {
    /* ecx = *(ebp - 0x1B4); tail 0x0040A000 */
    cd_ebp_load(0x00791C92u, -0x1B4, 0x0040A000u);
}

void sub_00791C9D(void) {
    /* ecx = *(ebp - 0x1B0); tail 0x0040A000 */
    cd_ebp_load(0x00791C9Du, -0x1B0, 0x0040A000u);
}

void sub_00791CA8(void) {
    /* ecx = *(ebp - 0x1A4); tail 0x0040A000 */
    cd_ebp_load(0x00791CA8u, -0x1A4, 0x0040A000u);
}

void sub_00791CB3(void) {
    /* ecx = *(ebp - 0x1AC); tail 0x0040A000 */
    cd_ebp_load(0x00791CB3u, -0x1AC, 0x0040A000u);
}

void sub_00791CBE(void) {
    /* ecx = *(ebp - 0x1B4); tail 0x0040A000 */
    cd_ebp_load(0x00791CBEu, -0x1B4, 0x0040A000u);
}

void sub_00791CC9(void) {
    /* ecx = *(ebp - 0x1B0); tail 0x0040A000 */
    cd_ebp_load(0x00791CC9u, -0x1B0, 0x0040A000u);
}

void sub_00791CD4(void) {
    /* ecx = *(ebp - 0x1A4); tail 0x0040A000 */
    cd_ebp_load(0x00791CD4u, -0x1A4, 0x0040A000u);
}

void sub_00791CDF(void) {
    /* ecx = *(ebp - 0x1AC); tail 0x0040A000 */
    cd_ebp_load(0x00791CDFu, -0x1AC, 0x0040A000u);
}

void sub_00791CEA(void) {
    /* ecx = *(ebp - 0x1B4); tail 0x0040A000 */
    cd_ebp_load(0x00791CEAu, -0x1B4, 0x0040A000u);
}

void sub_00791CF5(void) {
    /* ecx = *(ebp - 0x1B0); tail 0x0040A000 */
    cd_ebp_load(0x00791CF5u, -0x1B0, 0x0040A000u);
}

void sub_00791D00(void) {
    /* ecx = *(ebp - 0x1A4); tail 0x0040A000 */
    cd_ebp_load(0x00791D00u, -0x1A4, 0x0040A000u);
}

void sub_00791D0B(void) {
    /* ecx = *(ebp - 0x1AC); tail 0x0040A000 */
    cd_ebp_load(0x00791D0Bu, -0x1AC, 0x0040A000u);
}

void sub_00791D16(void) {
    /* ecx = *(ebp - 0x1B4); tail 0x0040A000 */
    cd_ebp_load(0x00791D16u, -0x1B4, 0x0040A000u);
}

void sub_00791D21(void) {
    /* ecx = *(ebp - 0x1AC); tail 0x0040A000 */
    cd_ebp_load(0x00791D21u, -0x1AC, 0x0040A000u);
}

void sub_00791D2C(void) {
    /* ecx = *(ebp - 0x1B4); tail 0x0040A000 */
    cd_ebp_load(0x00791D2Cu, -0x1B4, 0x0040A000u);
}

void sub_00791D37(void) {
    /* ecx = *(ebp - 0x1B0); tail 0x0040A000 */
    cd_ebp_load(0x00791D37u, -0x1B0, 0x0040A000u);
}

void sub_00791D42(void) {
    /* ecx = *(ebp - 0x1A4); tail 0x0040A000 */
    cd_ebp_load(0x00791D42u, -0x1A4, 0x0040A000u);
}

void sub_00791D4D(void) {
    /* ecx = ebp - 0xDC; tail 0x0040A000 */
    cd_ebp_lea(0x00791D4Du, -0xDC, 0x0040A000u);
}

void sub_00791D58(void) {
    /* ecx = ebp - 0xC4; tail 0x0040A000 */
    cd_ebp_lea(0x00791D58u, -0xC4, 0x0040A000u);
}

void sub_00791D63(void) {
    /* ecx = *(ebp - 0x1AC); tail 0x0040A000 */
    cd_ebp_load(0x00791D63u, -0x1AC, 0x0040A000u);
}

void sub_00791D6E(void) {
    /* ecx = *(ebp - 0x1B4); tail 0x0040A000 */
    cd_ebp_load(0x00791D6Eu, -0x1B4, 0x0040A000u);
}

void sub_00791D79(void) {
    /* ecx = *(ebp - 0x1B0); tail 0x0040A000 */
    cd_ebp_load(0x00791D79u, -0x1B0, 0x0040A000u);
}

void sub_00791D84(void) {
    /* ecx = *(ebp - 0x1A4); tail 0x0040A000 */
    cd_ebp_load(0x00791D84u, -0x1A4, 0x0040A000u);
}

void sub_00791D8F(void) {
    uint32_t _cf = 0;
    int _df = 1;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    uint32_t _itail_tgt = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x00791D8Fu);

L_00791D8F:
    eax = MEM32(ebp + (-0x1AC)); /* 0x00791D8F: mov eax, dword ptr [ebp - 0x1ac] */
    PUSH32(esp, eax); /* 0x00791D95: push eax */
    RECOMP_ICALL(MEM32(0x7CC694)); /* 0x00791D96: call dword ptr [0x7cc694] */
    RECOMP_FLAGS_IN();
    ecx = POP32_VAL(esp); /* 0x00791D9C: pop ecx */
    RECOMP_FLAGS_OUT(); esp += 4; { RECOMP_REGS_OUT(); return; } /* 0x00791D9D: ret  */
    RECOMP_REGS_OUT();
}

void sub_00791D9E(void) {
    /* ecx = ebp - 0xC4; tail 0x0040A000 */
    cd_ebp_lea(0x00791D9Eu, -0xC4, 0x0040A000u);
}

void sub_00791DA9(void) {
    /* ecx = *(ebp - 0x1AC); tail 0x0040A000 */
    cd_ebp_load(0x00791DA9u, -0x1AC, 0x0040A000u);
}

void sub_00791DB4(void) {
    /* ecx = *(ebp - 0x1B4); tail 0x0040A000 */
    cd_ebp_load(0x00791DB4u, -0x1B4, 0x0040A000u);
}

void sub_00791DBF(void) {
    /* ecx = *(ebp - 0x1B0); tail 0x0040A000 */
    cd_ebp_load(0x00791DBFu, -0x1B0, 0x0040A000u);
}

void sub_00791DCA(void) {
    /* ecx = *(ebp - 0x1A4); tail 0x0040A000 */
    cd_ebp_load(0x00791DCAu, -0x1A4, 0x0040A000u);
}

void sub_00791DD5(void) {
    /* ecx = *(ebp - 0x1AC); tail 0x0040A000 */
    cd_ebp_load(0x00791DD5u, -0x1AC, 0x0040A000u);
}

void sub_00791DE0(void) {
    /* ecx = *(ebp - 0x1B4); tail 0x0040A000 */
    cd_ebp_load(0x00791DE0u, -0x1B4, 0x0040A000u);
}

void sub_00791DEB(void) {
    /* ecx = *(ebp - 0x1AC); tail 0x0040A000 */
    cd_ebp_load(0x00791DEBu, -0x1AC, 0x0040A000u);
}

void sub_00791DF6(void) {
    /* ecx = *(ebp - 0x1B4); tail 0x0040A000 */
    cd_ebp_load(0x00791DF6u, -0x1B4, 0x0040A000u);
}

void sub_00791E01(void) {
    /* ecx = *(ebp - 0x1B0); tail 0x0040A000 */
    cd_ebp_load(0x00791E01u, -0x1B0, 0x0040A000u);
}

void sub_00791E0C(void) {
    /* ecx = *(ebp - 0x1BC); tail 0x0040A000 */
    cd_ebp_load(0x00791E0Cu, -0x1BC, 0x0040A000u);
}

void sub_00791E17(void) {
    uint32_t _cf = 0;
    int _df = 1;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    uint32_t _itail_tgt = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x00791E17u);

L_00791E17:
    eax = MEM32(ebp + (-0x1AC)); /* 0x00791E17: mov eax, dword ptr [ebp - 0x1ac] */
    PUSH32(esp, eax); /* 0x00791E1D: push eax */
    RECOMP_ICALL(MEM32(0x7CC694)); /* 0x00791E1E: call dword ptr [0x7cc694] */
    RECOMP_FLAGS_IN();
    ecx = POP32_VAL(esp); /* 0x00791E24: pop ecx */
    RECOMP_FLAGS_OUT(); esp += 4; { RECOMP_REGS_OUT(); return; } /* 0x00791E25: ret  */
    RECOMP_REGS_OUT();
}

void sub_00791E26(void) {
    /* ecx = ebp - 0xC4; tail 0x0040A000 */
    cd_ebp_lea(0x00791E26u, -0xC4, 0x0040A000u);
}

void sub_00791E31(void) {
    /* ecx = ebp - 0xC4; tail 0x0040A000 */
    cd_ebp_lea(0x00791E31u, -0xC4, 0x0040A000u);
}

void sub_00791E3C(void) {
    /* ecx = *(ebp - 0x1AC); tail 0x0040A000 */
    cd_ebp_load(0x00791E3Cu, -0x1AC, 0x0040A000u);
}

void sub_00791E47(void) {
    /* ecx = *(ebp - 0x1B4); tail 0x0040A000 */
    cd_ebp_load(0x00791E47u, -0x1B4, 0x0040A000u);
}

void sub_00791E52(void) {
    /* ecx = ebp - 0xDC; tail 0x0040A000 */
    cd_ebp_lea(0x00791E52u, -0xDC, 0x0040A000u);
}

void sub_00791E5D(void) {
    /* ecx = ebp - 0xDC; tail 0x0040A000 */
    cd_ebp_lea(0x00791E5Du, -0xDC, 0x0040A000u);
}

void sub_00791E68(void) {
    /* ecx = ebp - 0xF4; tail 0x0040A000 */
    cd_ebp_lea(0x00791E68u, -0xF4, 0x0040A000u);
}

void sub_00791E73(void) {
    /* ecx = ebp - 0x10C; tail 0x0040A000 */
    cd_ebp_lea(0x00791E73u, -0x10C, 0x0040A000u);
}

void sub_00791E7E(void) {
    /* ecx = ebp - 0xDC; tail 0x0040A000 */
    cd_ebp_lea(0x00791E7Eu, -0xDC, 0x0040A000u);
}

void sub_00791E89(void) {
    uint32_t _cf = 0;
    int _df = 1;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    uint32_t _itail_tgt = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x00791E89u);

L_00791E89:
    eax = MEM32(ebp + (-0x1AC)); /* 0x00791E89: mov eax, dword ptr [ebp - 0x1ac] */
    PUSH32(esp, eax); /* 0x00791E8F: push eax */
    RECOMP_ICALL(MEM32(0x7CC694)); /* 0x00791E90: call dword ptr [0x7cc694] */
    RECOMP_FLAGS_IN();
    ecx = POP32_VAL(esp); /* 0x00791E96: pop ecx */
    RECOMP_FLAGS_OUT(); esp += 4; { RECOMP_REGS_OUT(); return; } /* 0x00791E97: ret  */
    RECOMP_REGS_OUT();
}

void sub_00791E98(void) {
    /* ecx = ebp - 0xC4; tail 0x0040A000 */
    cd_ebp_lea(0x00791E98u, -0xC4, 0x0040A000u);
}

void sub_00791EA3(void) {
    /* ecx = ebp - 0xC4; tail 0x0040A000 */
    cd_ebp_lea(0x00791EA3u, -0xC4, 0x0040A000u);
}

void sub_00791EAE(void) {
    /* ecx = *(ebp - 0x1AC); tail 0x0040A000 */
    cd_ebp_load(0x00791EAEu, -0x1AC, 0x0040A000u);
}

void sub_00791EB9(void) {
    /* ecx = *(ebp - 0x1AC); tail 0x0040A000 */
    cd_ebp_load(0x00791EB9u, -0x1AC, 0x0040A000u);
}

void sub_00791EC4(void) {
    /* ecx = *(ebp - 0x1B4); tail 0x0040A000 */
    cd_ebp_load(0x00791EC4u, -0x1B4, 0x0040A000u);
}

void sub_00791ECF(void) {
    /* ecx = *(ebp - 0x1B0); tail 0x0040A000 */
    cd_ebp_load(0x00791ECFu, -0x1B0, 0x0040A000u);
}

void sub_00791EDA(void) {
    /* ecx = *(ebp - 0x1CC); tail 0x0040A000 */
    cd_ebp_load(0x00791EDAu, -0x1CC, 0x0040A000u);
}

void sub_00791EE5(void) {
    /* ecx = *(ebp - 0x1AC); tail 0x0040A000 */
    cd_ebp_load(0x00791EE5u, -0x1AC, 0x0040A000u);
}

void sub_00791EF0(void) {
    /* ecx = *(ebp - 0x1B4); tail 0x0040A000 */
    cd_ebp_load(0x00791EF0u, -0x1B4, 0x0040A000u);
}

void sub_00791EFB(void) {
    /* ecx = *(ebp - 0x1B0); tail 0x0040A000 */
    cd_ebp_load(0x00791EFBu, -0x1B0, 0x0040A000u);
}

void sub_00791F06(void) {
    /* ecx = *(ebp - 0x1CC); tail 0x0040A000 */
    cd_ebp_load(0x00791F06u, -0x1CC, 0x0040A000u);
}

void sub_00791F11(void) {
    /* ecx = *(ebp - 0x1AC); tail 0x0040A000 */
    cd_ebp_load(0x00791F11u, -0x1AC, 0x0040A000u);
}

void sub_00791F1C(void) {
    /* ecx = *(ebp - 0x1AC); tail 0x0040A000 */
    cd_ebp_load(0x00791F1Cu, -0x1AC, 0x0040A000u);
}

void sub_00791F27(void) {
    /* ecx = *(ebp - 0x1B4); tail 0x0040A000 */
    cd_ebp_load(0x00791F27u, -0x1B4, 0x0040A000u);
}

void sub_00791F32(void) {
    /* ecx = *(ebp - 0x1B0); tail 0x0040A000 */
    cd_ebp_load(0x00791F32u, -0x1B0, 0x0040A000u);
}

void sub_00791F3D(void) {
    /* ecx = *(ebp - 0x1CC); tail 0x0040A000 */
    cd_ebp_load(0x00791F3Du, -0x1CC, 0x0040A000u);
}

void sub_00791F48(void) {
    /* ecx = *(ebp - 0x1AC); tail 0x0040A000 */
    cd_ebp_load(0x00791F48u, -0x1AC, 0x0040A000u);
}

void sub_00791F53(void) {
    /* ecx = *(ebp - 0x1AC); tail 0x0040A000 */
    cd_ebp_load(0x00791F53u, -0x1AC, 0x0040A000u);
}

void sub_00791F5E(void) {
    uint32_t _cf = 0;
    int _df = 1;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    uint32_t _itail_tgt = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x00791F5Eu);

L_00791F5E:
    eax = MEM32(ebp + (-0x1AC)); /* 0x00791F5E: mov eax, dword ptr [ebp - 0x1ac] */
    PUSH32(esp, eax); /* 0x00791F64: push eax */
    RECOMP_ICALL(MEM32(0x7CC694)); /* 0x00791F65: call dword ptr [0x7cc694] */
    RECOMP_FLAGS_IN();
    ecx = POP32_VAL(esp); /* 0x00791F6B: pop ecx */
    RECOMP_FLAGS_OUT(); esp += 4; { RECOMP_REGS_OUT(); return; } /* 0x00791F6C: ret  */
    RECOMP_REGS_OUT();
}

void sub_00791F6D(void) {
    /* ecx = ebp - 0xC4; tail 0x0040A000 */
    cd_ebp_lea(0x00791F6Du, -0xC4, 0x0040A000u);
}

void sub_00791F78(void) {
    /* ecx = *(ebp - 0x1AC); tail 0x0040A000 */
    cd_ebp_load(0x00791F78u, -0x1AC, 0x0040A000u);
}

void sub_00791F83(void) {
    /* ecx = *(ebp - 0x1AC); tail 0x0040A000 */
    cd_ebp_load(0x00791F83u, -0x1AC, 0x0040A000u);
}

void sub_00791F8E(void) {
    /* ecx = *(ebp - 0x1AC); tail 0x0040A000 */
    cd_ebp_load(0x00791F8Eu, -0x1AC, 0x0040A000u);
}
