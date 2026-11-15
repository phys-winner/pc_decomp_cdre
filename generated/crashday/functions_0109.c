#define RECOMP_GENERATED_CODE

#include "functions.h"
#include "crashday_thunks.h"

void sub_0078E9B8(void) {
    /* ecx = *(ebp - 0x18); tail 0x0040A000 */
    cd_ebp_load(0x0078E9B8u, -0x18, 0x0040A000u);
}

void sub_0078E9C0(void) {
    /* GS cookie [edx - 0x24] from [edx + 0xC], vtable 0x00819AD8, tail deleting destructor */
    cd_gs_cookie(0x0078E9C0u, 0xC, -0x24, 0x00819AD8u);
}

void sub_0078E9E0(void) {
    /* ecx = *(ebp - 0x14); tail 0x0040A000 */
    cd_ebp_load(0x0078E9E0u, -0x14, 0x0040A000u);
}

void sub_0078E9E8(void) {
    /* ecx = *(ebp - 0x18); tail 0x0040A000 */
    cd_ebp_load(0x0078E9E8u, -0x18, 0x0040A000u);
}

void sub_0078E9F0(void) {
    /* GS cookie [edx - 0x60] from [edx - 0x5C], vtable 0x00819B1C, tail deleting destructor */
    cd_gs_cookie(0x0078E9F0u, -0x5C, -0x60, 0x00819B1Cu);
}

void sub_0078EA10(void) {
    uint32_t _cf = 0;
    int _df = 1;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    uint32_t _itail_tgt = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x0078EA10u);

L_0078EA10:
    eax = MEM32(ebp + (-0x24)); /* 0x0078EA10: mov eax, dword ptr [ebp - 0x24] */
    PUSH32(esp, eax); /* 0x0078EA13: push eax */
    RECOMP_ICALL(MEM32(0x7CC694)); /* 0x0078EA14: call dword ptr [0x7cc694] */
    RECOMP_FLAGS_IN();
    ecx = POP32_VAL(esp); /* 0x0078EA1A: pop ecx */
    RECOMP_FLAGS_OUT(); esp += 4; { RECOMP_REGS_OUT(); return; } /* 0x0078EA1B: ret  */
    RECOMP_REGS_OUT();
}

void sub_0078EA1C(void) {
    /* ecx = *(ebp - 0x20); tail 0x0040A000 */
    cd_ebp_load(0x0078EA1Cu, -0x20, 0x0040A000u);
}

void sub_0078EA24(void) {
    /* ecx = *(ebp - 0x24); tail 0x0040A000 */
    cd_ebp_load(0x0078EA24u, -0x24, 0x0040A000u);
}

void sub_0078EA2C(void) {
    /* GS cookie [edx - 0x28] from [edx - 0x24], vtable 0x00819B50, tail deleting destructor */
    cd_gs_cookie(0x0078EA2Cu, -0x24, -0x28, 0x00819B50u);
}

void sub_0078EA50(void) {
    /* ecx = ebp - 0x2C; tail 0x0040A000 */
    cd_ebp_lea(0x0078EA50u, -0x2C, 0x0040A000u);
}

void sub_0078EA58(void) {
    /* GS cookies [edx - 0x40] and [edx - 0x8] from [edx - 0x3C], eax += 0x8, vtable 0x00819BD0, tail deleting destructor */
    cd_gs_cookie2(0x0078EA58u, -0x3C, -0x40, 0x8, -0x8, 0x00819BD0u);
}

void sub_0078EA80(void) {
    /* ecx = ebp + 0x8; tail 0x0040A000 */
    cd_ebp_lea(0x0078EA80u, 0x8, 0x0040A000u);
}

void sub_0078EA88(void) {
    /* ecx = ebp - 0x28; tail 0x0040A000 */
    cd_ebp_lea(0x0078EA88u, -0x28, 0x0040A000u);
}

void sub_0078EA90(void) {
    uint32_t _cf = 0;
    int _df = 1;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    uint32_t _itail_tgt = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x0078EA90u);

L_0078EA90:
    eax = MEM32(ebp + (-0x34)); /* 0x0078EA90: mov eax, dword ptr [ebp - 0x34] */
    PUSH32(esp, eax); /* 0x0078EA93: push eax */
    RECOMP_ICALL(MEM32(0x7CC694)); /* 0x0078EA94: call dword ptr [0x7cc694] */
    RECOMP_FLAGS_IN();
    ecx = POP32_VAL(esp); /* 0x0078EA9A: pop ecx */
    RECOMP_FLAGS_OUT(); esp += 4; { RECOMP_REGS_OUT(); return; } /* 0x0078EA9B: ret  */
    RECOMP_REGS_OUT();
}

void sub_0078EA9C(void) {
    /* ecx = ebp - 0x28; tail 0x0040A000 */
    cd_ebp_lea(0x0078EA9Cu, -0x28, 0x0040A000u);
}

void sub_0078EAA4(void) {
    uint32_t _cf = 0;
    int _df = 1;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    uint32_t _itail_tgt = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x0078EAA4u);

L_0078EAA4:
    eax = MEM32(ebp + (-0x38)); /* 0x0078EAA4: mov eax, dword ptr [ebp - 0x38] */
    _flag_a = (uint32_t)(eax); _flag_b = (uint32_t)(1);
    eax = eax & 1; /* 0x0078EAA7: and eax, 1 */
    _cf = 0;
    _flag_k = FK_TEST;
    if (TEST_Z(_flag_a, _flag_b)) goto L_0078EABC; /* 0x0078EAAA: je 0x78eabc */
L_0078EAB0:
    _flag_a = (uint32_t)(MEM32(ebp + (-0x38))); _flag_b = (uint32_t)(0xFFFFFFFEu);
    MEM32(ebp + (-0x38)) = MEM32(ebp + (-0x38)) & 0xFFFFFFFEu; /* 0x0078EAB0: and dword ptr [ebp - 0x38], 0xfffffffe */
    _cf = 0;
    _flag_k = FK_TEST;
    ecx = MEM32(ebp + (-0x3C)); /* 0x0078EAB4: mov ecx, dword ptr [ebp - 0x3c] */
    goto L_0040A000; /* 0x0078EAB7: jmp 0x40a000 */
L_0078EABC:
    RECOMP_FLAGS_OUT(); esp += 4; { RECOMP_REGS_OUT(); return; } /* 0x0078EABC: ret  */
    L_0040A000: RECOMP_ITAIL(0x0040A000u); { RECOMP_REGS_OUT(); return; }
    RECOMP_REGS_OUT();
}

void sub_0078EABD(void) {
    /* GS cookies [edx - 0x44] and [edx - 0x4] from [edx + 0xC], eax += 0, vtable 0x00819BFC, tail deleting destructor */
    cd_gs_cookie2(0x0078EABDu, 0xC, -0x44, 0, -0x4, 0x00819BFCu);
}

void sub_0078EAF0(void) {
    /* ecx = ebp + 0x8; tail 0x0040A000 */
    cd_ebp_lea(0x0078EAF0u, 0x8, 0x0040A000u);
}

void sub_0078EAF8(void) {
    /* ecx = ebp - 0x28; tail 0x0040A000 */
    cd_ebp_lea(0x0078EAF8u, -0x28, 0x0040A000u);
}

void sub_0078EB00(void) {
    uint32_t _cf = 0;
    int _df = 1;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    uint32_t _itail_tgt = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x0078EB00u);

L_0078EB00:
    eax = MEM32(ebp + (-0x2C)); /* 0x0078EB00: mov eax, dword ptr [ebp - 0x2c] */
    PUSH32(esp, eax); /* 0x0078EB03: push eax */
    RECOMP_ICALL(MEM32(0x7CC694)); /* 0x0078EB04: call dword ptr [0x7cc694] */
    RECOMP_FLAGS_IN();
    ecx = POP32_VAL(esp); /* 0x0078EB0A: pop ecx */
    RECOMP_FLAGS_OUT(); esp += 4; { RECOMP_REGS_OUT(); return; } /* 0x0078EB0B: ret  */
    RECOMP_REGS_OUT();
}

void sub_0078EB0C(void) {
    /* ecx = ebp - 0x28; tail 0x0040A000 */
    cd_ebp_lea(0x0078EB0Cu, -0x28, 0x0040A000u);
}

void sub_0078EB14(void) {
    /* GS cookies [edx - 0x34] and [edx - 0x4] from [edx + 0xC], eax += 0, vtable 0x00819C48, tail deleting destructor */
    cd_gs_cookie2(0x0078EB14u, 0xC, -0x34, 0, -0x4, 0x00819C48u);
}

void sub_0078EB40(void) {
    /* ecx = ebp + 0x30; tail 0x0040A000 */
    cd_ebp_lea(0x0078EB40u, 0x30, 0x0040A000u);
}

void sub_0078EB48(void) {
    /* ecx = ebp + 0x18; tail 0x0040A000 */
    cd_ebp_lea(0x0078EB48u, 0x18, 0x0040A000u);
}

void sub_0078EB50(void) {
    /* ecx = *(ebp - 0x4C); tail 0x0063E070 */
    cd_ebp_load(0x0078EB50u, -0x4C, 0x0063E070u);
}

void sub_0078EB58(void) {
    uint32_t _cf = 0;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x0078EB58u);
    ecx = MEM32(ebp + (-0x4C)); /* 0x0078EB58: mov ecx, dword ptr [ebp - 0x4c] */
    _flag_a = (uint32_t)(ecx); _flag_b = (uint32_t)(0x950u);
    _cf = (uint32_t)((uint32_t)(_flag_a + _flag_b) < (uint32_t)_flag_a);
    ecx = ecx + 0x950u; /* 0x0078EB5B: add ecx, 0x950 */
    _flag_k = FK_ADD;
    RECOMP_ITAIL(0x0040A000u); { RECOMP_REGS_OUT(); return; }
}

void sub_0078EB66(void) {
    /* ecx = ebp - 0x40; tail 0x0040A000 */
    cd_ebp_lea(0x0078EB66u, -0x40, 0x0040A000u);
}

void sub_0078EB6E(void) {
    /* ecx = ebp - 0x28; tail 0x0040A000 */
    cd_ebp_lea(0x0078EB6Eu, -0x28, 0x0040A000u);
}

void sub_0078EB76(void) {
    /* ecx = ebp - 0x40; tail 0x0040A000 */
    cd_ebp_lea(0x0078EB76u, -0x40, 0x0040A000u);
}

void sub_0078EB7E(void) {
    /* ecx = ebp - 0x28; tail 0x0040A000 */
    cd_ebp_lea(0x0078EB7Eu, -0x28, 0x0040A000u);
}

void sub_0078EB86(void) {
    /* ecx = ebp - 0x40; tail 0x0040A000 */
    cd_ebp_lea(0x0078EB86u, -0x40, 0x0040A000u);
}

void sub_0078EB8E(void) {
    /* ecx = ebp - 0x28; tail 0x0040A000 */
    cd_ebp_lea(0x0078EB8Eu, -0x28, 0x0040A000u);
}

void sub_0078EB96(void) {
    /* ecx = *(ebp - 0x48); tail 0x0040A000 */
    cd_ebp_load(0x0078EB96u, -0x48, 0x0040A000u);
}

void sub_0078EB9E(void) {
    /* ecx = *(ebp - 0x44); tail 0x0040A000 */
    cd_ebp_load(0x0078EB9Eu, -0x44, 0x0040A000u);
}

void sub_0078EBA6(void) {
    /* ecx = *(ebp - 0x44); tail 0x0040A000 */
    cd_ebp_load(0x0078EBA6u, -0x44, 0x0040A000u);
}

void sub_0078EBAE(void) {
    /* ecx = *(ebp - 0x48); tail 0x0040A000 */
    cd_ebp_load(0x0078EBAEu, -0x48, 0x0040A000u);
}

void sub_0078EBB6(void) {
    /* ecx = *(ebp - 0x44); tail 0x0040A000 */
    cd_ebp_load(0x0078EBB6u, -0x44, 0x0040A000u);
}

void sub_0078EBBE(void) {
    /* ecx = *(ebp - 0x44); tail 0x0040A000 */
    cd_ebp_load(0x0078EBBEu, -0x44, 0x0040A000u);
}

void sub_0078EBC6(void) {
    /* ecx = *(ebp - 0x48); tail 0x0040A000 */
    cd_ebp_load(0x0078EBC6u, -0x48, 0x0040A000u);
}

void sub_0078EBCE(void) {
    /* GS cookies [edx - 0x54] and [edx - 0x4] from [edx + 0xC], eax += 0, vtable 0x00819C90, tail deleting destructor */
    cd_gs_cookie2(0x0078EBCEu, 0xC, -0x54, 0, -0x4, 0x00819C90u);
}

void sub_0078EC00(void) {
    /* ecx = ebp + 0x50; tail 0x0040A000 */
    cd_ebp_lea(0x0078EC00u, 0x50, 0x0040A000u);
}

void sub_0078EC08(void) {
    /* ecx = ebp + 0x38; tail 0x0040A000 */
    cd_ebp_lea(0x0078EC08u, 0x38, 0x0040A000u);
}

void sub_0078EC10(void) {
    /* ecx = ebp + 0x20; tail 0x0040A000 */
    cd_ebp_lea(0x0078EC10u, 0x20, 0x0040A000u);
}

void sub_0078EC18(void) {
    /* ecx = *(ebp - 0x4C); tail 0x0063E070 */
    cd_ebp_load(0x0078EC18u, -0x4C, 0x0063E070u);
}

void sub_0078EC20(void) {
    uint32_t _cf = 0;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x0078EC20u);
    ecx = MEM32(ebp + (-0x4C)); /* 0x0078EC20: mov ecx, dword ptr [ebp - 0x4c] */
    _flag_a = (uint32_t)(ecx); _flag_b = (uint32_t)(0x950u);
    _cf = (uint32_t)((uint32_t)(_flag_a + _flag_b) < (uint32_t)_flag_a);
    ecx = ecx + 0x950u; /* 0x0078EC23: add ecx, 0x950 */
    _flag_k = FK_ADD;
    RECOMP_ITAIL(0x0040A000u); { RECOMP_REGS_OUT(); return; }
}

void sub_0078EC2E(void) {
    /* ecx = ebp - 0x40; tail 0x0040A000 */
    cd_ebp_lea(0x0078EC2Eu, -0x40, 0x0040A000u);
}

void sub_0078EC36(void) {
    /* ecx = ebp - 0x28; tail 0x0040A000 */
    cd_ebp_lea(0x0078EC36u, -0x28, 0x0040A000u);
}

void sub_0078EC3E(void) {
    /* ecx = ebp - 0x40; tail 0x0040A000 */
    cd_ebp_lea(0x0078EC3Eu, -0x40, 0x0040A000u);
}

void sub_0078EC46(void) {
    /* ecx = ebp - 0x28; tail 0x0040A000 */
    cd_ebp_lea(0x0078EC46u, -0x28, 0x0040A000u);
}

void sub_0078EC4E(void) {
    /* ecx = ebp - 0x40; tail 0x0040A000 */
    cd_ebp_lea(0x0078EC4Eu, -0x40, 0x0040A000u);
}

void sub_0078EC56(void) {
    /* ecx = ebp - 0x28; tail 0x0040A000 */
    cd_ebp_lea(0x0078EC56u, -0x28, 0x0040A000u);
}

void sub_0078EC5E(void) {
    /* ecx = *(ebp - 0x48); tail 0x0040A000 */
    cd_ebp_load(0x0078EC5Eu, -0x48, 0x0040A000u);
}

void sub_0078EC66(void) {
    /* ecx = *(ebp - 0x44); tail 0x0040A000 */
    cd_ebp_load(0x0078EC66u, -0x44, 0x0040A000u);
}

void sub_0078EC6E(void) {
    /* ecx = *(ebp - 0x44); tail 0x0040A000 */
    cd_ebp_load(0x0078EC6Eu, -0x44, 0x0040A000u);
}

void sub_0078EC76(void) {
    /* ecx = *(ebp - 0x48); tail 0x0040A000 */
    cd_ebp_load(0x0078EC76u, -0x48, 0x0040A000u);
}

void sub_0078EC7E(void) {
    /* ecx = *(ebp - 0x44); tail 0x0040A000 */
    cd_ebp_load(0x0078EC7Eu, -0x44, 0x0040A000u);
}

void sub_0078EC86(void) {
    /* ecx = *(ebp - 0x48); tail 0x0040A000 */
    cd_ebp_load(0x0078EC86u, -0x48, 0x0040A000u);
}

void sub_0078EC8E(void) {
    /* GS cookies [edx - 0x54] and [edx - 0x4] from [edx + 0xC], eax += 0, vtable 0x00819D40, tail deleting destructor */
    cd_gs_cookie2(0x0078EC8Eu, 0xC, -0x54, 0, -0x4, 0x00819D40u);
}

void sub_0078ECC0(void) {
    /* ecx = ebp + 0x38; tail 0x0040A000 */
    cd_ebp_lea(0x0078ECC0u, 0x38, 0x0040A000u);
}

void sub_0078ECC8(void) {
    /* ecx = ebp + 0x20; tail 0x0040A000 */
    cd_ebp_lea(0x0078ECC8u, 0x20, 0x0040A000u);
}

void sub_0078ECD0(void) {
    /* ecx = *(ebp - 0x4C); tail 0x0063E070 */
    cd_ebp_load(0x0078ECD0u, -0x4C, 0x0063E070u);
}

void sub_0078ECD8(void) {
    uint32_t _cf = 0;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x0078ECD8u);
    ecx = MEM32(ebp + (-0x4C)); /* 0x0078ECD8: mov ecx, dword ptr [ebp - 0x4c] */
    _flag_a = (uint32_t)(ecx); _flag_b = (uint32_t)(0x950u);
    _cf = (uint32_t)((uint32_t)(_flag_a + _flag_b) < (uint32_t)_flag_a);
    ecx = ecx + 0x950u; /* 0x0078ECDB: add ecx, 0x950 */
    _flag_k = FK_ADD;
    RECOMP_ITAIL(0x0040A000u); { RECOMP_REGS_OUT(); return; }
}

void sub_0078ECE6(void) {
    /* ecx = ebp - 0x40; tail 0x0040A000 */
    cd_ebp_lea(0x0078ECE6u, -0x40, 0x0040A000u);
}

void sub_0078ECEE(void) {
    /* ecx = ebp - 0x28; tail 0x0040A000 */
    cd_ebp_lea(0x0078ECEEu, -0x28, 0x0040A000u);
}

void sub_0078ECF6(void) {
    /* ecx = ebp - 0x40; tail 0x0040A000 */
    cd_ebp_lea(0x0078ECF6u, -0x40, 0x0040A000u);
}

void sub_0078ECFE(void) {
    /* ecx = ebp - 0x28; tail 0x0040A000 */
    cd_ebp_lea(0x0078ECFEu, -0x28, 0x0040A000u);
}

void sub_0078ED06(void) {
    /* ecx = ebp - 0x40; tail 0x0040A000 */
    cd_ebp_lea(0x0078ED06u, -0x40, 0x0040A000u);
}

void sub_0078ED0E(void) {
    /* ecx = ebp - 0x28; tail 0x0040A000 */
    cd_ebp_lea(0x0078ED0Eu, -0x28, 0x0040A000u);
}

void sub_0078ED16(void) {
    /* ecx = *(ebp - 0x48); tail 0x0040A000 */
    cd_ebp_load(0x0078ED16u, -0x48, 0x0040A000u);
}

void sub_0078ED1E(void) {
    /* ecx = *(ebp - 0x44); tail 0x0040A000 */
    cd_ebp_load(0x0078ED1Eu, -0x44, 0x0040A000u);
}

void sub_0078ED26(void) {
    /* ecx = *(ebp - 0x44); tail 0x0040A000 */
    cd_ebp_load(0x0078ED26u, -0x44, 0x0040A000u);
}

void sub_0078ED2E(void) {
    /* ecx = *(ebp - 0x48); tail 0x0040A000 */
    cd_ebp_load(0x0078ED2Eu, -0x48, 0x0040A000u);
}

void sub_0078ED36(void) {
    /* ecx = *(ebp - 0x44); tail 0x0040A000 */
    cd_ebp_load(0x0078ED36u, -0x44, 0x0040A000u);
}

void sub_0078ED3E(void) {
    /* GS cookies [edx - 0x54] and [edx - 0x4] from [edx + 0xC], eax += 0, vtable 0x00819DF0, tail deleting destructor */
    cd_gs_cookie2(0x0078ED3Eu, 0xC, -0x54, 0, -0x4, 0x00819DF0u);
}

void sub_0078ED70(void) {
    /* ecx = ebp + 0xC; tail 0x0040A000 */
    cd_ebp_lea(0x0078ED70u, 0xC, 0x0040A000u);
}

void sub_0078ED78(void) {
    /* ecx = *(ebp - 0x50); tail 0x0063E070 */
    cd_ebp_load(0x0078ED78u, -0x50, 0x0063E070u);
}

void sub_0078ED80(void) {
    uint32_t _cf = 0;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x0078ED80u);
    ecx = MEM32(ebp + (-0x50)); /* 0x0078ED80: mov ecx, dword ptr [ebp - 0x50] */
    _flag_a = (uint32_t)(ecx); _flag_b = (uint32_t)(0x950u);
    _cf = (uint32_t)((uint32_t)(_flag_a + _flag_b) < (uint32_t)_flag_a);
    ecx = ecx + 0x950u; /* 0x0078ED83: add ecx, 0x950 */
    _flag_k = FK_ADD;
    RECOMP_ITAIL(0x0040A000u); { RECOMP_REGS_OUT(); return; }
}

void sub_0078ED8E(void) {
    /* ecx = ebp - 0x44; tail 0x0040A000 */
    cd_ebp_lea(0x0078ED8Eu, -0x44, 0x0040A000u);
}

void sub_0078ED96(void) {
    /* ecx = ebp - 0x2C; tail 0x0040A000 */
    cd_ebp_lea(0x0078ED96u, -0x2C, 0x0040A000u);
}

void sub_0078ED9E(void) {
    /* ecx = ebp - 0x44; tail 0x0040A000 */
    cd_ebp_lea(0x0078ED9Eu, -0x44, 0x0040A000u);
}

void sub_0078EDA6(void) {
    /* ecx = ebp - 0x2C; tail 0x0040A000 */
    cd_ebp_lea(0x0078EDA6u, -0x2C, 0x0040A000u);
}

void sub_0078EDAE(void) {
    /* ecx = ebp - 0x44; tail 0x0040A000 */
    cd_ebp_lea(0x0078EDAEu, -0x44, 0x0040A000u);
}

void sub_0078EDB6(void) {
    /* ecx = ebp - 0x2C; tail 0x0040A000 */
    cd_ebp_lea(0x0078EDB6u, -0x2C, 0x0040A000u);
}

void sub_0078EDBE(void) {
    /* ecx = *(ebp - 0x4C); tail 0x0040A000 */
    cd_ebp_load(0x0078EDBEu, -0x4C, 0x0040A000u);
}

void sub_0078EDC6(void) {
    /* ecx = *(ebp - 0x48); tail 0x0040A000 */
    cd_ebp_load(0x0078EDC6u, -0x48, 0x0040A000u);
}

void sub_0078EDCE(void) {
    /* ecx = *(ebp - 0x48); tail 0x0040A000 */
    cd_ebp_load(0x0078EDCEu, -0x48, 0x0040A000u);
}

void sub_0078EDD6(void) {
    /* ecx = *(ebp - 0x4C); tail 0x0040A000 */
    cd_ebp_load(0x0078EDD6u, -0x4C, 0x0040A000u);
}

void sub_0078EDDE(void) {
    /* GS cookies [edx - 0x58] and [edx - 0x8] from [edx + 0xC], eax += 0, vtable 0x00819E90, tail deleting destructor */
    cd_gs_cookie2(0x0078EDDEu, 0xC, -0x58, 0, -0x8, 0x00819E90u);
}

void sub_0078EE10(void) {
    /* ecx = *(ebp - 0x10); tail 0x0063E070 */
    cd_ebp_load(0x0078EE10u, -0x10, 0x0063E070u);
}

void sub_0078EE18(void) {
    uint32_t _cf = 0;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x0078EE18u);
    ecx = MEM32(ebp + (-0x10)); /* 0x0078EE18: mov ecx, dword ptr [ebp - 0x10] */
    _flag_a = (uint32_t)(ecx); _flag_b = (uint32_t)(0x950u);
    _cf = (uint32_t)((uint32_t)(_flag_a + _flag_b) < (uint32_t)_flag_a);
    ecx = ecx + 0x950u; /* 0x0078EE1B: add ecx, 0x950 */
    _flag_k = FK_ADD;
    RECOMP_ITAIL(0x0040A000u); { RECOMP_REGS_OUT(); return; }
}

void sub_0078EE26(void) {
    /* GS cookie [edx - 0xC] from [edx + 0xC], vtable 0x00819F20, tail deleting destructor */
    cd_gs_cookie(0x0078EE26u, 0xC, -0xC, 0x00819F20u);
}

void sub_0078EE50(void) {
    /* ecx = ebp + 0x8; tail 0x0040A000 */
    cd_ebp_lea(0x0078EE50u, 0x8, 0x0040A000u);
}

void sub_0078EE58(void) {
    /* ecx = ebp - 0x40; tail 0x0040A000 */
    cd_ebp_lea(0x0078EE58u, -0x40, 0x0040A000u);
}

void sub_0078EE60(void) {
    uint32_t _cf = 0;
    int _df = 1;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    uint32_t _itail_tgt = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x0078EE60u);

L_0078EE60:
    eax = MEM32(ebp + (-0x78)); /* 0x0078EE60: mov eax, dword ptr [ebp - 0x78] */
    PUSH32(esp, eax); /* 0x0078EE63: push eax */
    RECOMP_ICALL(MEM32(0x7CC694)); /* 0x0078EE64: call dword ptr [0x7cc694] */
    RECOMP_FLAGS_IN();
    ecx = POP32_VAL(esp); /* 0x0078EE6A: pop ecx */
    RECOMP_FLAGS_OUT(); esp += 4; { RECOMP_REGS_OUT(); return; } /* 0x0078EE6B: ret  */
    RECOMP_REGS_OUT();
}

void sub_0078EE6C(void) {
    /* ecx = ebp - 0x28; tail 0x0040A000 */
    cd_ebp_lea(0x0078EE6Cu, -0x28, 0x0040A000u);
}

void sub_0078EE74(void) {
    /* ecx = *(ebp - 0x78); tail 0x0040A000 */
    cd_ebp_load(0x0078EE74u, -0x78, 0x0040A000u);
}

void sub_0078EE7C(void) {
    /* ecx = ebp - 0x28; tail 0x0040A000 */
    cd_ebp_lea(0x0078EE7Cu, -0x28, 0x0040A000u);
}

void sub_0078EE84(void) {
    /* ecx = ebp - 0x28; tail 0x0040A000 */
    cd_ebp_lea(0x0078EE84u, -0x28, 0x0040A000u);
}

void sub_0078EE8C(void) {
    /* ecx = *(ebp - 0x78); tail 0x0040A000 */
    cd_ebp_load(0x0078EE8Cu, -0x78, 0x0040A000u);
}

void sub_0078EE94(void) {
    /* ecx = *(ebp - 0x84); tail 0x0040A000 */
    cd_ebp_load(0x0078EE94u, -0x84, 0x0040A000u);
}
