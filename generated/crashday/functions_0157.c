#define RECOMP_GENERATED_CODE

#include "functions.h"
#include "crashday_thunks.h"

void sub_0079CA0B(void) {
    uint32_t _cf = 0;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x0079CA0Bu);
    ecx = MEM32(ebp + (-0x10)); /* 0x0079CA0B: mov ecx, dword ptr [ebp - 0x10] */
    _flag_a = (uint32_t)(ecx); _flag_b = (uint32_t)(0x1Cu);
    _cf = (uint32_t)((uint32_t)(_flag_a + _flag_b) < (uint32_t)_flag_a);
    ecx = ecx + 0x1Cu; /* 0x0079CA0E: add ecx, 0x1c */
    _flag_k = FK_ADD;
    RECOMP_ITAIL(0x0040A000u); { RECOMP_REGS_OUT(); return; }
}

void sub_0079CA16(void) {
    uint32_t _cf = 0;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x0079CA16u);
    ecx = MEM32(ebp + (-0x10)); /* 0x0079CA16: mov ecx, dword ptr [ebp - 0x10] */
    _flag_a = (uint32_t)(ecx); _flag_b = (uint32_t)(0x38u);
    _cf = (uint32_t)((uint32_t)(_flag_a + _flag_b) < (uint32_t)_flag_a);
    ecx = ecx + 0x38u; /* 0x0079CA19: add ecx, 0x38 */
    _flag_k = FK_ADD;
    RECOMP_ITAIL(0x0040A000u); { RECOMP_REGS_OUT(); return; }
}

void sub_0079CA21(void) {
    uint32_t _cf = 0;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x0079CA21u);
    ecx = MEM32(ebp + (-0x10)); /* 0x0079CA21: mov ecx, dword ptr [ebp - 0x10] */
    _flag_a = (uint32_t)(ecx); _flag_b = (uint32_t)(0x54u);
    _cf = (uint32_t)((uint32_t)(_flag_a + _flag_b) < (uint32_t)_flag_a);
    ecx = ecx + 0x54u; /* 0x0079CA24: add ecx, 0x54 */
    _flag_k = FK_ADD;
    RECOMP_ITAIL(0x0040A000u); { RECOMP_REGS_OUT(); return; }
}

void sub_0079CA2C(void) {
    /* GS cookie [edx - 0x8] from [edx + 0xC], vtable 0x00827E4C, tail deleting destructor */
    cd_gs_cookie(0x0079CA2Cu, 0xC, -0x8, 0x00827E4Cu);
}

void sub_0079CA50(void) {
    uint32_t _cf = 0;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x0079CA50u);
    ecx = MEM32(ebp + (-0x10)); /* 0x0079CA50: mov ecx, dword ptr [ebp - 0x10] */
    _flag_a = (uint32_t)(ecx); _flag_b = (uint32_t)(4);
    _cf = (uint32_t)((uint32_t)(_flag_a + _flag_b) < (uint32_t)_flag_a);
    ecx = ecx + 4; /* 0x0079CA53: add ecx, 4 */
    _flag_k = FK_ADD;
    RECOMP_ITAIL(0x0040A000u); { RECOMP_REGS_OUT(); return; }
}

void sub_0079CA5B(void) {
    uint32_t _cf = 0;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x0079CA5Bu);
    ecx = MEM32(ebp + (-0x10)); /* 0x0079CA5B: mov ecx, dword ptr [ebp - 0x10] */
    _flag_a = (uint32_t)(ecx); _flag_b = (uint32_t)(0x1Cu);
    _cf = (uint32_t)((uint32_t)(_flag_a + _flag_b) < (uint32_t)_flag_a);
    ecx = ecx + 0x1Cu; /* 0x0079CA5E: add ecx, 0x1c */
    _flag_k = FK_ADD;
    RECOMP_ITAIL(0x0040A000u); { RECOMP_REGS_OUT(); return; }
}

void sub_0079CA66(void) {
    uint32_t _cf = 0;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x0079CA66u);
    ecx = MEM32(ebp + (-0x10)); /* 0x0079CA66: mov ecx, dword ptr [ebp - 0x10] */
    _flag_a = (uint32_t)(ecx); _flag_b = (uint32_t)(0x38u);
    _cf = (uint32_t)((uint32_t)(_flag_a + _flag_b) < (uint32_t)_flag_a);
    ecx = ecx + 0x38u; /* 0x0079CA69: add ecx, 0x38 */
    _flag_k = FK_ADD;
    RECOMP_ITAIL(0x0040A000u); { RECOMP_REGS_OUT(); return; }
}

void sub_0079CA71(void) {
    uint32_t _cf = 0;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x0079CA71u);
    ecx = MEM32(ebp + (-0x10)); /* 0x0079CA71: mov ecx, dword ptr [ebp - 0x10] */
    _flag_a = (uint32_t)(ecx); _flag_b = (uint32_t)(0x54u);
    _cf = (uint32_t)((uint32_t)(_flag_a + _flag_b) < (uint32_t)_flag_a);
    ecx = ecx + 0x54u; /* 0x0079CA74: add ecx, 0x54 */
    _flag_k = FK_ADD;
    RECOMP_ITAIL(0x0040A000u); { RECOMP_REGS_OUT(); return; }
}

void sub_0079CA7C(void) {
    /* GS cookie [edx - 0xC] from [edx + 0xC], vtable 0x00827E90, tail deleting destructor */
    cd_gs_cookie(0x0079CA7Cu, 0xC, -0xC, 0x00827E90u);
}

void sub_0079CAA0(void) {
    /* ecx = ebp - 0x28; tail 0x0040A000 */
    cd_ebp_lea(0x0079CAA0u, -0x28, 0x0040A000u);
}

void sub_0079CAA8(void) {
    /* ecx = ebp - 0xD0; tail 0x0052D890 */
    cd_ebp_lea(0x0079CAA8u, -0xD0, 0x0052D890u);
}

void sub_0079CAB3(void) {
    /* ecx = ebp - 0x58; tail 0x0040A000 */
    cd_ebp_lea(0x0079CAB3u, -0x58, 0x0040A000u);
}

void sub_0079CABB(void) {
    /* ecx = ebp - 0x28; tail 0x0040A000 */
    cd_ebp_lea(0x0079CABBu, -0x28, 0x0040A000u);
}

void sub_0079CAC3(void) {
    /* ecx = ebp - 0x58; tail 0x0040A000 */
    cd_ebp_lea(0x0079CAC3u, -0x58, 0x0040A000u);
}

void sub_0079CACB(void) {
    /* ecx = ebp - 0x40; tail 0x0040A000 */
    cd_ebp_lea(0x0079CACBu, -0x40, 0x0040A000u);
}

void sub_0079CAD3(void) {
    /* ecx = ebp - 0x40; tail 0x0040A000 */
    cd_ebp_lea(0x0079CAD3u, -0x40, 0x0040A000u);
}

void sub_0079CADB(void) {
    /* ecx = ebp - 0x28; tail 0x0040A000 */
    cd_ebp_lea(0x0079CADBu, -0x28, 0x0040A000u);
}

void sub_0079CAE3(void) {
    /* ecx = ebp - 0x40; tail 0x0040A000 */
    cd_ebp_lea(0x0079CAE3u, -0x40, 0x0040A000u);
}

void sub_0079CAEB(void) {
    /* ecx = ebp - 0x28; tail 0x0040A000 */
    cd_ebp_lea(0x0079CAEBu, -0x28, 0x0040A000u);
}

void sub_0079CAF3(void) {
    /* ecx = ebp - 0x40; tail 0x0040A000 */
    cd_ebp_lea(0x0079CAF3u, -0x40, 0x0040A000u);
}

void sub_0079CAFB(void) {
    /* GS cookies [edx - 0xD4] and [edx - 0x4] from [edx + 0xC], eax += 0, vtable 0x00827ED8, tail deleting destructor */
    cd_gs_cookie2(0x0079CAFBu, 0xC, -0xD4, 0, -0x4, 0x00827ED8u);
}

void sub_0079CB30(void) {
    /* ecx = ebp - 0x28; tail 0x0040A000 */
    cd_ebp_lea(0x0079CB30u, -0x28, 0x0040A000u);
}

void sub_0079CB38(void) {
    /* ecx = ebp - 0x40; tail 0x0040A000 */
    cd_ebp_lea(0x0079CB38u, -0x40, 0x0040A000u);
}

void sub_0079CB40(void) {
    /* ecx = ebp - 0xA8; tail 0x0053C8D0 */
    cd_ebp_lea(0x0079CB40u, -0xA8, 0x0053C8D0u);
}

void sub_0079CB4B(void) {
    /* ecx = ebp - 0xA8; tail 0x00540E10 */
    cd_ebp_lea(0x0079CB4Bu, -0xA8, 0x00540E10u);
}

void sub_0079CB56(void) {
    /* ecx = ebp - 0x28; tail 0x0040A000 */
    cd_ebp_lea(0x0079CB56u, -0x28, 0x0040A000u);
}

void sub_0079CB5E(void) {
    /* ecx = ebp - 0x40; tail 0x0040A000 */
    cd_ebp_lea(0x0079CB5Eu, -0x40, 0x0040A000u);
}

void sub_0079CB66(void) {
    /* ecx = ebp - 0x28; tail 0x0040A000 */
    cd_ebp_lea(0x0079CB66u, -0x28, 0x0040A000u);
}

void sub_0079CB6E(void) {
    /* ecx = ebp - 0x40; tail 0x0040A000 */
    cd_ebp_lea(0x0079CB6Eu, -0x40, 0x0040A000u);
}

void sub_0079CB76(void) {
    /* ecx = ebp - 0x28; tail 0x0040A000 */
    cd_ebp_lea(0x0079CB76u, -0x28, 0x0040A000u);
}

void sub_0079CB7E(void) {
    /* ecx = ebp - 0x58; tail 0x0040A000 */
    cd_ebp_lea(0x0079CB7Eu, -0x58, 0x0040A000u);
}

void sub_0079CB86(void) {
    /* ecx = ebp - 0x70; tail 0x0040A000 */
    cd_ebp_lea(0x0079CB86u, -0x70, 0x0040A000u);
}

void sub_0079CB8E(void) {
    uint32_t _cf = 0;
    int _df = 1;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    uint32_t _itail_tgt = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x0079CB8Eu);

L_0079CB8E:
    eax = MEM32(ebp + (-0xB0)); /* 0x0079CB8E: mov eax, dword ptr [ebp - 0xb0] */
    _flag_a = (uint32_t)(eax); _flag_b = (uint32_t)(1);
    eax = eax & 1; /* 0x0079CB94: and eax, 1 */
    _cf = 0;
    _flag_k = FK_TEST;
    if (TEST_Z(_flag_a, _flag_b)) goto L_0079CBAC; /* 0x0079CB97: je 0x79cbac */
L_0079CB9D:
    _flag_a = (uint32_t)(MEM32(ebp + (-0xB0))); _flag_b = (uint32_t)(0xFFFFFFFEu);
    MEM32(ebp + (-0xB0)) = MEM32(ebp + (-0xB0)) & 0xFFFFFFFEu; /* 0x0079CB9D: and dword ptr [ebp - 0xb0], 0xfffffffe */
    _cf = 0;
    _flag_k = FK_TEST;
    ecx = ebp + (-0x58); /* 0x0079CBA4: lea ecx, [ebp - 0x58] */
    goto L_0040A000; /* 0x0079CBA7: jmp 0x40a000 */
L_0079CBAC:
    RECOMP_FLAGS_OUT(); esp += 4; { RECOMP_REGS_OUT(); return; } /* 0x0079CBAC: ret  */
    L_0040A000: RECOMP_ITAIL(0x0040A000u); { RECOMP_REGS_OUT(); return; }
    RECOMP_REGS_OUT();
}

void sub_0079CBAD(void) {
    /* ecx = ebp - 0x58; tail 0x0040A000 */
    cd_ebp_lea(0x0079CBADu, -0x58, 0x0040A000u);
}

void sub_0079CBB5(void) {
    /* ecx = ebp - 0x28; tail 0x0040A000 */
    cd_ebp_lea(0x0079CBB5u, -0x28, 0x0040A000u);
}

void sub_0079CBBD(void) {
    /* ecx = ebp - 0x40; tail 0x0040A000 */
    cd_ebp_lea(0x0079CBBDu, -0x40, 0x0040A000u);
}

void sub_0079CBC5(void) {
    /* ecx = ebp - 0x28; tail 0x0040A000 */
    cd_ebp_lea(0x0079CBC5u, -0x28, 0x0040A000u);
}

void sub_0079CBCD(void) {
    /* ecx = ebp - 0x70; tail 0x0040A000 */
    cd_ebp_lea(0x0079CBCDu, -0x70, 0x0040A000u);
}

void sub_0079CBD5(void) {
    /* ecx = ebp - 0x58; tail 0x0040A000 */
    cd_ebp_lea(0x0079CBD5u, -0x58, 0x0040A000u);
}

void sub_0079CBDD(void) {
    /* ecx = ebp - 0x70; tail 0x0040A000 */
    cd_ebp_lea(0x0079CBDDu, -0x70, 0x0040A000u);
}

void sub_0079CBE5(void) {
    /* ecx = ebp - 0x28; tail 0x0040A000 */
    cd_ebp_lea(0x0079CBE5u, -0x28, 0x0040A000u);
}

void sub_0079CBED(void) {
    /* ecx = ebp - 0x40; tail 0x0040A000 */
    cd_ebp_lea(0x0079CBEDu, -0x40, 0x0040A000u);
}

void sub_0079CBF5(void) {
    /* ecx = ebp - 0x58; tail 0x0040A000 */
    cd_ebp_lea(0x0079CBF5u, -0x58, 0x0040A000u);
}

void sub_0079CBFD(void) {
    /* ecx = ebp - 0x28; tail 0x0040A000 */
    cd_ebp_lea(0x0079CBFDu, -0x28, 0x0040A000u);
}

void sub_0079CC05(void) {
    /* ecx = ebp - 0x70; tail 0x0040A000 */
    cd_ebp_lea(0x0079CC05u, -0x70, 0x0040A000u);
}

void sub_0079CC0D(void) {
    /* ecx = ebp - 0x58; tail 0x0040A000 */
    cd_ebp_lea(0x0079CC0Du, -0x58, 0x0040A000u);
}

void sub_0079CC15(void) {
    /* GS cookies [edx - 0xBC] and [edx - 0x4] from [edx + 0xC], eax += 0, vtable 0x00827F58, tail deleting destructor */
    cd_gs_cookie2(0x0079CC15u, 0xC, -0xBC, 0, -0x4, 0x00827F58u);
}

void sub_0079CC40(void) {
    /* ecx = ebp - 0x28; tail 0x0040A000 */
    cd_ebp_lea(0x0079CC40u, -0x28, 0x0040A000u);
}

void sub_0079CC48(void) {
    /* ecx = ebp - 0xD0; tail 0x0052D890 */
    cd_ebp_lea(0x0079CC48u, -0xD0, 0x0052D890u);
}

void sub_0079CC53(void) {
    /* ecx = ebp - 0x40; tail 0x0040A000 */
    cd_ebp_lea(0x0079CC53u, -0x40, 0x0040A000u);
}

void sub_0079CC5B(void) {
    /* ecx = ebp - 0x28; tail 0x0040A000 */
    cd_ebp_lea(0x0079CC5Bu, -0x28, 0x0040A000u);
}

void sub_0079CC63(void) {
    /* ecx = ebp - 0x40; tail 0x0040A000 */
    cd_ebp_lea(0x0079CC63u, -0x40, 0x0040A000u);
}

void sub_0079CC6B(void) {
    /* ecx = ebp - 0x58; tail 0x0040A000 */
    cd_ebp_lea(0x0079CC6Bu, -0x58, 0x0040A000u);
}

void sub_0079CC73(void) {
    /* ecx = ebp - 0x28; tail 0x0040A000 */
    cd_ebp_lea(0x0079CC73u, -0x28, 0x0040A000u);
}

void sub_0079CC7B(void) {
    /* ecx = ebp - 0x58; tail 0x0040A000 */
    cd_ebp_lea(0x0079CC7Bu, -0x58, 0x0040A000u);
}

void sub_0079CC83(void) {
    /* ecx = ebp - 0x40; tail 0x0040A000 */
    cd_ebp_lea(0x0079CC83u, -0x40, 0x0040A000u);
}

void sub_0079CC8B(void) {
    /* ecx = ebp - 0x58; tail 0x0040A000 */
    cd_ebp_lea(0x0079CC8Bu, -0x58, 0x0040A000u);
}

void sub_0079CC93(void) {
    /* GS cookies [edx - 0xDC] and [edx - 0x4] from [edx + 0xC], eax += 0, vtable 0x00828048, tail deleting destructor */
    cd_gs_cookie2(0x0079CC93u, 0xC, -0xDC, 0, -0x4, 0x00828048u);
}

void sub_0079CCC0(void) {
    /* ecx = ebp - 0xA4; tail 0x0040A000 */
    cd_ebp_lea(0x0079CCC0u, -0xA4, 0x0040A000u);
}

void sub_0079CCCB(void) {
    /* ecx = ebp - 0x8C; tail 0x0040A000 */
    cd_ebp_lea(0x0079CCCBu, -0x8C, 0x0040A000u);
}

void sub_0079CCD6(void) {
    uint32_t _cf = 0;
    int _df = 1;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    uint32_t _itail_tgt = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x0079CCD6u);

L_0079CCD6:
    eax = MEM32(ebp + (-0xB8)); /* 0x0079CCD6: mov eax, dword ptr [ebp - 0xb8] */
    _flag_a = (uint32_t)(eax); _flag_b = (uint32_t)(1);
    eax = eax & 1; /* 0x0079CCDC: and eax, 1 */
    _cf = 0;
    _flag_k = FK_TEST;
    if (TEST_Z(_flag_a, _flag_b)) goto L_0079CCF7; /* 0x0079CCDF: je 0x79ccf7 */
L_0079CCE5:
    _flag_a = (uint32_t)(MEM32(ebp + (-0xB8))); _flag_b = (uint32_t)(0xFFFFFFFEu);
    MEM32(ebp + (-0xB8)) = MEM32(ebp + (-0xB8)) & 0xFFFFFFFEu; /* 0x0079CCE5: and dword ptr [ebp - 0xb8], 0xfffffffe */
    _cf = 0;
    _flag_k = FK_TEST;
    ecx = ebp + (-0xA4); /* 0x0079CCEC: lea ecx, [ebp - 0xa4] */
    goto L_0040A000; /* 0x0079CCF2: jmp 0x40a000 */
L_0079CCF7:
    RECOMP_FLAGS_OUT(); esp += 4; { RECOMP_REGS_OUT(); return; } /* 0x0079CCF7: ret  */
    L_0040A000: RECOMP_ITAIL(0x0040A000u); { RECOMP_REGS_OUT(); return; }
    RECOMP_REGS_OUT();
}

void sub_0079CCF8(void) {
    uint32_t _cf = 0;
    int _df = 1;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    uint32_t _itail_tgt = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x0079CCF8u);

L_0079CCF8:
    eax = MEM32(ebp + (-0xB8)); /* 0x0079CCF8: mov eax, dword ptr [ebp - 0xb8] */
    _flag_a = (uint32_t)(eax); _flag_b = (uint32_t)(2);
    eax = eax & 2; /* 0x0079CCFE: and eax, 2 */
    _cf = 0;
    _flag_k = FK_TEST;
    if (TEST_Z(_flag_a, _flag_b)) goto L_0079CD19; /* 0x0079CD01: je 0x79cd19 */
L_0079CD07:
    _flag_a = (uint32_t)(MEM32(ebp + (-0xB8))); _flag_b = (uint32_t)(0xFFFFFFFDu);
    MEM32(ebp + (-0xB8)) = MEM32(ebp + (-0xB8)) & 0xFFFFFFFDu; /* 0x0079CD07: and dword ptr [ebp - 0xb8], 0xfffffffd */
    _cf = 0;
    _flag_k = FK_TEST;
    ecx = ebp + (-0x8C); /* 0x0079CD0E: lea ecx, [ebp - 0x8c] */
    goto L_0040A000; /* 0x0079CD14: jmp 0x40a000 */
L_0079CD19:
    RECOMP_FLAGS_OUT(); esp += 4; { RECOMP_REGS_OUT(); return; } /* 0x0079CD19: ret  */
    L_0040A000: RECOMP_ITAIL(0x0040A000u); { RECOMP_REGS_OUT(); return; }
    RECOMP_REGS_OUT();
}

void sub_0079CD1A(void) {
    /* ecx = ebp - 0x74; tail 0x0040A000 */
    cd_ebp_lea(0x0079CD1Au, -0x74, 0x0040A000u);
}

void sub_0079CD22(void) {
    /* ecx = *(ebp - 0xB4); tail 0x0040A000 */
    cd_ebp_load(0x0079CD22u, -0xB4, 0x0040A000u);
}

void sub_0079CD2D(void) {
    /* ecx = ebp - 0x8C; tail 0x0040A000 */
    cd_ebp_lea(0x0079CD2Du, -0x8C, 0x0040A000u);
}

void sub_0079CD38(void) {
    /* ecx = ebp - 0x44; tail 0x0040A000 */
    cd_ebp_lea(0x0079CD38u, -0x44, 0x0040A000u);
}

void sub_0079CD40(void) {
    /* ecx = ebp - 0x5C; tail 0x0040A000 */
    cd_ebp_lea(0x0079CD40u, -0x5C, 0x0040A000u);
}

void sub_0079CD48(void) {
    /* ecx = ebp - 0x2C; tail 0x0040A000 */
    cd_ebp_lea(0x0079CD48u, -0x2C, 0x0040A000u);
}

void sub_0079CD50(void) {
    /* ecx = ebp - 0xA4; tail 0x0040A000 */
    cd_ebp_lea(0x0079CD50u, -0xA4, 0x0040A000u);
}

void sub_0079CD5B(void) {
    /* ecx = ebp - 0x74; tail 0x0040A000 */
    cd_ebp_lea(0x0079CD5Bu, -0x74, 0x0040A000u);
}

void sub_0079CD63(void) {
    /* ecx = *(ebp - 0xB4); tail 0x0040A000 */
    cd_ebp_load(0x0079CD63u, -0xB4, 0x0040A000u);
}

void sub_0079CD6E(void) {
    /* ecx = *(ebp - 0xA8); tail 0x0040A000 */
    cd_ebp_load(0x0079CD6Eu, -0xA8, 0x0040A000u);
}

void sub_0079CD79(void) {
    /* ecx = *(ebp - 0xB0); tail 0x0040A000 */
    cd_ebp_load(0x0079CD79u, -0xB0, 0x0040A000u);
}

void sub_0079CD84(void) {
    /* GS cookies [edx - 0xC0] and [edx - 0x8] from [edx - 0xBC], eax += 0xC, vtable 0x008280C0, tail deleting destructor */
    cd_gs_cookie2(0x0079CD84u, -0xBC, -0xC0, 0xC, -0x8, 0x008280C0u);
}

void sub_0079CDC0(void) {
    /* ecx = ebp - 0x28; tail 0x0040A000 */
    cd_ebp_lea(0x0079CDC0u, -0x28, 0x0040A000u);
}

void sub_0079CDC8(void) {
    /* ecx = ebp - 0x40; tail 0x0040A000 */
    cd_ebp_lea(0x0079CDC8u, -0x40, 0x0040A000u);
}

void sub_0079CDD0(void) {
    /* ecx = *(ebp - 0x48); tail 0x0040A000 */
    cd_ebp_load(0x0079CDD0u, -0x48, 0x0040A000u);
}

void sub_0079CDD8(void) {
    /* ecx = *(ebp - 0x44); tail 0x0040A000 */
    cd_ebp_load(0x0079CDD8u, -0x44, 0x0040A000u);
}

void sub_0079CDE0(void) {
    /* GS cookies [edx - 0x4C] and [edx - 0x4] from [edx + 0xC], eax += 0, vtable 0x00828160, tail deleting destructor */
    cd_gs_cookie2(0x0079CDE0u, 0xC, -0x4C, 0, -0x4, 0x00828160u);
}

void sub_0079CE10(void) {
    /* tail 0x00544B90 */
    cd_tail(0x0079CE10u, 0x00544B90u);
}

void sub_0079CE15(void) {
    /* GS cookie [edx - 0x4] from [edx + 0xC], vtable 0x008281A4, tail deleting destructor */
    cd_gs_cookie(0x0079CE15u, 0xC, -0x4, 0x008281A4u);
}

void sub_0079CE30(void) {
    /* ecx = *(ebp - 0x60); tail 0x0040A000 */
    cd_ebp_load(0x0079CE30u, -0x60, 0x0040A000u);
}

void sub_0079CE38(void) {
    /* ecx = *(ebp - 0x60); tail 0x0040A000 */
    cd_ebp_load(0x0079CE38u, -0x60, 0x0040A000u);
}

void sub_0079CE40(void) {
    /* ecx = *(ebp - 0x60); tail 0x0040A000 */
    cd_ebp_load(0x0079CE40u, -0x60, 0x0040A000u);
}

void sub_0079CE48(void) {
    /* ecx = ebp - 0x28; tail 0x0040A000 */
    cd_ebp_lea(0x0079CE48u, -0x28, 0x0040A000u);
}

void sub_0079CE50(void) {
    /* ecx = ebp - 0x40; tail 0x0040A000 */
    cd_ebp_lea(0x0079CE50u, -0x40, 0x0040A000u);
}

void sub_0079CE58(void) {
    /* ecx = *(ebp - 0x68); tail 0x0040A000 */
    cd_ebp_load(0x0079CE58u, -0x68, 0x0040A000u);
}

void sub_0079CE60(void) {
    /* ecx = *(ebp - 0x64); tail 0x0040A000 */
    cd_ebp_load(0x0079CE60u, -0x64, 0x0040A000u);
}

void sub_0079CE68(void) {
    /* ecx = *(ebp - 0x5C); tail 0x0040A000 */
    cd_ebp_load(0x0079CE68u, -0x5C, 0x0040A000u);
}

void sub_0079CE70(void) {
    /* ecx = ebp - 0x40; tail 0x0040A000 */
    cd_ebp_lea(0x0079CE70u, -0x40, 0x0040A000u);
}

void sub_0079CE78(void) {
    /* ecx = ebp - 0x28; tail 0x0040A000 */
    cd_ebp_lea(0x0079CE78u, -0x28, 0x0040A000u);
}

void sub_0079CE80(void) {
    /* ecx = *(ebp - 0x5C); tail 0x0040A000 */
    cd_ebp_load(0x0079CE80u, -0x5C, 0x0040A000u);
}

void sub_0079CE88(void) {
    /* ecx = *(ebp - 0x64); tail 0x0040A000 */
    cd_ebp_load(0x0079CE88u, -0x64, 0x0040A000u);
}

void sub_0079CE90(void) {
    /* ecx = *(ebp - 0x68); tail 0x0040A000 */
    cd_ebp_load(0x0079CE90u, -0x68, 0x0040A000u);
}

void sub_0079CE98(void) {
    /* ecx = ebp - 0x58; tail 0x0040A000 */
    cd_ebp_lea(0x0079CE98u, -0x58, 0x0040A000u);
}

void sub_0079CEA0(void) {
    /* ecx = ebp - 0x28; tail 0x0040A000 */
    cd_ebp_lea(0x0079CEA0u, -0x28, 0x0040A000u);
}

void sub_0079CEA8(void) {
    /* ecx = *(ebp - 0x5C); tail 0x0040A000 */
    cd_ebp_load(0x0079CEA8u, -0x5C, 0x0040A000u);
}

void sub_0079CEB0(void) {
    /* ecx = *(ebp - 0x64); tail 0x0040A000 */
    cd_ebp_load(0x0079CEB0u, -0x64, 0x0040A000u);
}

void sub_0079CEB8(void) {
    /* ecx = *(ebp - 0x68); tail 0x0040A000 */
    cd_ebp_load(0x0079CEB8u, -0x68, 0x0040A000u);
}

void sub_0079CEC0(void) {
    /* ecx = *(ebp - 0x5C); tail 0x0040A000 */
    cd_ebp_load(0x0079CEC0u, -0x5C, 0x0040A000u);
}
