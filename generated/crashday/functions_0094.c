#define RECOMP_GENERATED_CODE

#include "functions.h"
#include "crashday_thunks.h"

void sub_00789F21(void) {
    /* ecx = ebp - 0x148; tail 0x0040A000 */
    cd_ebp_lea(0x00789F21u, -0x148, 0x0040A000u);
}

void sub_00789F2C(void) {
    uint32_t _cf = 0;
    int _df = 1;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    uint32_t _itail_tgt = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x00789F2Cu);

L_00789F2C:
    eax = MEM32(ebp + (-0x194)); /* 0x00789F2C: mov eax, dword ptr [ebp - 0x194] */
    _flag_a = (uint32_t)(eax); _flag_b = (uint32_t)(1);
    eax = eax & 1; /* 0x00789F32: and eax, 1 */
    _cf = 0;
    _flag_k = FK_TEST;
    if (TEST_Z(_flag_a, _flag_b)) goto L_00789F4D; /* 0x00789F35: je 0x789f4d */
L_00789F3B:
    _flag_a = (uint32_t)(MEM32(ebp + (-0x194))); _flag_b = (uint32_t)(0xFFFFFFFEu);
    MEM32(ebp + (-0x194)) = MEM32(ebp + (-0x194)) & 0xFFFFFFFEu; /* 0x00789F3B: and dword ptr [ebp - 0x194], 0xfffffffe */
    _cf = 0;
    _flag_k = FK_TEST;
    ecx = MEM32(ebp + (-0x1A0)); /* 0x00789F42: mov ecx, dword ptr [ebp - 0x1a0] */
    goto L_0040A000; /* 0x00789F48: jmp 0x40a000 */
L_00789F4D:
    RECOMP_FLAGS_OUT(); esp += 4; { RECOMP_REGS_OUT(); return; } /* 0x00789F4D: ret  */
    L_0040A000: RECOMP_ITAIL(0x0040A000u); { RECOMP_REGS_OUT(); return; }
    RECOMP_REGS_OUT();
}

void sub_00789F4E(void) {
    /* ecx = ebp - 0xB8; tail 0x0040A000 */
    cd_ebp_lea(0x00789F4Eu, -0xB8, 0x0040A000u);
}

void sub_00789F59(void) {
    /* ecx = ebp - 0x118; tail 0x0040A000 */
    cd_ebp_lea(0x00789F59u, -0x118, 0x0040A000u);
}

void sub_00789F64(void) {
    /* ecx = ebp - 0x28; tail 0x0040A000 */
    cd_ebp_lea(0x00789F64u, -0x28, 0x0040A000u);
}

void sub_00789F6C(void) {
    /* ecx = ebp - 0x178; tail 0x0040A000 */
    cd_ebp_lea(0x00789F6Cu, -0x178, 0x0040A000u);
}

void sub_00789F77(void) {
    /* ecx = ebp - 0x40; tail 0x0040A000 */
    cd_ebp_lea(0x00789F77u, -0x40, 0x0040A000u);
}

void sub_00789F7F(void) {
    /* ecx = ebp - 0xE8; tail 0x0040A000 */
    cd_ebp_lea(0x00789F7Fu, -0xE8, 0x0040A000u);
}

void sub_00789F8A(void) {
    /* ecx = ebp - 0xA0; tail 0x0040A000 */
    cd_ebp_lea(0x00789F8Au, -0xA0, 0x0040A000u);
}

void sub_00789F95(void) {
    /* ecx = ebp - 0x70; tail 0x0040A000 */
    cd_ebp_lea(0x00789F95u, -0x70, 0x0040A000u);
}

void sub_00789F9D(void) {
    /* ecx = ebp - 0x100; tail 0x0040A000 */
    cd_ebp_lea(0x00789F9Du, -0x100, 0x0040A000u);
}

void sub_00789FA8(void) {
    /* ecx = ebp - 0xD0; tail 0x0040A000 */
    cd_ebp_lea(0x00789FA8u, -0xD0, 0x0040A000u);
}

void sub_00789FB3(void) {
    /* ecx = ebp - 0x160; tail 0x0040A000 */
    cd_ebp_lea(0x00789FB3u, -0x160, 0x0040A000u);
}

void sub_00789FBE(void) {
    /* ecx = ebp - 0x130; tail 0x0040A000 */
    cd_ebp_lea(0x00789FBEu, -0x130, 0x0040A000u);
}

void sub_00789FC9(void) {
    /* ecx = ebp - 0x58; tail 0x0040A000 */
    cd_ebp_lea(0x00789FC9u, -0x58, 0x0040A000u);
}

void sub_00789FD1(void) {
    /* ecx = ebp - 0x190; tail 0x0040A000 */
    cd_ebp_lea(0x00789FD1u, -0x190, 0x0040A000u);
}

void sub_00789FDC(void) {
    /* ecx = *(ebp - 0x19C); tail 0x0040A000 */
    cd_ebp_load(0x00789FDCu, -0x19C, 0x0040A000u);
}

void sub_00789FE7(void) {
    /* ecx = *(ebp - 0x198); tail 0x0040A000 */
    cd_ebp_load(0x00789FE7u, -0x198, 0x0040A000u);
}

void sub_00789FF2(void) {
    /* ecx = *(ebp - 0x1A4); tail 0x0040A000 */
    cd_ebp_load(0x00789FF2u, -0x1A4, 0x0040A000u);
}

void sub_00789FFD(void) {
    /* GS cookies [edx - 0x1AC] and [edx - 0x4] from [edx + 0xC], eax += 0, vtable 0x008154E8, tail deleting destructor */
    cd_gs_cookie2(0x00789FFDu, 0xC, -0x1AC, 0, -0x4, 0x008154E8u);
}

void sub_0078A030(void) {
    uint32_t _cf = 0;
    int _df = 1;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    uint32_t _itail_tgt = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x0078A030u);

L_0078A030:
    eax = MEM32(ebp + (-0x2C)); /* 0x0078A030: mov eax, dword ptr [ebp - 0x2c] */
    _flag_a = (uint32_t)(eax); _flag_b = (uint32_t)(1);
    eax = eax & 1; /* 0x0078A033: and eax, 1 */
    _cf = 0;
    _flag_k = FK_TEST;
    if (TEST_Z(_flag_a, _flag_b)) goto L_0078A048; /* 0x0078A036: je 0x78a048 */
L_0078A03C:
    _flag_a = (uint32_t)(MEM32(ebp + (-0x2C))); _flag_b = (uint32_t)(0xFFFFFFFEu);
    MEM32(ebp + (-0x2C)) = MEM32(ebp + (-0x2C)) & 0xFFFFFFFEu; /* 0x0078A03C: and dword ptr [ebp - 0x2c], 0xfffffffe */
    _cf = 0;
    _flag_k = FK_TEST;
    ecx = MEM32(ebp + (-0x30)); /* 0x0078A040: mov ecx, dword ptr [ebp - 0x30] */
    goto L_0040A000; /* 0x0078A043: jmp 0x40a000 */
L_0078A048:
    RECOMP_FLAGS_OUT(); esp += 4; { RECOMP_REGS_OUT(); return; } /* 0x0078A048: ret  */
    L_0040A000: RECOMP_ITAIL(0x0040A000u); { RECOMP_REGS_OUT(); return; }
    RECOMP_REGS_OUT();
}

void sub_0078A049(void) {
    /* ecx = ebp - 0x28; tail 0x0040A000 */
    cd_ebp_lea(0x0078A049u, -0x28, 0x0040A000u);
}

void sub_0078A051(void) {
    /* ecx = ebp - 0x28; tail 0x0040A000 */
    cd_ebp_lea(0x0078A051u, -0x28, 0x0040A000u);
}

void sub_0078A059(void) {
    /* ecx = ebp - 0x28; tail 0x0040A000 */
    cd_ebp_lea(0x0078A059u, -0x28, 0x0040A000u);
}

void sub_0078A061(void) {
    /* GS cookies [edx - 0x34] and [edx - 0x4] from [edx + 0xC], eax += 0, vtable 0x008155C0, tail deleting destructor */
    cd_gs_cookie2(0x0078A061u, 0xC, -0x34, 0, -0x4, 0x008155C0u);
}

void sub_0078A090(void) {
    uint32_t _cf = 0;
    int _df = 1;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    uint32_t _itail_tgt = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x0078A090u);

L_0078A090:
    eax = MEM32(ebp + (-0x10)); /* 0x0078A090: mov eax, dword ptr [ebp - 0x10] */
    _flag_a = (uint32_t)(eax); _flag_b = (uint32_t)(1);
    eax = eax & 1; /* 0x0078A093: and eax, 1 */
    _cf = 0;
    _flag_k = FK_TEST;
    if (TEST_Z(_flag_a, _flag_b)) goto L_0078A0A8; /* 0x0078A096: je 0x78a0a8 */
L_0078A09C:
    _flag_a = (uint32_t)(MEM32(ebp + (-0x10))); _flag_b = (uint32_t)(0xFFFFFFFEu);
    MEM32(ebp + (-0x10)) = MEM32(ebp + (-0x10)) & 0xFFFFFFFEu; /* 0x0078A09C: and dword ptr [ebp - 0x10], 0xfffffffe */
    _cf = 0;
    _flag_k = FK_TEST;
    ecx = MEM32(ebp + 0x8); /* 0x0078A0A0: mov ecx, dword ptr [ebp + 8] */
    goto L_0040A000; /* 0x0078A0A3: jmp 0x40a000 */
L_0078A0A8:
    RECOMP_FLAGS_OUT(); esp += 4; { RECOMP_REGS_OUT(); return; } /* 0x0078A0A8: ret  */
    L_0040A000: RECOMP_ITAIL(0x0040A000u); { RECOMP_REGS_OUT(); return; }
    RECOMP_REGS_OUT();
}

void sub_0078A0A9(void) {
    /* GS cookie [edx - 0x8] from [edx + 0xC], vtable 0x00815604, tail deleting destructor */
    cd_gs_cookie(0x0078A0A9u, 0xC, -0x8, 0x00815604u);
}

void sub_0078A0D0(void) {
    /* ecx = ebp - 0x2C; tail 0x0040A000 */
    cd_ebp_lea(0x0078A0D0u, -0x2C, 0x0040A000u);
}

void sub_0078A0D8(void) {
    uint32_t _cf = 0;
    int _df = 1;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    uint32_t _itail_tgt = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x0078A0D8u);

L_0078A0D8:
    eax = MEM32(ebp + (-0x30)); /* 0x0078A0D8: mov eax, dword ptr [ebp - 0x30] */
    _flag_a = (uint32_t)(eax); _flag_b = (uint32_t)(1);
    eax = eax & 1; /* 0x0078A0DB: and eax, 1 */
    _cf = 0;
    _flag_k = FK_TEST;
    if (TEST_Z(_flag_a, _flag_b)) goto L_0078A0F0; /* 0x0078A0DE: je 0x78a0f0 */
L_0078A0E4:
    _flag_a = (uint32_t)(MEM32(ebp + (-0x30))); _flag_b = (uint32_t)(0xFFFFFFFEu);
    MEM32(ebp + (-0x30)) = MEM32(ebp + (-0x30)) & 0xFFFFFFFEu; /* 0x0078A0E4: and dword ptr [ebp - 0x30], 0xfffffffe */
    _cf = 0;
    _flag_k = FK_TEST;
    ecx = MEM32(ebp + (-0x34)); /* 0x0078A0E8: mov ecx, dword ptr [ebp - 0x34] */
    goto L_0040A000; /* 0x0078A0EB: jmp 0x40a000 */
L_0078A0F0:
    RECOMP_FLAGS_OUT(); esp += 4; { RECOMP_REGS_OUT(); return; } /* 0x0078A0F0: ret  */
    L_0040A000: RECOMP_ITAIL(0x0040A000u); { RECOMP_REGS_OUT(); return; }
    RECOMP_REGS_OUT();
}

void sub_0078A0F1(void) {
    /* ecx = ebp - 0x2C; tail 0x0040A000 */
    cd_ebp_lea(0x0078A0F1u, -0x2C, 0x0040A000u);
}

void sub_0078A0F9(void) {
    /* ecx = ebp - 0x2C; tail 0x0040A000 */
    cd_ebp_lea(0x0078A0F9u, -0x2C, 0x0040A000u);
}

void sub_0078A101(void) {
    /* GS cookies [edx - 0x38] and [edx - 0x8] from [edx + 0xC], eax += 0, vtable 0x00815630, tail deleting destructor */
    cd_gs_cookie2(0x0078A101u, 0xC, -0x38, 0, -0x8, 0x00815630u);
}

void sub_0078A130(void) {
    /* ecx = ebp - 0x28; tail 0x0040A000 */
    cd_ebp_lea(0x0078A130u, -0x28, 0x0040A000u);
}

void sub_0078A138(void) {
    uint32_t _cf = 0;
    int _df = 1;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    uint32_t _itail_tgt = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x0078A138u);

L_0078A138:
    eax = MEM32(ebp + (-0x2C)); /* 0x0078A138: mov eax, dword ptr [ebp - 0x2c] */
    _flag_a = (uint32_t)(eax); _flag_b = (uint32_t)(1);
    eax = eax & 1; /* 0x0078A13B: and eax, 1 */
    _cf = 0;
    _flag_k = FK_TEST;
    if (TEST_Z(_flag_a, _flag_b)) goto L_0078A150; /* 0x0078A13E: je 0x78a150 */
L_0078A144:
    _flag_a = (uint32_t)(MEM32(ebp + (-0x2C))); _flag_b = (uint32_t)(0xFFFFFFFEu);
    MEM32(ebp + (-0x2C)) = MEM32(ebp + (-0x2C)) & 0xFFFFFFFEu; /* 0x0078A144: and dword ptr [ebp - 0x2c], 0xfffffffe */
    _cf = 0;
    _flag_k = FK_TEST;
    ecx = MEM32(ebp + (-0x30)); /* 0x0078A148: mov ecx, dword ptr [ebp - 0x30] */
    goto L_0040A000; /* 0x0078A14B: jmp 0x40a000 */
L_0078A150:
    RECOMP_FLAGS_OUT(); esp += 4; { RECOMP_REGS_OUT(); return; } /* 0x0078A150: ret  */
    L_0040A000: RECOMP_ITAIL(0x0040A000u); { RECOMP_REGS_OUT(); return; }
    RECOMP_REGS_OUT();
}

void sub_0078A151(void) {
    /* GS cookies [edx - 0x34] and [edx - 0x4] from [edx + 0xC], eax += 0, vtable 0x00815674, tail deleting destructor */
    cd_gs_cookie2(0x0078A151u, 0xC, -0x34, 0, -0x4, 0x00815674u);
}

void sub_0078A180(void) {
    /* ecx = *(ebp - 0xA0); tail 0x0040A000 */
    cd_ebp_load(0x0078A180u, -0xA0, 0x0040A000u);
}

void sub_0078A18B(void) {
    /* ecx = *(ebp - 0x9C); tail 0x0040A000 */
    cd_ebp_load(0x0078A18Bu, -0x9C, 0x0040A000u);
}

void sub_0078A196(void) {
    /* ecx = *(ebp - 0xA0); tail 0x0040A000 */
    cd_ebp_load(0x0078A196u, -0xA0, 0x0040A000u);
}

void sub_0078A1A1(void) {
    /* ecx = *(ebp - 0x9C); tail 0x0040A000 */
    cd_ebp_load(0x0078A1A1u, -0x9C, 0x0040A000u);
}

void sub_0078A1AC(void) {
    /* ecx = ebp - 0x70; tail 0x0040A000 */
    cd_ebp_lea(0x0078A1ACu, -0x70, 0x0040A000u);
}

void sub_0078A1B4(void) {
    /* ecx = ebp - 0x88; tail 0x0040A000 */
    cd_ebp_lea(0x0078A1B4u, -0x88, 0x0040A000u);
}

void sub_0078A1BF(void) {
    uint32_t _cf = 0;
    int _df = 1;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    uint32_t _itail_tgt = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x0078A1BFu);

L_0078A1BF:
    eax = MEM32(ebp + (-0xA4)); /* 0x0078A1BF: mov eax, dword ptr [ebp - 0xa4] */
    _flag_a = (uint32_t)(eax); _flag_b = (uint32_t)(1);
    eax = eax & 1; /* 0x0078A1C5: and eax, 1 */
    _cf = 0;
    _flag_k = FK_TEST;
    if (TEST_Z(_flag_a, _flag_b)) goto L_0078A1E0; /* 0x0078A1C8: je 0x78a1e0 */
L_0078A1CE:
    _flag_a = (uint32_t)(MEM32(ebp + (-0xA4))); _flag_b = (uint32_t)(0xFFFFFFFEu);
    MEM32(ebp + (-0xA4)) = MEM32(ebp + (-0xA4)) & 0xFFFFFFFEu; /* 0x0078A1CE: and dword ptr [ebp - 0xa4], 0xfffffffe */
    _cf = 0;
    _flag_k = FK_TEST;
    ecx = MEM32(ebp + (-0xA8)); /* 0x0078A1D5: mov ecx, dword ptr [ebp - 0xa8] */
    goto L_0040A000; /* 0x0078A1DB: jmp 0x40a000 */
L_0078A1E0:
    RECOMP_FLAGS_OUT(); esp += 4; { RECOMP_REGS_OUT(); return; } /* 0x0078A1E0: ret  */
    L_0040A000: RECOMP_ITAIL(0x0040A000u); { RECOMP_REGS_OUT(); return; }
    RECOMP_REGS_OUT();
}

void sub_0078A1E1(void) {
    /* ecx = ebp - 0x58; tail 0x0040A000 */
    cd_ebp_lea(0x0078A1E1u, -0x58, 0x0040A000u);
}

void sub_0078A1E9(void) {
    /* ecx = ebp - 0x58; tail 0x0040A000 */
    cd_ebp_lea(0x0078A1E9u, -0x58, 0x0040A000u);
}

void sub_0078A1F1(void) {
    /* ecx = ebp - 0x28; tail 0x0040A000 */
    cd_ebp_lea(0x0078A1F1u, -0x28, 0x0040A000u);
}

void sub_0078A1F9(void) {
    /* ecx = ebp - 0x58; tail 0x0040A000 */
    cd_ebp_lea(0x0078A1F9u, -0x58, 0x0040A000u);
}

void sub_0078A201(void) {
    /* ecx = ebp - 0x28; tail 0x0040A000 */
    cd_ebp_lea(0x0078A201u, -0x28, 0x0040A000u);
}

void sub_0078A209(void) {
    /* ecx = ebp - 0x58; tail 0x0040A000 */
    cd_ebp_lea(0x0078A209u, -0x58, 0x0040A000u);
}

void sub_0078A211(void) {
    /* ecx = ebp - 0x28; tail 0x0040A000 */
    cd_ebp_lea(0x0078A211u, -0x28, 0x0040A000u);
}

void sub_0078A219(void) {
    /* ecx = ebp - 0x58; tail 0x0040A000 */
    cd_ebp_lea(0x0078A219u, -0x58, 0x0040A000u);
}

void sub_0078A221(void) {
    /* ecx = ebp - 0x28; tail 0x0040A000 */
    cd_ebp_lea(0x0078A221u, -0x28, 0x0040A000u);
}

void sub_0078A229(void) {
    /* ecx = ebp - 0x28; tail 0x0040A000 */
    cd_ebp_lea(0x0078A229u, -0x28, 0x0040A000u);
}

void sub_0078A231(void) {
    /* ecx = ebp - 0x58; tail 0x0040A000 */
    cd_ebp_lea(0x0078A231u, -0x58, 0x0040A000u);
}

void sub_0078A239(void) {
    /* ecx = ebp - 0x28; tail 0x0040A000 */
    cd_ebp_lea(0x0078A239u, -0x28, 0x0040A000u);
}

void sub_0078A241(void) {
    /* ecx = ebp - 0x40; tail 0x0040A000 */
    cd_ebp_lea(0x0078A241u, -0x40, 0x0040A000u);
}

void sub_0078A249(void) {
    /* ecx = ebp - 0x28; tail 0x0040A000 */
    cd_ebp_lea(0x0078A249u, -0x28, 0x0040A000u);
}

void sub_0078A251(void) {
    /* ecx = ebp - 0x58; tail 0x0040A000 */
    cd_ebp_lea(0x0078A251u, -0x58, 0x0040A000u);
}

void sub_0078A259(void) {
    /* ecx = ebp - 0x28; tail 0x0040A000 */
    cd_ebp_lea(0x0078A259u, -0x28, 0x0040A000u);
}

void sub_0078A261(void) {
    /* ecx = ebp - 0x28; tail 0x0040A000 */
    cd_ebp_lea(0x0078A261u, -0x28, 0x0040A000u);
}

void sub_0078A269(void) {
    /* ecx = ebp - 0x40; tail 0x0040A000 */
    cd_ebp_lea(0x0078A269u, -0x40, 0x0040A000u);
}

void sub_0078A271(void) {
    /* ecx = ebp - 0x40; tail 0x0040A000 */
    cd_ebp_lea(0x0078A271u, -0x40, 0x0040A000u);
}

void sub_0078A279(void) {
    /* ecx = ebp - 0x58; tail 0x0040A000 */
    cd_ebp_lea(0x0078A279u, -0x58, 0x0040A000u);
}

void sub_0078A281(void) {
    /* ecx = ebp - 0x28; tail 0x0040A000 */
    cd_ebp_lea(0x0078A281u, -0x28, 0x0040A000u);
}

void sub_0078A289(void) {
    /* ecx = ebp - 0x40; tail 0x0040A000 */
    cd_ebp_lea(0x0078A289u, -0x40, 0x0040A000u);
}

void sub_0078A291(void) {
    /* ecx = ebp - 0x28; tail 0x0040A000 */
    cd_ebp_lea(0x0078A291u, -0x28, 0x0040A000u);
}

void sub_0078A299(void) {
    /* ecx = ebp - 0x40; tail 0x0040A000 */
    cd_ebp_lea(0x0078A299u, -0x40, 0x0040A000u);
}

void sub_0078A2A1(void) {
    /* ecx = ebp - 0x28; tail 0x0040A000 */
    cd_ebp_lea(0x0078A2A1u, -0x28, 0x0040A000u);
}

void sub_0078A2A9(void) {
    /* ecx = ebp - 0x40; tail 0x0040A000 */
    cd_ebp_lea(0x0078A2A9u, -0x40, 0x0040A000u);
}

void sub_0078A2B1(void) {
    /* ecx = ebp - 0x40; tail 0x0040A000 */
    cd_ebp_lea(0x0078A2B1u, -0x40, 0x0040A000u);
}

void sub_0078A2B9(void) {
    /* ecx = ebp - 0x40; tail 0x0040A000 */
    cd_ebp_lea(0x0078A2B9u, -0x40, 0x0040A000u);
}

void sub_0078A2C1(void) {
    /* ecx = ebp - 0x28; tail 0x0040A000 */
    cd_ebp_lea(0x0078A2C1u, -0x28, 0x0040A000u);
}

void sub_0078A2C9(void) {
    /* ecx = ebp - 0x40; tail 0x0040A000 */
    cd_ebp_lea(0x0078A2C9u, -0x40, 0x0040A000u);
}

void sub_0078A2D1(void) {
    /* ecx = ebp - 0x58; tail 0x0040A000 */
    cd_ebp_lea(0x0078A2D1u, -0x58, 0x0040A000u);
}

void sub_0078A2D9(void) {
    /* ecx = ebp - 0x28; tail 0x0040A000 */
    cd_ebp_lea(0x0078A2D9u, -0x28, 0x0040A000u);
}

void sub_0078A2E1(void) {
    /* ecx = ebp - 0x40; tail 0x0040A000 */
    cd_ebp_lea(0x0078A2E1u, -0x40, 0x0040A000u);
}

void sub_0078A2E9(void) {
    /* ecx = ebp - 0x28; tail 0x0040A000 */
    cd_ebp_lea(0x0078A2E9u, -0x28, 0x0040A000u);
}

void sub_0078A2F1(void) {
    /* ecx = ebp - 0x40; tail 0x0040A000 */
    cd_ebp_lea(0x0078A2F1u, -0x40, 0x0040A000u);
}

void sub_0078A2F9(void) {
    /* ecx = ebp - 0x58; tail 0x0040A000 */
    cd_ebp_lea(0x0078A2F9u, -0x58, 0x0040A000u);
}

void sub_0078A301(void) {
    /* ecx = ebp - 0x28; tail 0x0040A000 */
    cd_ebp_lea(0x0078A301u, -0x28, 0x0040A000u);
}

void sub_0078A309(void) {
    /* ecx = ebp - 0x40; tail 0x0040A000 */
    cd_ebp_lea(0x0078A309u, -0x40, 0x0040A000u);
}

void sub_0078A311(void) {
    /* ecx = ebp - 0x28; tail 0x0040A000 */
    cd_ebp_lea(0x0078A311u, -0x28, 0x0040A000u);
}

void sub_0078A319(void) {
    /* ecx = ebp - 0x40; tail 0x0040A000 */
    cd_ebp_lea(0x0078A319u, -0x40, 0x0040A000u);
}

void sub_0078A321(void) {
    /* ecx = ebp - 0x28; tail 0x0040A000 */
    cd_ebp_lea(0x0078A321u, -0x28, 0x0040A000u);
}

void sub_0078A329(void) {
    /* ecx = ebp - 0x40; tail 0x0040A000 */
    cd_ebp_lea(0x0078A329u, -0x40, 0x0040A000u);
}

void sub_0078A331(void) {
    /* ecx = ebp - 0x28; tail 0x0040A000 */
    cd_ebp_lea(0x0078A331u, -0x28, 0x0040A000u);
}

void sub_0078A339(void) {
    /* ecx = ebp - 0x40; tail 0x0040A000 */
    cd_ebp_lea(0x0078A339u, -0x40, 0x0040A000u);
}

void sub_0078A341(void) {
    /* ecx = ebp - 0x58; tail 0x0040A000 */
    cd_ebp_lea(0x0078A341u, -0x58, 0x0040A000u);
}

void sub_0078A349(void) {
    /* ecx = ebp - 0x40; tail 0x0040A000 */
    cd_ebp_lea(0x0078A349u, -0x40, 0x0040A000u);
}

void sub_0078A351(void) {
    /* ecx = ebp - 0x28; tail 0x0040A000 */
    cd_ebp_lea(0x0078A351u, -0x28, 0x0040A000u);
}

void sub_0078A359(void) {
    /* ecx = ebp - 0x40; tail 0x0040A000 */
    cd_ebp_lea(0x0078A359u, -0x40, 0x0040A000u);
}

void sub_0078A361(void) {
    /* ecx = ebp - 0x58; tail 0x0040A000 */
    cd_ebp_lea(0x0078A361u, -0x58, 0x0040A000u);
}

void sub_0078A369(void) {
    /* ecx = ebp - 0x28; tail 0x0040A000 */
    cd_ebp_lea(0x0078A369u, -0x28, 0x0040A000u);
}

void sub_0078A371(void) {
    /* ecx = ebp - 0x40; tail 0x0040A000 */
    cd_ebp_lea(0x0078A371u, -0x40, 0x0040A000u);
}

void sub_0078A379(void) {
    /* ecx = ebp - 0x58; tail 0x0040A000 */
    cd_ebp_lea(0x0078A379u, -0x58, 0x0040A000u);
}

void sub_0078A381(void) {
    /* ecx = ebp - 0x28; tail 0x0040A000 */
    cd_ebp_lea(0x0078A381u, -0x28, 0x0040A000u);
}

void sub_0078A389(void) {
    /* ecx = ebp - 0x40; tail 0x0040A000 */
    cd_ebp_lea(0x0078A389u, -0x40, 0x0040A000u);
}

void sub_0078A391(void) {
    /* ecx = ebp - 0x28; tail 0x0040A000 */
    cd_ebp_lea(0x0078A391u, -0x28, 0x0040A000u);
}

void sub_0078A399(void) {
    /* ecx = ebp - 0x40; tail 0x0040A000 */
    cd_ebp_lea(0x0078A399u, -0x40, 0x0040A000u);
}

void sub_0078A3A1(void) {
    /* ecx = ebp - 0x28; tail 0x0040A000 */
    cd_ebp_lea(0x0078A3A1u, -0x28, 0x0040A000u);
}

void sub_0078A3A9(void) {
    /* ecx = ebp - 0x40; tail 0x0040A000 */
    cd_ebp_lea(0x0078A3A9u, -0x40, 0x0040A000u);
}
