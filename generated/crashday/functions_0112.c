#define RECOMP_GENERATED_CODE

#include "functions.h"
#include "crashday_thunks.h"

void sub_0078F8A0(void) {
    uint32_t _cf = 0;
    int _df = 1;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    uint32_t _itail_tgt = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x0078F8A0u);

L_0078F8A0:
    eax = MEM32(ebp + (-0x60)); /* 0x0078F8A0: mov eax, dword ptr [ebp - 0x60] */
    _flag_a = (uint32_t)(eax); _flag_b = (uint32_t)(1);
    eax = eax & 1; /* 0x0078F8A3: and eax, 1 */
    _cf = 0;
    _flag_k = FK_TEST;
    if (TEST_Z(_flag_a, _flag_b)) goto L_0078F8B8; /* 0x0078F8A6: je 0x78f8b8 */
L_0078F8AC:
    _flag_a = (uint32_t)(MEM32(ebp + (-0x60))); _flag_b = (uint32_t)(0xFFFFFFFEu);
    MEM32(ebp + (-0x60)) = MEM32(ebp + (-0x60)) & 0xFFFFFFFEu; /* 0x0078F8AC: and dword ptr [ebp - 0x60], 0xfffffffe */
    _cf = 0;
    _flag_k = FK_TEST;
    ecx = ebp + (-0x28); /* 0x0078F8B0: lea ecx, [ebp - 0x28] */
    goto L_0040A000; /* 0x0078F8B3: jmp 0x40a000 */
L_0078F8B8:
    RECOMP_FLAGS_OUT(); esp += 4; { RECOMP_REGS_OUT(); return; } /* 0x0078F8B8: ret  */
    L_0040A000: RECOMP_ITAIL(0x0040A000u); { RECOMP_REGS_OUT(); return; }
    RECOMP_REGS_OUT();
}

void sub_0078F8B9(void) {
    /* ecx = ebp - 0x28; tail 0x0040A000 */
    cd_ebp_lea(0x0078F8B9u, -0x28, 0x0040A000u);
}

void sub_0078F8C1(void) {
    /* ecx = ebp - 0x40; tail 0x0040A000 */
    cd_ebp_lea(0x0078F8C1u, -0x40, 0x0040A000u);
}

void sub_0078F8C9(void) {
    /* ecx = ebp - 0x28; tail 0x0040A000 */
    cd_ebp_lea(0x0078F8C9u, -0x28, 0x0040A000u);
}

void sub_0078F8D1(void) {
    /* GS cookies [edx - 0x6C] and [edx - 0x4] from [edx + 0xC], eax += 0, vtable 0x0081A928, tail deleting destructor */
    cd_gs_cookie2(0x0078F8D1u, 0xC, -0x6C, 0, -0x4, 0x0081A928u);
}

void sub_0078F900(void) {
    /* ecx = ebp - 0x28; tail 0x0040A000 */
    cd_ebp_lea(0x0078F900u, -0x28, 0x0040A000u);
}

void sub_0078F908(void) {
    /* ecx = ebp - 0x58; tail 0x0040A000 */
    cd_ebp_lea(0x0078F908u, -0x58, 0x0040A000u);
}

void sub_0078F910(void) {
    /* ecx = ebp - 0x40; tail 0x0040A000 */
    cd_ebp_lea(0x0078F910u, -0x40, 0x0040A000u);
}

void sub_0078F918(void) {
    /* ecx = *(ebp - 0x64); tail 0x0046D770 */
    cd_ebp_load(0x0078F918u, -0x64, 0x0046D770u);
}

void sub_0078F920(void) {
    uint32_t _cf = 0;
    int _df = 1;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    uint32_t _itail_tgt = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x0078F920u);

L_0078F920:
    eax = MEM32(ebp + (-0x60)); /* 0x0078F920: mov eax, dword ptr [ebp - 0x60] */
    _flag_a = (uint32_t)(eax); _flag_b = (uint32_t)(1);
    eax = eax & 1; /* 0x0078F923: and eax, 1 */
    _cf = 0;
    _flag_k = FK_TEST;
    if (TEST_Z(_flag_a, _flag_b)) goto L_0078F938; /* 0x0078F926: je 0x78f938 */
L_0078F92C:
    _flag_a = (uint32_t)(MEM32(ebp + (-0x60))); _flag_b = (uint32_t)(0xFFFFFFFEu);
    MEM32(ebp + (-0x60)) = MEM32(ebp + (-0x60)) & 0xFFFFFFFEu; /* 0x0078F92C: and dword ptr [ebp - 0x60], 0xfffffffe */
    _cf = 0;
    _flag_k = FK_TEST;
    ecx = ebp + (-0x28); /* 0x0078F930: lea ecx, [ebp - 0x28] */
    goto L_0040A000; /* 0x0078F933: jmp 0x40a000 */
L_0078F938:
    RECOMP_FLAGS_OUT(); esp += 4; { RECOMP_REGS_OUT(); return; } /* 0x0078F938: ret  */
    L_0040A000: RECOMP_ITAIL(0x0040A000u); { RECOMP_REGS_OUT(); return; }
    RECOMP_REGS_OUT();
}

void sub_0078F939(void) {
    /* ecx = ebp - 0x28; tail 0x0040A000 */
    cd_ebp_lea(0x0078F939u, -0x28, 0x0040A000u);
}

void sub_0078F941(void) {
    /* ecx = ebp - 0x40; tail 0x0040A000 */
    cd_ebp_lea(0x0078F941u, -0x40, 0x0040A000u);
}

void sub_0078F949(void) {
    /* GS cookies [edx - 0x6C] and [edx - 0x4] from [edx + 0xC], eax += 0, vtable 0x0081A9A8, tail deleting destructor */
    cd_gs_cookie2(0x0078F949u, 0xC, -0x6C, 0, -0x4, 0x0081A9A8u);
}

void sub_0078F970(void) {
    /* ecx = ebp - 0x28; tail 0x0040A000 */
    cd_ebp_lea(0x0078F970u, -0x28, 0x0040A000u);
}

void sub_0078F978(void) {
    /* ecx = ebp - 0x40; tail 0x0040A000 */
    cd_ebp_lea(0x0078F978u, -0x40, 0x0040A000u);
}

void sub_0078F980(void) {
    /* ecx = ebp - 0x58; tail 0x0040A000 */
    cd_ebp_lea(0x0078F980u, -0x58, 0x0040A000u);
}

void sub_0078F988(void) {
    /* ecx = *(ebp - 0x64); tail 0x0046D770 */
    cd_ebp_load(0x0078F988u, -0x64, 0x0046D770u);
}

void sub_0078F990(void) {
    uint32_t _cf = 0;
    int _df = 1;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    uint32_t _itail_tgt = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x0078F990u);

L_0078F990:
    eax = MEM32(ebp + (-0x60)); /* 0x0078F990: mov eax, dword ptr [ebp - 0x60] */
    _flag_a = (uint32_t)(eax); _flag_b = (uint32_t)(1);
    eax = eax & 1; /* 0x0078F993: and eax, 1 */
    _cf = 0;
    _flag_k = FK_TEST;
    if (TEST_Z(_flag_a, _flag_b)) goto L_0078F9A8; /* 0x0078F996: je 0x78f9a8 */
L_0078F99C:
    _flag_a = (uint32_t)(MEM32(ebp + (-0x60))); _flag_b = (uint32_t)(0xFFFFFFFEu);
    MEM32(ebp + (-0x60)) = MEM32(ebp + (-0x60)) & 0xFFFFFFFEu; /* 0x0078F99C: and dword ptr [ebp - 0x60], 0xfffffffe */
    _cf = 0;
    _flag_k = FK_TEST;
    ecx = ebp + (-0x28); /* 0x0078F9A0: lea ecx, [ebp - 0x28] */
    goto L_0040A000; /* 0x0078F9A3: jmp 0x40a000 */
L_0078F9A8:
    RECOMP_FLAGS_OUT(); esp += 4; { RECOMP_REGS_OUT(); return; } /* 0x0078F9A8: ret  */
    L_0040A000: RECOMP_ITAIL(0x0040A000u); { RECOMP_REGS_OUT(); return; }
    RECOMP_REGS_OUT();
}

void sub_0078F9A9(void) {
    /* ecx = ebp - 0x28; tail 0x0040A000 */
    cd_ebp_lea(0x0078F9A9u, -0x28, 0x0040A000u);
}

void sub_0078F9B1(void) {
    /* ecx = ebp - 0x58; tail 0x0040A000 */
    cd_ebp_lea(0x0078F9B1u, -0x58, 0x0040A000u);
}

void sub_0078F9B9(void) {
    /* ecx = ebp - 0x28; tail 0x0040A000 */
    cd_ebp_lea(0x0078F9B9u, -0x28, 0x0040A000u);
}

void sub_0078F9C1(void) {
    /* ecx = ebp - 0x40; tail 0x0040A000 */
    cd_ebp_lea(0x0078F9C1u, -0x40, 0x0040A000u);
}

void sub_0078F9C9(void) {
    /* GS cookies [edx - 0x6C] and [edx - 0x4] from [edx + 0xC], eax += 0, vtable 0x0081AA20, tail deleting destructor */
    cd_gs_cookie2(0x0078F9C9u, 0xC, -0x6C, 0, -0x4, 0x0081AA20u);
}

void sub_0078F9F0(void) {
    /* ecx = ebp + 0x8; tail 0x0040A000 */
    cd_ebp_lea(0x0078F9F0u, 0x8, 0x0040A000u);
}

void sub_0078F9F8(void) {
    uint32_t _cf = 0;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x0078F9F8u);
    ecx = MEM32(ebp + (-0x30)); /* 0x0078F9F8: mov ecx, dword ptr [ebp - 0x30] */
    _flag_a = (uint32_t)(ecx); _flag_b = (uint32_t)(0x20u);
    _cf = (uint32_t)((uint32_t)(_flag_a + _flag_b) < (uint32_t)_flag_a);
    ecx = ecx + 0x20u; /* 0x0078F9FB: add ecx, 0x20 */
    _flag_k = FK_ADD;
    RECOMP_ITAIL(0x0040A000u); { RECOMP_REGS_OUT(); return; }
}

void sub_0078FA03(void) {
    uint32_t _cf = 0;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x0078FA03u);
    ecx = MEM32(ebp + (-0x30)); /* 0x0078FA03: mov ecx, dword ptr [ebp - 0x30] */
    _flag_a = (uint32_t)(ecx); _flag_b = (uint32_t)(0x3Cu);
    _cf = (uint32_t)((uint32_t)(_flag_a + _flag_b) < (uint32_t)_flag_a);
    ecx = ecx + 0x3Cu; /* 0x0078FA06: add ecx, 0x3c */
    _flag_k = FK_ADD;
    RECOMP_ITAIL(0x0040A000u); { RECOMP_REGS_OUT(); return; }
}

void sub_0078FA0E(void) {
    /* ecx = *(ebp - 0x2C); tail 0x0040A000 */
    cd_ebp_load(0x0078FA0Eu, -0x2C, 0x0040A000u);
}

void sub_0078FA16(void) {
    /* ecx = ebp - 0x28; tail 0x0040A000 */
    cd_ebp_lea(0x0078FA16u, -0x28, 0x0040A000u);
}

void sub_0078FA1E(void) {
    /* GS cookies [edx - 0x34] and [edx - 0x4] from [edx + 0xC], eax += 0, vtable 0x0081AAA8, tail deleting destructor */
    cd_gs_cookie2(0x0078FA1Eu, 0xC, -0x34, 0, -0x4, 0x0081AAA8u);
}

void sub_0078FA50(void) {
    uint32_t _cf = 0;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x0078FA50u);
    ecx = MEM32(ebp + (-0x10)); /* 0x0078FA50: mov ecx, dword ptr [ebp - 0x10] */
    _flag_a = (uint32_t)(ecx); _flag_b = (uint32_t)(0x20u);
    _cf = (uint32_t)((uint32_t)(_flag_a + _flag_b) < (uint32_t)_flag_a);
    ecx = ecx + 0x20u; /* 0x0078FA53: add ecx, 0x20 */
    _flag_k = FK_ADD;
    RECOMP_ITAIL(0x0040A000u); { RECOMP_REGS_OUT(); return; }
}

void sub_0078FA5B(void) {
    uint32_t _cf = 0;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x0078FA5Bu);
    ecx = MEM32(ebp + (-0x10)); /* 0x0078FA5B: mov ecx, dword ptr [ebp - 0x10] */
    _flag_a = (uint32_t)(ecx); _flag_b = (uint32_t)(0x3Cu);
    _cf = (uint32_t)((uint32_t)(_flag_a + _flag_b) < (uint32_t)_flag_a);
    ecx = ecx + 0x3Cu; /* 0x0078FA5E: add ecx, 0x3c */
    _flag_k = FK_ADD;
    RECOMP_ITAIL(0x0040A000u); { RECOMP_REGS_OUT(); return; }
}

void sub_0078FA66(void) {
    /* GS cookie [edx - 0xC] from [edx + 0xC], vtable 0x0081AAF4, tail deleting destructor */
    cd_gs_cookie(0x0078FA66u, 0xC, -0xC, 0x0081AAF4u);
}

void sub_0078FA90(void) {
    /* ecx = ebp + 0x8; tail 0x0040A000 */
    cd_ebp_lea(0x0078FA90u, 0x8, 0x0040A000u);
}

void sub_0078FA98(void) {
    /* ecx = *(ebp - 0x4C); tail 0x0040A000 */
    cd_ebp_load(0x0078FA98u, -0x4C, 0x0040A000u);
}

void sub_0078FAA0(void) {
    /* ecx = *(ebp - 0x44); tail 0x0040A000 */
    cd_ebp_load(0x0078FAA0u, -0x44, 0x0040A000u);
}

void sub_0078FAA8(void) {
    /* ecx = *(ebp - 0x44); tail 0x0040A000 */
    cd_ebp_load(0x0078FAA8u, -0x44, 0x0040A000u);
}

void sub_0078FAB0(void) {
    /* ecx = *(ebp - 0x4C); tail 0x0040A000 */
    cd_ebp_load(0x0078FAB0u, -0x4C, 0x0040A000u);
}

void sub_0078FAB8(void) {
    /* ecx = *(ebp - 0x44); tail 0x0040A000 */
    cd_ebp_load(0x0078FAB8u, -0x44, 0x0040A000u);
}

void sub_0078FAC0(void) {
    /* ecx = *(ebp - 0x4C); tail 0x0040A000 */
    cd_ebp_load(0x0078FAC0u, -0x4C, 0x0040A000u);
}

void sub_0078FAC8(void) {
    uint32_t _cf = 0;
    int _df = 1;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    uint32_t _itail_tgt = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x0078FAC8u);

L_0078FAC8:
    eax = MEM32(ebp + (-0x44)); /* 0x0078FAC8: mov eax, dword ptr [ebp - 0x44] */
    PUSH32(esp, eax); /* 0x0078FACB: push eax */
    RECOMP_ICALL(MEM32(0x7CC694)); /* 0x0078FACC: call dword ptr [0x7cc694] */
    RECOMP_FLAGS_IN();
    ecx = POP32_VAL(esp); /* 0x0078FAD2: pop ecx */
    RECOMP_FLAGS_OUT(); esp += 4; { RECOMP_REGS_OUT(); return; } /* 0x0078FAD3: ret  */
    RECOMP_REGS_OUT();
}

void sub_0078FAD4(void) {
    /* ecx = *(ebp - 0x44); tail 0x0040A000 */
    cd_ebp_load(0x0078FAD4u, -0x44, 0x0040A000u);
}

void sub_0078FADC(void) {
    /* ecx = ebp - 0x28; tail 0x0040A000 */
    cd_ebp_lea(0x0078FADCu, -0x28, 0x0040A000u);
}

void sub_0078FAE4(void) {
    /* ecx = *(ebp - 0x44); tail 0x0040A000 */
    cd_ebp_load(0x0078FAE4u, -0x44, 0x0040A000u);
}

void sub_0078FAEC(void) {
    /* ecx = ebp - 0x40; tail 0x0040A000 */
    cd_ebp_lea(0x0078FAECu, -0x40, 0x0040A000u);
}

void sub_0078FAF4(void) {
    /* ecx = *(ebp - 0x44); tail 0x0040A000 */
    cd_ebp_load(0x0078FAF4u, -0x44, 0x0040A000u);
}

void sub_0078FAFC(void) {
    /* ecx = *(ebp - 0x4C); tail 0x0040A000 */
    cd_ebp_load(0x0078FAFCu, -0x4C, 0x0040A000u);
}

void sub_0078FB04(void) {
    /* ecx = *(ebp - 0x44); tail 0x0040A000 */
    cd_ebp_load(0x0078FB04u, -0x44, 0x0040A000u);
}

void sub_0078FB0C(void) {
    uint32_t _cf = 0;
    int _df = 1;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    uint32_t _itail_tgt = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x0078FB0Cu);

L_0078FB0C:
    eax = MEM32(ebp + (-0x44)); /* 0x0078FB0C: mov eax, dword ptr [ebp - 0x44] */
    PUSH32(esp, eax); /* 0x0078FB0F: push eax */
    RECOMP_ICALL(MEM32(0x7CC694)); /* 0x0078FB10: call dword ptr [0x7cc694] */
    RECOMP_FLAGS_IN();
    ecx = POP32_VAL(esp); /* 0x0078FB16: pop ecx */
    RECOMP_FLAGS_OUT(); esp += 4; { RECOMP_REGS_OUT(); return; } /* 0x0078FB17: ret  */
    RECOMP_REGS_OUT();
}

void sub_0078FB18(void) {
    uint32_t _cf = 0;
    int _df = 1;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    uint32_t _itail_tgt = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x0078FB18u);

L_0078FB18:
    eax = MEM32(ebp + (-0x44)); /* 0x0078FB18: mov eax, dword ptr [ebp - 0x44] */
    PUSH32(esp, eax); /* 0x0078FB1B: push eax */
    RECOMP_ICALL(MEM32(0x7CC694)); /* 0x0078FB1C: call dword ptr [0x7cc694] */
    RECOMP_FLAGS_IN();
    ecx = POP32_VAL(esp); /* 0x0078FB22: pop ecx */
    RECOMP_FLAGS_OUT(); esp += 4; { RECOMP_REGS_OUT(); return; } /* 0x0078FB23: ret  */
    RECOMP_REGS_OUT();
}

void sub_0078FB24(void) {
    /* GS cookies [edx - 0x64] and [edx - 0x4] from [edx + 0xC], eax += 0, vtable 0x0081AB28, tail deleting destructor */
    cd_gs_cookie2(0x0078FB24u, 0xC, -0x64, 0, -0x4, 0x0081AB28u);
}

void sub_0078FB50(void) {
    /* ecx = ebp - 0x2C; tail 0x0040A000 */
    cd_ebp_lea(0x0078FB50u, -0x2C, 0x0040A000u);
}

void sub_0078FB58(void) {
    /* GS cookies [edx - 0x38] and [edx - 0x8] from [edx - 0x34], eax += 0xC, vtable 0x0081ABD8, tail deleting destructor */
    cd_gs_cookie2(0x0078FB58u, -0x34, -0x38, 0xC, -0x8, 0x0081ABD8u);
}

void sub_0078FB80(void) {
    /* ecx = *(ebp - 0x118); tail 0x0040A000 */
    cd_ebp_load(0x0078FB80u, -0x118, 0x0040A000u);
}

void sub_0078FB8B(void) {
    /* ecx = *(ebp - 0x114); tail 0x0040A000 */
    cd_ebp_load(0x0078FB8Bu, -0x114, 0x0040A000u);
}

void sub_0078FB96(void) {
    /* ecx = *(ebp - 0x118); tail 0x0040A000 */
    cd_ebp_load(0x0078FB96u, -0x118, 0x0040A000u);
}

void sub_0078FBA1(void) {
    /* ecx = *(ebp - 0x114); tail 0x0040A000 */
    cd_ebp_load(0x0078FBA1u, -0x114, 0x0040A000u);
}

void sub_0078FBAC(void) {
    uint32_t _cf = 0;
    int _df = 1;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    uint32_t _itail_tgt = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x0078FBACu);

L_0078FBAC:
    eax = MEM32(ebp + (-0x124)); /* 0x0078FBAC: mov eax, dword ptr [ebp - 0x124] */
    PUSH32(esp, eax); /* 0x0078FBB2: push eax */
    RECOMP_ICALL(MEM32(0x7CC694)); /* 0x0078FBB3: call dword ptr [0x7cc694] */
    RECOMP_FLAGS_IN();
    ecx = POP32_VAL(esp); /* 0x0078FBB9: pop ecx */
    RECOMP_FLAGS_OUT(); esp += 4; { RECOMP_REGS_OUT(); return; } /* 0x0078FBBA: ret  */
    RECOMP_REGS_OUT();
}

void sub_0078FBBB(void) {
    /* ecx = ebp - 0x110; tail 0x004296F0 */
    cd_ebp_lea(0x0078FBBBu, -0x110, 0x004296F0u);
}

void sub_0078FBC6(void) {
    /* ecx = ebp - 0x110; tail 0x00429680 */
    cd_ebp_lea(0x0078FBC6u, -0x110, 0x00429680u);
}

void sub_0078FBD1(void) {
    /* ecx = *(ebp - 0x124); tail 0x0040A000 */
    cd_ebp_load(0x0078FBD1u, -0x124, 0x0040A000u);
}

void sub_0078FBDC(void) {
    /* ecx = ebp - 0x40; tail 0x0040A000 */
    cd_ebp_lea(0x0078FBDCu, -0x40, 0x0040A000u);
}

void sub_0078FBE4(void) {
    /* ecx = ebp - 0x28; tail 0x0040A000 */
    cd_ebp_lea(0x0078FBE4u, -0x28, 0x0040A000u);
}

void sub_0078FBEC(void) {
    /* ecx = ebp - 0x40; tail 0x0040A000 */
    cd_ebp_lea(0x0078FBECu, -0x40, 0x0040A000u);
}

void sub_0078FBF4(void) {
    /* ecx = ebp - 0x28; tail 0x0040A000 */
    cd_ebp_lea(0x0078FBF4u, -0x28, 0x0040A000u);
}

void sub_0078FBFC(void) {
    /* ecx = ebp - 0x40; tail 0x0040A000 */
    cd_ebp_lea(0x0078FBFCu, -0x40, 0x0040A000u);
}

void sub_0078FC04(void) {
    /* ecx = ebp - 0x28; tail 0x0040A000 */
    cd_ebp_lea(0x0078FC04u, -0x28, 0x0040A000u);
}

void sub_0078FC0C(void) {
    /* ecx = ebp - 0x110; tail 0x004296F0 */
    cd_ebp_lea(0x0078FC0Cu, -0x110, 0x004296F0u);
}

void sub_0078FC17(void) {
    /* ecx = *(ebp - 0x124); tail 0x0040A000 */
    cd_ebp_load(0x0078FC17u, -0x124, 0x0040A000u);
}

void sub_0078FC22(void) {
    /* GS cookies [edx - 0x31C] and [edx - 0x4] from [edx + 0xC], eax += 0, vtable 0x0081AC08, tail deleting destructor */
    cd_gs_cookie2(0x0078FC22u, 0xC, -0x31C, 0, -0x4, 0x0081AC08u);
}

void sub_0078FC50(void) {
    /* ecx = ebp - 0x28; tail 0x0040A000 */
    cd_ebp_lea(0x0078FC50u, -0x28, 0x0040A000u);
}

void sub_0078FC58(void) {
    /* ecx = ebp - 0x40; tail 0x0040A000 */
    cd_ebp_lea(0x0078FC58u, -0x40, 0x0040A000u);
}

void sub_0078FC60(void) {
    /* ecx = ebp - 0x28; tail 0x0040A000 */
    cd_ebp_lea(0x0078FC60u, -0x28, 0x0040A000u);
}

void sub_0078FC68(void) {
    /* ecx = ebp - 0x40; tail 0x0040A000 */
    cd_ebp_lea(0x0078FC68u, -0x40, 0x0040A000u);
}

void sub_0078FC70(void) {
    /* ecx = ebp - 0x28; tail 0x0040A000 */
    cd_ebp_lea(0x0078FC70u, -0x28, 0x0040A000u);
}

void sub_0078FC78(void) {
    /* ecx = ebp - 0x40; tail 0x0040A000 */
    cd_ebp_lea(0x0078FC78u, -0x40, 0x0040A000u);
}

void sub_0078FC80(void) {
    /* GS cookies [edx - 0x44] and [edx - 0x4] from [edx + 0xC], eax += 0, vtable 0x0081ACF0, tail deleting destructor */
    cd_gs_cookie2(0x0078FC80u, 0xC, -0x44, 0, -0x4, 0x0081ACF0u);
}

void sub_0078FCB0(void) {
    /* ecx = ebp + 0x8; tail 0x0040A000 */
    cd_ebp_lea(0x0078FCB0u, 0x8, 0x0040A000u);
}

void sub_0078FCB8(void) {
    /* ecx = ebp - 0x28; tail 0x0040A000 */
    cd_ebp_lea(0x0078FCB8u, -0x28, 0x0040A000u);
}

void sub_0078FCC0(void) {
    /* ecx = *(ebp - 0x30); tail 0x0040A000 */
    cd_ebp_load(0x0078FCC0u, -0x30, 0x0040A000u);
}

void sub_0078FCC8(void) {
    /* ecx = *(ebp - 0x2C); tail 0x0040A000 */
    cd_ebp_load(0x0078FCC8u, -0x2C, 0x0040A000u);
}

void sub_0078FCD0(void) {
    /* ecx = *(ebp - 0x2C); tail 0x0040A000 */
    cd_ebp_load(0x0078FCD0u, -0x2C, 0x0040A000u);
}

void sub_0078FCD8(void) {
    /* ecx = *(ebp - 0x2C); tail 0x0040A000 */
    cd_ebp_load(0x0078FCD8u, -0x2C, 0x0040A000u);
}

void sub_0078FCE0(void) {
    /* GS cookies [edx - 0x34] and [edx - 0x4] from [edx + 0xC], eax += 0, vtable 0x0081AD44, tail deleting destructor */
    cd_gs_cookie2(0x0078FCE0u, 0xC, -0x34, 0, -0x4, 0x0081AD44u);
}

void sub_0078FD10(void) {
    /* ecx = ebp - 0x5C; tail 0x0040A000 */
    cd_ebp_lea(0x0078FD10u, -0x5C, 0x0040A000u);
}

void sub_0078FD18(void) {
    /* ecx = *(ebp - 0x60); tail 0x0040A000 */
    cd_ebp_load(0x0078FD18u, -0x60, 0x0040A000u);
}

void sub_0078FD20(void) {
    /* ecx = *(ebp - 0x64); tail 0x0040A000 */
    cd_ebp_load(0x0078FD20u, -0x64, 0x0040A000u);
}

void sub_0078FD28(void) {
    /* ecx = *(ebp - 0x64); tail 0x0040A000 */
    cd_ebp_load(0x0078FD28u, -0x64, 0x0040A000u);
}

void sub_0078FD30(void) {
    /* ecx = *(ebp - 0x60); tail 0x0040A000 */
    cd_ebp_load(0x0078FD30u, -0x60, 0x0040A000u);
}

void sub_0078FD38(void) {
    /* ecx = *(ebp - 0x64); tail 0x0040A000 */
    cd_ebp_load(0x0078FD38u, -0x64, 0x0040A000u);
}

void sub_0078FD40(void) {
    /* ecx = *(ebp - 0x60); tail 0x0040A000 */
    cd_ebp_load(0x0078FD40u, -0x60, 0x0040A000u);
}

void sub_0078FD48(void) {
    /* ecx = ebp - 0x5C; tail 0x0040A000 */
    cd_ebp_lea(0x0078FD48u, -0x5C, 0x0040A000u);
}

void sub_0078FD50(void) {
    /* ecx = ebp - 0x44; tail 0x0040A000 */
    cd_ebp_lea(0x0078FD50u, -0x44, 0x0040A000u);
}

void sub_0078FD58(void) {
    /* ecx = *(ebp - 0x64); tail 0x0040A000 */
    cd_ebp_load(0x0078FD58u, -0x64, 0x0040A000u);
}

void sub_0078FD60(void) {
    /* ecx = ebp - 0x44; tail 0x0040A000 */
    cd_ebp_lea(0x0078FD60u, -0x44, 0x0040A000u);
}

void sub_0078FD68(void) {
    /* ecx = ebp - 0x5C; tail 0x0040A000 */
    cd_ebp_lea(0x0078FD68u, -0x5C, 0x0040A000u);
}

void sub_0078FD70(void) {
    /* ecx = *(ebp - 0x64); tail 0x0040A000 */
    cd_ebp_load(0x0078FD70u, -0x64, 0x0040A000u);
}

void sub_0078FD78(void) {
    /* ecx = ebp - 0x44; tail 0x0040A000 */
    cd_ebp_lea(0x0078FD78u, -0x44, 0x0040A000u);
}

void sub_0078FD80(void) {
    /* ecx = ebp - 0x5C; tail 0x0040A000 */
    cd_ebp_lea(0x0078FD80u, -0x5C, 0x0040A000u);
}

void sub_0078FD88(void) {
    /* ecx = ebp - 0x2C; tail 0x0040A000 */
    cd_ebp_lea(0x0078FD88u, -0x2C, 0x0040A000u);
}

void sub_0078FD90(void) {
    /* ecx = *(ebp - 0x64); tail 0x0040A000 */
    cd_ebp_load(0x0078FD90u, -0x64, 0x0040A000u);
}
