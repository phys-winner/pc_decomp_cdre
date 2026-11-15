#define RECOMP_GENERATED_CODE

#include "functions.h"
#include "crashday_thunks.h"

void sub_007BBA61(void) {
    /* ecx = ebp - 0xBC; tail 0x0040A000 */
    cd_ebp_lea(0x007BBA61u, -0xBC, 0x0040A000u);
}

void sub_007BBA6C(void) {
    uint32_t _cf = 0;
    int _df = 1;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    uint32_t _itail_tgt = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x007BBA6Cu);

L_007BBA6C:
    eax = MEM32(ebp + (-0x154)); /* 0x007BBA6C: mov eax, dword ptr [ebp - 0x154] */
    _flag_a = (uint32_t)(eax); _flag_b = (uint32_t)(1);
    eax = eax & 1; /* 0x007BBA72: and eax, 1 */
    _cf = 0;
    _flag_k = FK_TEST;
    if (TEST_Z(_flag_a, _flag_b)) goto L_007BBA8D; /* 0x007BBA75: je 0x7bba8d */
L_007BBA7B:
    _flag_a = (uint32_t)(MEM32(ebp + (-0x154))); _flag_b = (uint32_t)(0xFFFFFFFEu);
    MEM32(ebp + (-0x154)) = MEM32(ebp + (-0x154)) & 0xFFFFFFFEu; /* 0x007BBA7B: and dword ptr [ebp - 0x154], 0xfffffffe */
    _cf = 0;
    _flag_k = FK_TEST;
    ecx = ebp + (-0x11C); /* 0x007BBA82: lea ecx, [ebp - 0x11c] */
    goto L_0040A000; /* 0x007BBA88: jmp 0x40a000 */
L_007BBA8D:
    RECOMP_FLAGS_OUT(); esp += 4; { RECOMP_REGS_OUT(); return; } /* 0x007BBA8D: ret  */
    L_0040A000: RECOMP_ITAIL(0x0040A000u); { RECOMP_REGS_OUT(); return; }
    RECOMP_REGS_OUT();
}

void sub_007BBA8E(void) {
    uint32_t _cf = 0;
    int _df = 1;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    uint32_t _itail_tgt = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x007BBA8Eu);

L_007BBA8E:
    eax = MEM32(ebp + (-0x154)); /* 0x007BBA8E: mov eax, dword ptr [ebp - 0x154] */
    _flag_a = (uint32_t)(eax); _flag_b = (uint32_t)(2);
    eax = eax & 2; /* 0x007BBA94: and eax, 2 */
    _cf = 0;
    _flag_k = FK_TEST;
    if (TEST_Z(_flag_a, _flag_b)) goto L_007BBAAF; /* 0x007BBA97: je 0x7bbaaf */
L_007BBA9D:
    _flag_a = (uint32_t)(MEM32(ebp + (-0x154))); _flag_b = (uint32_t)(0xFFFFFFFDu);
    MEM32(ebp + (-0x154)) = MEM32(ebp + (-0x154)) & 0xFFFFFFFDu; /* 0x007BBA9D: and dword ptr [ebp - 0x154], 0xfffffffd */
    _cf = 0;
    _flag_k = FK_TEST;
    ecx = ebp + (-0x134); /* 0x007BBAA4: lea ecx, [ebp - 0x134] */
    goto L_0040A000; /* 0x007BBAAA: jmp 0x40a000 */
L_007BBAAF:
    RECOMP_FLAGS_OUT(); esp += 4; { RECOMP_REGS_OUT(); return; } /* 0x007BBAAF: ret  */
    L_0040A000: RECOMP_ITAIL(0x0040A000u); { RECOMP_REGS_OUT(); return; }
    RECOMP_REGS_OUT();
}

void sub_007BBAB0(void) {
    uint32_t _cf = 0;
    int _df = 1;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    uint32_t _itail_tgt = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x007BBAB0u);

L_007BBAB0:
    eax = MEM32(ebp + (-0x154)); /* 0x007BBAB0: mov eax, dword ptr [ebp - 0x154] */
    _flag_a = (uint32_t)(eax); _flag_b = (uint32_t)(4);
    eax = eax & 4; /* 0x007BBAB6: and eax, 4 */
    _cf = 0;
    _flag_k = FK_TEST;
    if (TEST_Z(_flag_a, _flag_b)) goto L_007BBAD1; /* 0x007BBAB9: je 0x7bbad1 */
L_007BBABF:
    _flag_a = (uint32_t)(MEM32(ebp + (-0x154))); _flag_b = (uint32_t)(0xFFFFFFFBu);
    MEM32(ebp + (-0x154)) = MEM32(ebp + (-0x154)) & 0xFFFFFFFBu; /* 0x007BBABF: and dword ptr [ebp - 0x154], 0xfffffffb */
    _cf = 0;
    _flag_k = FK_TEST;
    ecx = ebp + (-0x14C); /* 0x007BBAC6: lea ecx, [ebp - 0x14c] */
    goto L_0040A000; /* 0x007BBACC: jmp 0x40a000 */
L_007BBAD1:
    RECOMP_FLAGS_OUT(); esp += 4; { RECOMP_REGS_OUT(); return; } /* 0x007BBAD1: ret  */
    L_0040A000: RECOMP_ITAIL(0x0040A000u); { RECOMP_REGS_OUT(); return; }
    RECOMP_REGS_OUT();
}

void sub_007BBAD2(void) {
    uint32_t _cf = 0;
    int _df = 1;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    uint32_t _itail_tgt = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x007BBAD2u);

L_007BBAD2:
    eax = MEM32(ebp + (-0x154)); /* 0x007BBAD2: mov eax, dword ptr [ebp - 0x154] */
    _flag_a = (uint32_t)(eax); _flag_b = (uint32_t)(8);
    eax = eax & 8; /* 0x007BBAD8: and eax, 8 */
    _cf = 0;
    _flag_k = FK_TEST;
    if (TEST_Z(_flag_a, _flag_b)) goto L_007BBAF3; /* 0x007BBADB: je 0x7bbaf3 */
L_007BBAE1:
    _flag_a = (uint32_t)(MEM32(ebp + (-0x154))); _flag_b = (uint32_t)(0xFFFFFFF7u);
    MEM32(ebp + (-0x154)) = MEM32(ebp + (-0x154)) & 0xFFFFFFF7u; /* 0x007BBAE1: and dword ptr [ebp - 0x154], 0xfffffff7 */
    _cf = 0;
    _flag_k = FK_TEST;
    ecx = ebp + (-0x104); /* 0x007BBAE8: lea ecx, [ebp - 0x104] */
    goto L_0040A000; /* 0x007BBAEE: jmp 0x40a000 */
L_007BBAF3:
    RECOMP_FLAGS_OUT(); esp += 4; { RECOMP_REGS_OUT(); return; } /* 0x007BBAF3: ret  */
    L_0040A000: RECOMP_ITAIL(0x0040A000u); { RECOMP_REGS_OUT(); return; }
    RECOMP_REGS_OUT();
}

void sub_007BBAF4(void) {
    uint32_t _cf = 0;
    int _df = 1;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    uint32_t _itail_tgt = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x007BBAF4u);

L_007BBAF4:
    eax = MEM32(ebp + (-0x154)); /* 0x007BBAF4: mov eax, dword ptr [ebp - 0x154] */
    _flag_a = (uint32_t)(eax); _flag_b = (uint32_t)(0x10u);
    eax = eax & 0x10u; /* 0x007BBAFA: and eax, 0x10 */
    _cf = 0;
    _flag_k = FK_TEST;
    if (TEST_Z(_flag_a, _flag_b)) goto L_007BBB15; /* 0x007BBAFD: je 0x7bbb15 */
L_007BBB03:
    _flag_a = (uint32_t)(MEM32(ebp + (-0x154))); _flag_b = (uint32_t)(0xFFFFFFEFu);
    MEM32(ebp + (-0x154)) = MEM32(ebp + (-0x154)) & 0xFFFFFFEFu; /* 0x007BBB03: and dword ptr [ebp - 0x154], 0xffffffef */
    _cf = 0;
    _flag_k = FK_TEST;
    ecx = ebp + (-0xEC); /* 0x007BBB0A: lea ecx, [ebp - 0xec] */
    goto L_0040A000; /* 0x007BBB10: jmp 0x40a000 */
L_007BBB15:
    RECOMP_FLAGS_OUT(); esp += 4; { RECOMP_REGS_OUT(); return; } /* 0x007BBB15: ret  */
    L_0040A000: RECOMP_ITAIL(0x0040A000u); { RECOMP_REGS_OUT(); return; }
    RECOMP_REGS_OUT();
}

void sub_007BBB16(void) {
    uint32_t _cf = 0;
    int _df = 1;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    uint32_t _itail_tgt = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x007BBB16u);

L_007BBB16:
    eax = MEM32(ebp + (-0x154)); /* 0x007BBB16: mov eax, dword ptr [ebp - 0x154] */
    _flag_a = (uint32_t)(eax); _flag_b = (uint32_t)(0x20u);
    eax = eax & 0x20u; /* 0x007BBB1C: and eax, 0x20 */
    _cf = 0;
    _flag_k = FK_TEST;
    if (TEST_Z(_flag_a, _flag_b)) goto L_007BBB37; /* 0x007BBB1F: je 0x7bbb37 */
L_007BBB25:
    _flag_a = (uint32_t)(MEM32(ebp + (-0x154))); _flag_b = (uint32_t)(0xFFFFFFDFu);
    MEM32(ebp + (-0x154)) = MEM32(ebp + (-0x154)) & 0xFFFFFFDFu; /* 0x007BBB25: and dword ptr [ebp - 0x154], 0xffffffdf */
    _cf = 0;
    _flag_k = FK_TEST;
    ecx = ebp + (-0xD4); /* 0x007BBB2C: lea ecx, [ebp - 0xd4] */
    goto L_0040A000; /* 0x007BBB32: jmp 0x40a000 */
L_007BBB37:
    RECOMP_FLAGS_OUT(); esp += 4; { RECOMP_REGS_OUT(); return; } /* 0x007BBB37: ret  */
    L_0040A000: RECOMP_ITAIL(0x0040A000u); { RECOMP_REGS_OUT(); return; }
    RECOMP_REGS_OUT();
}

void sub_007BBB38(void) {
    /* GS cookies [edx - 0x178] and [edx - 0x8] from [edx + 0xC], eax += 0, vtable 0x008456A0, tail deleting destructor */
    cd_gs_cookie2(0x007BBB38u, 0xC, -0x178, 0, -0x8, 0x008456A0u);
}

void sub_007BBB60(void) {
    /* ecx = *(ebp - 0x64); tail 0x0040A000 */
    cd_ebp_load(0x007BBB60u, -0x64, 0x0040A000u);
}

void sub_007BBB68(void) {
    /* ecx = ebp - 0x28; tail 0x0040A000 */
    cd_ebp_lea(0x007BBB68u, -0x28, 0x0040A000u);
}

void sub_007BBB70(void) {
    /* ecx = *(ebp - 0x60); tail 0x0040A000 */
    cd_ebp_load(0x007BBB70u, -0x60, 0x0040A000u);
}

void sub_007BBB78(void) {
    /* GS cookies [edx - 0x64] and [edx - 0x4] from [edx + 0xC], eax += 0, vtable 0x00845738, tail deleting destructor */
    cd_gs_cookie2(0x007BBB78u, 0xC, -0x64, 0, -0x4, 0x00845738u);
}

void sub_007BBBA0(void) {
    /* ecx = *(ebp - 0xE4); tail 0x0040A000 */
    cd_ebp_load(0x007BBBA0u, -0xE4, 0x0040A000u);
}

void sub_007BBBAB(void) {
    /* ecx = *(ebp - 0xE8); tail 0x0040A000 */
    cd_ebp_load(0x007BBBABu, -0xE8, 0x0040A000u);
}

void sub_007BBBB6(void) {
    /* ecx = *(ebp - 0xE4); tail 0x0040A000 */
    cd_ebp_load(0x007BBBB6u, -0xE4, 0x0040A000u);
}

void sub_007BBBC1(void) {
    /* ecx = ebp - 0x80; tail 0x0040A000 */
    cd_ebp_lea(0x007BBBC1u, -0x80, 0x0040A000u);
}

void sub_007BBBC9(void) {
    /* ecx = *(ebp - 0xE4); tail 0x0040A000 */
    cd_ebp_load(0x007BBBC9u, -0xE4, 0x0040A000u);
}

void sub_007BBBD4(void) {
    /* ecx = ebp - 0x68; tail 0x0040A000 */
    cd_ebp_lea(0x007BBBD4u, -0x68, 0x0040A000u);
}

void sub_007BBBDC(void) {
    /* ecx = ebp - 0x2C; tail 0x0040A000 */
    cd_ebp_lea(0x007BBBDCu, -0x2C, 0x0040A000u);
}

void sub_007BBBE4(void) {
    /* ecx = *(ebp - 0xE8); tail 0x0040A000 */
    cd_ebp_load(0x007BBBE4u, -0xE8, 0x0040A000u);
}

void sub_007BBBEF(void) {
    /* ecx = *(ebp - 0xF4); tail 0x0040A000 */
    cd_ebp_load(0x007BBBEFu, -0xF4, 0x0040A000u);
}

void sub_007BBBFA(void) {
    /* ecx = *(ebp - 0xF4); tail 0x0040A000 */
    cd_ebp_load(0x007BBBFAu, -0xF4, 0x0040A000u);
}

void sub_007BBC05(void) {
    /* ecx = ebp - 0x44; tail 0x0040A000 */
    cd_ebp_lea(0x007BBC05u, -0x44, 0x0040A000u);
}

void sub_007BBC0D(void) {
    /* ecx = *(ebp - 0xEC); tail 0x0040A000 */
    cd_ebp_load(0x007BBC0Du, -0xEC, 0x0040A000u);
}

void sub_007BBC18(void) {
    /* ecx = ebp - 0x44; tail 0x0040A000 */
    cd_ebp_lea(0x007BBC18u, -0x44, 0x0040A000u);
}

void sub_007BBC20(void) {
    /* ecx = ebp - 0xC8; tail 0x0040A000 */
    cd_ebp_lea(0x007BBC20u, -0xC8, 0x0040A000u);
}

void sub_007BBC2B(void) {
    /* ecx = ebp - 0xE0; tail 0x0040A000 */
    cd_ebp_lea(0x007BBC2Bu, -0xE0, 0x0040A000u);
}

void sub_007BBC36(void) {
    /* ecx = ebp - 0xB0; tail 0x0040A000 */
    cd_ebp_lea(0x007BBC36u, -0xB0, 0x0040A000u);
}

void sub_007BBC41(void) {
    /* ecx = ebp - 0x98; tail 0x0040A000 */
    cd_ebp_lea(0x007BBC41u, -0x98, 0x0040A000u);
}

void sub_007BBC4C(void) {
    /* tail 0x00409980 */
    cd_tail(0x007BBC4Cu, 0x00409980u);
}

void sub_007BBC51(void) {
    /* ecx = *(ebp - 0xF4); tail 0x0040A000 */
    cd_ebp_load(0x007BBC51u, -0xF4, 0x0040A000u);
}

void sub_007BBC5C(void) {
    /* ecx = ebp - 0x44; tail 0x0040A000 */
    cd_ebp_lea(0x007BBC5Cu, -0x44, 0x0040A000u);
}

void sub_007BBC64(void) {
    /* ecx = *(ebp - 0xEC); tail 0x0040A000 */
    cd_ebp_load(0x007BBC64u, -0xEC, 0x0040A000u);
}

void sub_007BBC6F(void) {
    /* GS cookies [edx - 0xF8] and [edx - 0x8] from [edx + 0xC], eax += 0, vtable 0x00845788, tail deleting destructor */
    cd_gs_cookie2(0x007BBC6Fu, 0xC, -0xF8, 0, -0x8, 0x00845788u);
}

void sub_007BBCA0(void) {
    /* ecx = *(ebp - 0x160); tail 0x0040A000 */
    cd_ebp_load(0x007BBCA0u, -0x160, 0x0040A000u);
}

void sub_007BBCAB(void) {
    /* ecx = ebp - 0x128; tail 0x0040A000 */
    cd_ebp_lea(0x007BBCABu, -0x128, 0x0040A000u);
}

void sub_007BBCB6(void) {
    /* ecx = *(ebp - 0x15C); tail 0x0040A000 */
    cd_ebp_load(0x007BBCB6u, -0x15C, 0x0040A000u);
}

void sub_007BBCC1(void) {
    /* ecx = *(ebp - 0x15C); tail 0x0040A000 */
    cd_ebp_load(0x007BBCC1u, -0x15C, 0x0040A000u);
}

void sub_007BBCCC(void) {
    /* ecx = ebp - 0x128; tail 0x0040A000 */
    cd_ebp_lea(0x007BBCCCu, -0x128, 0x0040A000u);
}

void sub_007BBCD7(void) {
    /* ecx = *(ebp - 0x160); tail 0x0040A000 */
    cd_ebp_load(0x007BBCD7u, -0x160, 0x0040A000u);
}

void sub_007BBCE2(void) {
    uint32_t _cf = 0;
    int _df = 1;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    uint32_t _itail_tgt = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x007BBCE2u);

L_007BBCE2:
    eax = MEM32(ebp + (-0x164)); /* 0x007BBCE2: mov eax, dword ptr [ebp - 0x164] */
    _flag_a = (uint32_t)(eax); _flag_b = (uint32_t)(1);
    eax = eax & 1; /* 0x007BBCE8: and eax, 1 */
    _cf = 0;
    _flag_k = FK_TEST;
    if (TEST_Z(_flag_a, _flag_b)) goto L_007BBD03; /* 0x007BBCEB: je 0x7bbd03 */
L_007BBCF1:
    _flag_a = (uint32_t)(MEM32(ebp + (-0x164))); _flag_b = (uint32_t)(0xFFFFFFFEu);
    MEM32(ebp + (-0x164)) = MEM32(ebp + (-0x164)) & 0xFFFFFFFEu; /* 0x007BBCF1: and dword ptr [ebp - 0x164], 0xfffffffe */
    _cf = 0;
    _flag_k = FK_TEST;
    ecx = MEM32(ebp + (-0x188)); /* 0x007BBCF8: mov ecx, dword ptr [ebp - 0x188] */
    goto L_00429F40; /* 0x007BBCFE: jmp 0x429f40 */
L_007BBD03:
    RECOMP_FLAGS_OUT(); esp += 4; { RECOMP_REGS_OUT(); return; } /* 0x007BBD03: ret  */
    L_00429F40: RECOMP_ITAIL(0x00429F40u); { RECOMP_REGS_OUT(); return; }
    RECOMP_REGS_OUT();
}

void sub_007BBD04(void) {
    /* ecx = *(ebp - 0x15C); tail 0x0040A000 */
    cd_ebp_load(0x007BBD04u, -0x15C, 0x0040A000u);
}

void sub_007BBD0F(void) {
    /* ecx = ebp - 0x140; tail 0x0040A000 */
    cd_ebp_lea(0x007BBD0Fu, -0x140, 0x0040A000u);
}

void sub_007BBD1A(void) {
    /* ecx = *(ebp - 0x160); tail 0x0040A000 */
    cd_ebp_load(0x007BBD1Au, -0x160, 0x0040A000u);
}

void sub_007BBD25(void) {
    /* ecx = ebp - 0x128; tail 0x0040A000 */
    cd_ebp_lea(0x007BBD25u, -0x128, 0x0040A000u);
}

void sub_007BBD30(void) {
    /* GS cookies [edx - 0x1E4] and [edx - 0x4] from [edx + 0xC], eax += 0, vtable 0x00845868, tail deleting destructor */
    cd_gs_cookie2(0x007BBD30u, 0xC, -0x1E4, 0, -0x4, 0x00845868u);
}

void sub_007BBD60(void) {
    /* tail 0x00409980 */
    cd_tail(0x007BBD60u, 0x00409980u);
}

void sub_007BBD65(void) {
    /* GS cookie [edx - 0x18] from [edx + 0xC], vtable 0x00845900, tail deleting destructor */
    cd_gs_cookie(0x007BBD65u, 0xC, -0x18, 0x00845900u);
}

void sub_007BBD80(void) {
    /* GS cookie [edx - 0x20] from [edx + 0xC], vtable 0x00845960, tail deleting destructor */
    cd_gs_cookie(0x007BBD80u, 0xC, -0x20, 0x00845960u);
}

void sub_007BBDA0(void) {
    /* GS cookie [edx - 0x18] from [edx + 0xC], vtable 0x008459B8, tail deleting destructor */
    cd_gs_cookie(0x007BBDA0u, 0xC, -0x18, 0x008459B8u);
}

void sub_007BBDC0(void) {
    uint32_t _cf = 0;
    int _df = 1;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    uint32_t _itail_tgt = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x007BBDC0u);

L_007BBDC0:
    eax = MEM32(ebp + (-0x10)); /* 0x007BBDC0: mov eax, dword ptr [ebp - 0x10] */
    PUSH32(esp, eax); /* 0x007BBDC3: push eax */
    RECOMP_ICALL(MEM32(0x7CC6A8)); /* 0x007BBDC4: call dword ptr [0x7cc6a8] */
    RECOMP_FLAGS_IN();
    ecx = POP32_VAL(esp); /* 0x007BBDCA: pop ecx */
    RECOMP_FLAGS_OUT(); esp += 4; { RECOMP_REGS_OUT(); return; } /* 0x007BBDCB: ret  */
    RECOMP_REGS_OUT();
}

void sub_007BBDCC(void) {
    /* GS cookie [edx - 0x10] from [edx + 0xC], vtable 0x00845A10, tail deleting destructor */
    cd_gs_cookie(0x007BBDCCu, 0xC, -0x10, 0x00845A10u);
}

void sub_007BBDF0(void) {
    uint32_t _cf = 0;
    int _df = 1;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    uint32_t _itail_tgt = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x007BBDF0u);

L_007BBDF0:
    ecx = MEM32(ebp + (-0x10)); /* 0x007BBDF0: mov ecx, dword ptr [ebp - 0x10] */
    { _itail_tgt = (uint32_t)(MEM32(0x7CC520)); goto _ljump; }
    { RECOMP_REGS_OUT(); return; } /* end of function */
  _ljump:
    switch (_itail_tgt) {
      default: RECOMP_ITAIL(_itail_tgt); { RECOMP_REGS_OUT(); return; }
    }
    RECOMP_REGS_OUT();
}

void sub_007BBDF9(void) {
    /* GS cookie [edx - 0xC] from [edx + 0xC], vtable 0x00845A3C, tail deleting destructor */
    cd_gs_cookie(0x007BBDF9u, 0xC, -0xC, 0x00845A3Cu);
}

void sub_007BBE20(void) {
    uint32_t _cf = 0;
    int _df = 1;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    uint32_t _itail_tgt = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x007BBE20u);

L_007BBE20:
    ecx = MEM32(ebp + (-0x10)); /* 0x007BBE20: mov ecx, dword ptr [ebp - 0x10] */
    { _itail_tgt = (uint32_t)(MEM32(0x7CC520)); goto _ljump; }
    { RECOMP_REGS_OUT(); return; } /* end of function */
  _ljump:
    switch (_itail_tgt) {
      default: RECOMP_ITAIL(_itail_tgt); { RECOMP_REGS_OUT(); return; }
    }
    RECOMP_REGS_OUT();
}

void sub_007BBE29(void) {
    /* GS cookie [edx - 0x8] from [edx + 0xC], vtable 0x00845A68, tail deleting destructor */
    cd_gs_cookie(0x007BBE29u, 0xC, -0x8, 0x00845A68u);
}

void sub_007BBE50(void) {
    uint32_t _cf = 0;
    int _df = 1;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    uint32_t _itail_tgt = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x007BBE50u);

L_007BBE50:
    ecx = MEM32(ebp + (-0x14)); /* 0x007BBE50: mov ecx, dword ptr [ebp - 0x14] */
    { _itail_tgt = (uint32_t)(MEM32(0x7CC520)); goto _ljump; }
    { RECOMP_REGS_OUT(); return; } /* end of function */
  _ljump:
    switch (_itail_tgt) {
      default: RECOMP_ITAIL(_itail_tgt); { RECOMP_REGS_OUT(); return; }
    }
    RECOMP_REGS_OUT();
}

void sub_007BBE59(void) {
    /* ecx = *(ebp - 0x14); tail 0x00664A80 */
    cd_ebp_load(0x007BBE59u, -0x14, 0x00664A80u);
}

void sub_007BBE61(void) {
    /* GS cookie [edx - 0x10] from [edx + 0xC], vtable 0x00845A94, tail deleting destructor */
    cd_gs_cookie(0x007BBE61u, 0xC, -0x10, 0x00845A94u);
}

void sub_007BBE80(void) {
    /* ecx = *(ebp - 0x10); tail 0x00664A80 */
    cd_ebp_load(0x007BBE80u, -0x10, 0x00664A80u);
}

void sub_007BBE88(void) {
    uint32_t _cf = 0;
    int _df = 1;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    uint32_t _itail_tgt = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x007BBE88u);

L_007BBE88:
    ecx = MEM32(ebp + (-0x10)); /* 0x007BBE88: mov ecx, dword ptr [ebp - 0x10] */
    { _itail_tgt = (uint32_t)(MEM32(0x7CC520)); goto _ljump; }
    { RECOMP_REGS_OUT(); return; } /* end of function */
  _ljump:
    switch (_itail_tgt) {
      default: RECOMP_ITAIL(_itail_tgt); { RECOMP_REGS_OUT(); return; }
    }
    RECOMP_REGS_OUT();
}

void sub_007BBE91(void) {
    /* GS cookie [edx - 0xC] from [edx + 0xC], vtable 0x00845AC8, tail deleting destructor */
    cd_gs_cookie(0x007BBE91u, 0xC, -0xC, 0x00845AC8u);
}

void sub_007BBEB0(void) {
    /* ecx = *(ebp - 0x10); tail 0x00664A80 */
    cd_ebp_load(0x007BBEB0u, -0x10, 0x00664A80u);
}

void sub_007BBEB8(void) {
    uint32_t _cf = 0;
    int _df = 1;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    uint32_t _itail_tgt = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x007BBEB8u);

L_007BBEB8:
    ecx = MEM32(ebp + (-0x10)); /* 0x007BBEB8: mov ecx, dword ptr [ebp - 0x10] */
    { _itail_tgt = (uint32_t)(MEM32(0x7CC520)); goto _ljump; }
    { RECOMP_REGS_OUT(); return; } /* end of function */
  _ljump:
    switch (_itail_tgt) {
      default: RECOMP_ITAIL(_itail_tgt); { RECOMP_REGS_OUT(); return; }
    }
    RECOMP_REGS_OUT();
}

void sub_007BBEC1(void) {
    /* GS cookie [edx - 0x8] from [edx + 0xC], vtable 0x00845AFC, tail deleting destructor */
    cd_gs_cookie(0x007BBEC1u, 0xC, -0x8, 0x00845AFCu);
}

void sub_007BBEE0(void) {
    /* ecx = ebp - 0x248; tail 0x00558880 */
    cd_ebp_lea(0x007BBEE0u, -0x248, 0x00558880u);
}

void sub_007BBEEB(void) {
    /* ecx = ebp - 0x230; tail 0x00558880 */
    cd_ebp_lea(0x007BBEEBu, -0x230, 0x00558880u);
}

void sub_007BBEF6(void) {
    uint32_t _cf = 0;
    int _df = 1;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    uint32_t _itail_tgt = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x007BBEF6u);

L_007BBEF6:
    eax = MEM32(ebp + (-0x24C)); /* 0x007BBEF6: mov eax, dword ptr [ebp - 0x24c] */
    _flag_a = (uint32_t)(eax); _flag_b = (uint32_t)(1);
    eax = eax & 1; /* 0x007BBEFC: and eax, 1 */
    _cf = 0;
    _flag_k = FK_TEST;
    if (TEST_Z(_flag_a, _flag_b)) goto L_007BBF17; /* 0x007BBEFF: je 0x7bbf17 */
L_007BBF05:
    _flag_a = (uint32_t)(MEM32(ebp + (-0x24C))); _flag_b = (uint32_t)(0xFFFFFFFEu);
    MEM32(ebp + (-0x24C)) = MEM32(ebp + (-0x24C)) & 0xFFFFFFFEu; /* 0x007BBF05: and dword ptr [ebp - 0x24c], 0xfffffffe */
    _cf = 0;
    _flag_k = FK_TEST;
    ecx = MEM32(ebp + (-0x250)); /* 0x007BBF0C: mov ecx, dword ptr [ebp - 0x250] */
    goto L_00558880; /* 0x007BBF12: jmp 0x558880 */
L_007BBF17:
    RECOMP_FLAGS_OUT(); esp += 4; { RECOMP_REGS_OUT(); return; } /* 0x007BBF17: ret  */
    L_00558880: RECOMP_ITAIL(0x00558880u); { RECOMP_REGS_OUT(); return; }
    RECOMP_REGS_OUT();
}

void sub_007BBF18(void) {
    /* GS cookies [edx - 0x254] and [edx - 0x4] from [edx + 0xC], eax += 0, vtable 0x00845B30, tail deleting destructor */
    cd_gs_cookie2(0x007BBF18u, 0xC, -0x254, 0, -0x4, 0x00845B30u);
}

void sub_007BBF40(void) {
    /* ecx = ebp - 0x58; tail 0x00558880 */
    cd_ebp_lea(0x007BBF40u, -0x58, 0x00558880u);
}

void sub_007BBF48(void) {
    /* ecx = ebp - 0x40; tail 0x00558880 */
    cd_ebp_lea(0x007BBF48u, -0x40, 0x00558880u);
}

void sub_007BBF50(void) {
    /* ecx = ebp - 0x28; tail 0x0040A000 */
    cd_ebp_lea(0x007BBF50u, -0x28, 0x0040A000u);
}

void sub_007BBF58(void) {
    uint32_t _cf = 0;
    int _df = 1;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    uint32_t _itail_tgt = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x007BBF58u);

L_007BBF58:
    eax = MEM32(ebp + (-0x5C)); /* 0x007BBF58: mov eax, dword ptr [ebp - 0x5c] */
    _flag_a = (uint32_t)(eax); _flag_b = (uint32_t)(1);
    eax = eax & 1; /* 0x007BBF5B: and eax, 1 */
    _cf = 0;
    _flag_k = FK_TEST;
    if (TEST_Z(_flag_a, _flag_b)) goto L_007BBF70; /* 0x007BBF5E: je 0x7bbf70 */
L_007BBF64:
    _flag_a = (uint32_t)(MEM32(ebp + (-0x5C))); _flag_b = (uint32_t)(0xFFFFFFFEu);
    MEM32(ebp + (-0x5C)) = MEM32(ebp + (-0x5C)) & 0xFFFFFFFEu; /* 0x007BBF64: and dword ptr [ebp - 0x5c], 0xfffffffe */
    _cf = 0;
    _flag_k = FK_TEST;
    ecx = MEM32(ebp + (-0x64)); /* 0x007BBF68: mov ecx, dword ptr [ebp - 0x64] */
    goto L_00558880; /* 0x007BBF6B: jmp 0x558880 */
L_007BBF70:
    RECOMP_FLAGS_OUT(); esp += 4; { RECOMP_REGS_OUT(); return; } /* 0x007BBF70: ret  */
    L_00558880: RECOMP_ITAIL(0x00558880u); { RECOMP_REGS_OUT(); return; }
    RECOMP_REGS_OUT();
}

void sub_007BBF71(void) {
    /* GS cookies [edx - 0x6C] and [edx - 0x4] from [edx + 0xC], eax += 0, vtable 0x00845B74, tail deleting destructor */
    cd_gs_cookie2(0x007BBF71u, 0xC, -0x6C, 0, -0x4, 0x00845B74u);
}

void sub_007BBFA0(void) {
    /* ecx = ebp - 0x58; tail 0x00665440 */
    cd_ebp_lea(0x007BBFA0u, -0x58, 0x00665440u);
}

void sub_007BBFA8(void) {
    uint32_t _cf = 0;
    int _df = 1;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    uint32_t _itail_tgt = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x007BBFA8u);

L_007BBFA8:
    eax = MEM32(ebp + (-0x5C)); /* 0x007BBFA8: mov eax, dword ptr [ebp - 0x5c] */
    _flag_a = (uint32_t)(eax); _flag_b = (uint32_t)(1);
    eax = eax & 1; /* 0x007BBFAB: and eax, 1 */
    _cf = 0;
    _flag_k = FK_TEST;
    if (TEST_Z(_flag_a, _flag_b)) goto L_007BBFC0; /* 0x007BBFAE: je 0x7bbfc0 */
L_007BBFB4:
    _flag_a = (uint32_t)(MEM32(ebp + (-0x5C))); _flag_b = (uint32_t)(0xFFFFFFFEu);
    MEM32(ebp + (-0x5C)) = MEM32(ebp + (-0x5C)) & 0xFFFFFFFEu; /* 0x007BBFB4: and dword ptr [ebp - 0x5c], 0xfffffffe */
    _cf = 0;
    _flag_k = FK_TEST;
    ecx = MEM32(ebp + (-0x60)); /* 0x007BBFB8: mov ecx, dword ptr [ebp - 0x60] */
    goto L_00558880; /* 0x007BBFBB: jmp 0x558880 */
L_007BBFC0:
    RECOMP_FLAGS_OUT(); esp += 4; { RECOMP_REGS_OUT(); return; } /* 0x007BBFC0: ret  */
    L_00558880: RECOMP_ITAIL(0x00558880u); { RECOMP_REGS_OUT(); return; }
    RECOMP_REGS_OUT();
}

void sub_007BBFC1(void) {
    /* GS cookies [edx - 0x64] and [edx - 0x4] from [edx + 0xC], eax += 0, vtable 0x00845BC0, tail deleting destructor */
    cd_gs_cookie2(0x007BBFC1u, 0xC, -0x64, 0, -0x4, 0x00845BC0u);
}

void sub_007BBFF0(void) {
    /* ecx = ebp - 0x58; tail 0x00665440 */
    cd_ebp_lea(0x007BBFF0u, -0x58, 0x00665440u);
}

void sub_007BBFF8(void) {
    uint32_t _cf = 0;
    int _df = 1;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    uint32_t _itail_tgt = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x007BBFF8u);

L_007BBFF8:
    eax = MEM32(ebp + (-0x5C)); /* 0x007BBFF8: mov eax, dword ptr [ebp - 0x5c] */
    _flag_a = (uint32_t)(eax); _flag_b = (uint32_t)(1);
    eax = eax & 1; /* 0x007BBFFB: and eax, 1 */
    _cf = 0;
    _flag_k = FK_TEST;
    if (TEST_Z(_flag_a, _flag_b)) goto L_007BC010; /* 0x007BBFFE: je 0x7bc010 */
L_007BC004:
    _flag_a = (uint32_t)(MEM32(ebp + (-0x5C))); _flag_b = (uint32_t)(0xFFFFFFFEu);
    MEM32(ebp + (-0x5C)) = MEM32(ebp + (-0x5C)) & 0xFFFFFFFEu; /* 0x007BC004: and dword ptr [ebp - 0x5c], 0xfffffffe */
    _cf = 0;
    _flag_k = FK_TEST;
    ecx = MEM32(ebp + (-0x60)); /* 0x007BC008: mov ecx, dword ptr [ebp - 0x60] */
    goto L_0040A000; /* 0x007BC00B: jmp 0x40a000 */
L_007BC010:
    RECOMP_FLAGS_OUT(); esp += 4; { RECOMP_REGS_OUT(); return; } /* 0x007BC010: ret  */
    L_0040A000: RECOMP_ITAIL(0x0040A000u); { RECOMP_REGS_OUT(); return; }
    RECOMP_REGS_OUT();
}

void sub_007BC011(void) {
    /* GS cookies [edx - 0x64] and [edx - 0x4] from [edx + 0xC], eax += 0, vtable 0x00845BF4, tail deleting destructor */
    cd_gs_cookie2(0x007BC011u, 0xC, -0x64, 0, -0x4, 0x00845BF4u);
}

void sub_007BC040(void) {
    uint32_t _cf = 0;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x007BC040u);
    ecx = MEM32(ebp + (-0x10)); /* 0x007BC040: mov ecx, dword ptr [ebp - 0x10] */
    _flag_a = (uint32_t)(ecx); _flag_b = (uint32_t)(8);
    _cf = (uint32_t)((uint32_t)(_flag_a + _flag_b) < (uint32_t)_flag_a);
    ecx = ecx + 8; /* 0x007BC043: add ecx, 8 */
    _flag_k = FK_ADD;
    RECOMP_ITAIL(0x0052C530u); { RECOMP_REGS_OUT(); return; }
}

void sub_007BC04B(void) {
    uint32_t _cf = 0;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x007BC04Bu);
    ecx = MEM32(ebp + (-0x10)); /* 0x007BC04B: mov ecx, dword ptr [ebp - 0x10] */
    _flag_a = (uint32_t)(ecx); _flag_b = (uint32_t)(0xCu);
    _cf = (uint32_t)((uint32_t)(_flag_a + _flag_b) < (uint32_t)_flag_a);
    ecx = ecx + 0xCu; /* 0x007BC04E: add ecx, 0xc */
    _flag_k = FK_ADD;
    RECOMP_ITAIL(0x0040A000u); { RECOMP_REGS_OUT(); return; }
}

void sub_007BC056(void) {
    uint32_t _cf = 0;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x007BC056u);
    ecx = MEM32(ebp + (-0x10)); /* 0x007BC056: mov ecx, dword ptr [ebp - 0x10] */
    _flag_a = (uint32_t)(ecx); _flag_b = (uint32_t)(0x24u);
    _cf = (uint32_t)((uint32_t)(_flag_a + _flag_b) < (uint32_t)_flag_a);
    ecx = ecx + 0x24u; /* 0x007BC059: add ecx, 0x24 */
    _flag_k = FK_ADD;
    RECOMP_ITAIL(0x00558880u); { RECOMP_REGS_OUT(); return; }
}

void sub_007BC061(void) {
    uint32_t _cf = 0;
    int _df = 1;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    uint32_t _itail_tgt = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x007BC061u);

L_007BC061:
    eax = MEM32(ebp + (-0x14)); /* 0x007BC061: mov eax, dword ptr [ebp - 0x14] */
    PUSH32(esp, eax); /* 0x007BC064: push eax */
    RECOMP_ICALL(MEM32(0x7CC694)); /* 0x007BC065: call dword ptr [0x7cc694] */
    RECOMP_FLAGS_IN();
    ecx = POP32_VAL(esp); /* 0x007BC06B: pop ecx */
    RECOMP_FLAGS_OUT(); esp += 4; { RECOMP_REGS_OUT(); return; } /* 0x007BC06C: ret  */
    RECOMP_REGS_OUT();
}

void sub_007BC06D(void) {
    uint32_t _cf = 0;
    int _df = 1;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    uint32_t _itail_tgt = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x007BC06Du);

L_007BC06D:
    ecx = MEM32(ebp + (-0x14)); /* 0x007BC06D: mov ecx, dword ptr [ebp - 0x14] */
    { _itail_tgt = (uint32_t)(MEM32(0x7CC25C)); goto _ljump; }
    { RECOMP_REGS_OUT(); return; } /* end of function */
  _ljump:
    switch (_itail_tgt) {
      default: RECOMP_ITAIL(_itail_tgt); { RECOMP_REGS_OUT(); return; }
    }
    RECOMP_REGS_OUT();
}

void sub_007BC076(void) {
    /* GS cookie [edx - 0x14] from [edx + 0xC], vtable 0x00845C28, tail deleting destructor */
    cd_gs_cookie(0x007BC076u, 0xC, -0x14, 0x00845C28u);
}

void sub_007BC0A0(void) {
    uint32_t _cf = 0;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x007BC0A0u);
    ecx = MEM32(ebp + (-0x10)); /* 0x007BC0A0: mov ecx, dword ptr [ebp - 0x10] */
    _flag_a = (uint32_t)(ecx); _flag_b = (uint32_t)(8);
    _cf = (uint32_t)((uint32_t)(_flag_a + _flag_b) < (uint32_t)_flag_a);
    ecx = ecx + 8; /* 0x007BC0A3: add ecx, 8 */
    _flag_k = FK_ADD;
    RECOMP_ITAIL(0x0052C530u); { RECOMP_REGS_OUT(); return; }
}

void sub_007BC0AB(void) {
    uint32_t _cf = 0;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x007BC0ABu);
    ecx = MEM32(ebp + (-0x10)); /* 0x007BC0AB: mov ecx, dword ptr [ebp - 0x10] */
    _flag_a = (uint32_t)(ecx); _flag_b = (uint32_t)(0xCu);
    _cf = (uint32_t)((uint32_t)(_flag_a + _flag_b) < (uint32_t)_flag_a);
    ecx = ecx + 0xCu; /* 0x007BC0AE: add ecx, 0xc */
    _flag_k = FK_ADD;
    RECOMP_ITAIL(0x0040A000u); { RECOMP_REGS_OUT(); return; }
}

void sub_007BC0B6(void) {
    uint32_t _cf = 0;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x007BC0B6u);
    ecx = MEM32(ebp + (-0x10)); /* 0x007BC0B6: mov ecx, dword ptr [ebp - 0x10] */
    _flag_a = (uint32_t)(ecx); _flag_b = (uint32_t)(0x24u);
    _cf = (uint32_t)((uint32_t)(_flag_a + _flag_b) < (uint32_t)_flag_a);
    ecx = ecx + 0x24u; /* 0x007BC0B9: add ecx, 0x24 */
    _flag_k = FK_ADD;
    RECOMP_ITAIL(0x00558880u); { RECOMP_REGS_OUT(); return; }
}

void sub_007BC0C1(void) {
    /* GS cookie [edx - 0xC] from [edx + 0xC], vtable 0x00845C74, tail deleting destructor */
    cd_gs_cookie(0x007BC0C1u, 0xC, -0xC, 0x00845C74u);
}

void sub_007BC0E0(void) {
    uint32_t _cf = 0;
    int _df = 1;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    uint32_t _itail_tgt = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x007BC0E0u);

L_007BC0E0:
    ecx = MEM32(ebp + (-0x10)); /* 0x007BC0E0: mov ecx, dword ptr [ebp - 0x10] */
    { _itail_tgt = (uint32_t)(MEM32(0x7CC25C)); goto _ljump; }
    { RECOMP_REGS_OUT(); return; } /* end of function */
  _ljump:
    switch (_itail_tgt) {
      default: RECOMP_ITAIL(_itail_tgt); { RECOMP_REGS_OUT(); return; }
    }
    RECOMP_REGS_OUT();
}

void sub_007BC0E9(void) {
    uint32_t _cf = 0;
    int _df = 1;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    uint32_t _itail_tgt = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x007BC0E9u);

L_007BC0E9:
    ecx = MEM32(ebp + (-0x10)); /* 0x007BC0E9: mov ecx, dword ptr [ebp - 0x10] */
    { _itail_tgt = (uint32_t)(MEM32(0x7CC248)); goto _ljump; }
    { RECOMP_REGS_OUT(); return; } /* end of function */
  _ljump:
    switch (_itail_tgt) {
      default: RECOMP_ITAIL(_itail_tgt); { RECOMP_REGS_OUT(); return; }
    }
    RECOMP_REGS_OUT();
}

void sub_007BC0F2(void) {
    uint32_t _cf = 0;
    int _df = 1;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    uint32_t _itail_tgt = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x007BC0F2u);

L_007BC0F2:
    ecx = MEM32(ebp + (-0x10)); /* 0x007BC0F2: mov ecx, dword ptr [ebp - 0x10] */
    { _itail_tgt = (uint32_t)(MEM32(0x7CC2B8)); goto _ljump; }
    { RECOMP_REGS_OUT(); return; } /* end of function */
  _ljump:
    switch (_itail_tgt) {
      default: RECOMP_ITAIL(_itail_tgt); { RECOMP_REGS_OUT(); return; }
    }
    RECOMP_REGS_OUT();
}

void sub_007BC0FB(void) {
    uint32_t _cf = 0;
    int _df = 1;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    uint32_t _itail_tgt = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x007BC0FBu);

L_007BC0FB:
    ecx = MEM32(ebp + (-0x10)); /* 0x007BC0FB: mov ecx, dword ptr [ebp - 0x10] */
    { _itail_tgt = (uint32_t)(MEM32(0x7CC2A8)); goto _ljump; }
    { RECOMP_REGS_OUT(); return; } /* end of function */
  _ljump:
    switch (_itail_tgt) {
      default: RECOMP_ITAIL(_itail_tgt); { RECOMP_REGS_OUT(); return; }
    }
    RECOMP_REGS_OUT();
}

void sub_007BC104(void) {
    /* GS cookie [edx - 0xC] from [edx + 0xC], vtable 0x00845CB0, tail deleting destructor */
    cd_gs_cookie(0x007BC104u, 0xC, -0xC, 0x00845CB0u);
}

void sub_007BC120(void) {
    /* ecx = ebp + 0x8; tail 0x0052C530 */
    cd_ebp_lea(0x007BC120u, 0x8, 0x0052C530u);
}

void sub_007BC128(void) {
    /* GS cookie [edx - 0x10] from [edx + 0xC], vtable 0x00845CF4, tail deleting destructor */
    cd_gs_cookie(0x007BC128u, 0xC, -0x10, 0x00845CF4u);
}

void sub_007BC150(void) {
    /* ecx = ebp - 0x44; tail 0x00558880 */
    cd_ebp_lea(0x007BC150u, -0x44, 0x00558880u);
}

void sub_007BC158(void) {
    /* ecx = ebp - 0x2C; tail 0x00558880 */
    cd_ebp_lea(0x007BC158u, -0x2C, 0x00558880u);
}

void sub_007BC160(void) {
    uint32_t _cf = 0;
    int _df = 1;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    uint32_t _itail_tgt = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x007BC160u);

L_007BC160:
    eax = MEM32(ebp + (-0x54)); /* 0x007BC160: mov eax, dword ptr [ebp - 0x54] */
    _flag_a = (uint32_t)(eax); _flag_b = (uint32_t)(1);
    eax = eax & 1; /* 0x007BC163: and eax, 1 */
    _cf = 0;
    _flag_k = FK_TEST;
    if (TEST_Z(_flag_a, _flag_b)) goto L_007BC178; /* 0x007BC166: je 0x7bc178 */
L_007BC16C:
    _flag_a = (uint32_t)(MEM32(ebp + (-0x54))); _flag_b = (uint32_t)(0xFFFFFFFEu);
    MEM32(ebp + (-0x54)) = MEM32(ebp + (-0x54)) & 0xFFFFFFFEu; /* 0x007BC16C: and dword ptr [ebp - 0x54], 0xfffffffe */
    _cf = 0;
    _flag_k = FK_TEST;
    ecx = MEM32(ebp + (-0x68)); /* 0x007BC170: mov ecx, dword ptr [ebp - 0x68] */
    goto L_00558880; /* 0x007BC173: jmp 0x558880 */
L_007BC178:
    RECOMP_FLAGS_OUT(); esp += 4; { RECOMP_REGS_OUT(); return; } /* 0x007BC178: ret  */
    L_00558880: RECOMP_ITAIL(0x00558880u); { RECOMP_REGS_OUT(); return; }
    RECOMP_REGS_OUT();
}
