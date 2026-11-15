#define RECOMP_GENERATED_CODE

#include "functions.h"
#include "crashday_thunks.h"

void sub_0079A73E(void) {
    /* GS cookie [edx - 0x10] from [edx + 0xC], vtable 0x00825CF0, tail deleting destructor */
    cd_gs_cookie(0x0079A73Eu, 0xC, -0x10, 0x00825CF0u);
}

void sub_0079A760(void) {
    /* ecx = *(ebp - 0x10); tail 0x0053CC70 */
    cd_ebp_load(0x0079A760u, -0x10, 0x0053CC70u);
}

void sub_0079A768(void) {
    /* GS cookie [edx - 0x8] from [edx + 0xC], vtable 0x00825DA0, tail deleting destructor */
    cd_gs_cookie(0x0079A768u, 0xC, -0x8, 0x00825DA0u);
}

void sub_0079A790(void) {
    /* ecx = 0x00865384; tail 0x0040A000 */
    cd_ecx_set(0x0079A790u, 0x00865384u, 0x0040A000u);
}

void sub_0079A79A(void) {
    /* GS cookie [edx - 0x4] from [edx + 0xC], vtable 0x00825DCC, tail deleting destructor */
    cd_gs_cookie(0x0079A79Au, 0xC, -0x4, 0x00825DCCu);
}

void sub_0079A7C0(void) {
    /* ecx = 0x00865384; tail 0x0040A000 */
    cd_ecx_set(0x0079A7C0u, 0x00865384u, 0x0040A000u);
}

void sub_0079A7CA(void) {
    /* GS cookie [edx - 0xC] from [edx + 0xC], vtable 0x00825DF8, tail deleting destructor */
    cd_gs_cookie(0x0079A7CAu, 0xC, -0xC, 0x00825DF8u);
}

void sub_0079A7F0(void) {
    /* ecx = ebp - 0x1C; tail 0x00429F40 */
    cd_ebp_lea(0x0079A7F0u, -0x1C, 0x00429F40u);
}

void sub_0079A7F8(void) {
    /* GS cookie [edx - 0x24] from [edx + 0xC], vtable 0x00825E24, tail deleting destructor */
    cd_gs_cookie(0x0079A7F8u, 0xC, -0x24, 0x00825E24u);
}

void sub_0079A820(void) {
    /* tail 0x0053CA60 */
    cd_tail(0x0079A820u, 0x0053CA60u);
}

void sub_0079A825(void) {
    uint32_t _cf = 0;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x0079A825u);
    ecx = MEM32(ebp + (-0x10)); /* 0x0079A825: mov ecx, dword ptr [ebp - 0x10] */
    _flag_a = (uint32_t)(ecx); _flag_b = (uint32_t)(0x10u);
    _cf = (uint32_t)((uint32_t)(_flag_a + _flag_b) < (uint32_t)_flag_a);
    ecx = ecx + 0x10u; /* 0x0079A828: add ecx, 0x10 */
    _flag_k = FK_ADD;
    RECOMP_ITAIL(0x00419790u); { RECOMP_REGS_OUT(); return; }
}

void sub_0079A830(void) {
    uint32_t _cf = 0;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x0079A830u);
    ecx = MEM32(ebp + (-0x10)); /* 0x0079A830: mov ecx, dword ptr [ebp - 0x10] */
    _flag_a = (uint32_t)(ecx); _flag_b = (uint32_t)(0x1Cu);
    _cf = (uint32_t)((uint32_t)(_flag_a + _flag_b) < (uint32_t)_flag_a);
    ecx = ecx + 0x1Cu; /* 0x0079A833: add ecx, 0x1c */
    _flag_k = FK_ADD;
    RECOMP_ITAIL(0x00419790u); { RECOMP_REGS_OUT(); return; }
}

void sub_0079A83B(void) {
    uint32_t _cf = 0;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x0079A83Bu);
    ecx = MEM32(ebp + (-0x10)); /* 0x0079A83B: mov ecx, dword ptr [ebp - 0x10] */
    _flag_a = (uint32_t)(ecx); _flag_b = (uint32_t)(0x28u);
    _cf = (uint32_t)((uint32_t)(_flag_a + _flag_b) < (uint32_t)_flag_a);
    ecx = ecx + 0x28u; /* 0x0079A83E: add ecx, 0x28 */
    _flag_k = FK_ADD;
    RECOMP_ITAIL(0x00419790u); { RECOMP_REGS_OUT(); return; }
}

void sub_0079A846(void) {
    uint32_t _cf = 0;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x0079A846u);
    ecx = MEM32(ebp + (-0x10)); /* 0x0079A846: mov ecx, dword ptr [ebp - 0x10] */
    _flag_a = (uint32_t)(ecx); _flag_b = (uint32_t)(0x60u);
    _cf = (uint32_t)((uint32_t)(_flag_a + _flag_b) < (uint32_t)_flag_a);
    ecx = ecx + 0x60u; /* 0x0079A849: add ecx, 0x60 */
    _flag_k = FK_ADD;
    RECOMP_ITAIL(0x0040A000u); { RECOMP_REGS_OUT(); return; }
}

void sub_0079A851(void) {
    /* ecx = *(ebp - 0x14); tail 0x0040B340 */
    cd_ebp_load(0x0079A851u, -0x14, 0x0040B340u);
}

void sub_0079A859(void) {
    /* ecx = *(ebp - 0x14); tail 0x0040B2E0 */
    cd_ebp_load(0x0079A859u, -0x14, 0x0040B2E0u);
}

void sub_0079A861(void) {
    uint32_t _cf = 0;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x0079A861u);
    ecx = MEM32(ebp + (-0x10)); /* 0x0079A861: mov ecx, dword ptr [ebp - 0x10] */
    _flag_a = (uint32_t)(ecx); _flag_b = (uint32_t)(0x78u);
    _cf = (uint32_t)((uint32_t)(_flag_a + _flag_b) < (uint32_t)_flag_a);
    ecx = ecx + 0x78u; /* 0x0079A864: add ecx, 0x78 */
    _flag_k = FK_ADD;
    RECOMP_ITAIL(0x0053CB70u); { RECOMP_REGS_OUT(); return; }
}

void sub_0079A86C(void) {
    uint32_t _cf = 0;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x0079A86Cu);
    ecx = MEM32(ebp + (-0x10)); /* 0x0079A86C: mov ecx, dword ptr [ebp - 0x10] */
    _flag_a = (uint32_t)(ecx); _flag_b = (uint32_t)(0x80u);
    _cf = (uint32_t)((uint32_t)(_flag_a + _flag_b) < (uint32_t)_flag_a);
    ecx = ecx + 0x80u; /* 0x0079A86F: add ecx, 0x80 */
    _flag_k = FK_ADD;
    RECOMP_ITAIL(0x0052E240u); { RECOMP_REGS_OUT(); return; }
}

void sub_0079A87A(void) {
    uint32_t _cf = 0;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x0079A87Au);
    ecx = MEM32(ebp + (-0x10)); /* 0x0079A87A: mov ecx, dword ptr [ebp - 0x10] */
    _flag_a = (uint32_t)(ecx); _flag_b = (uint32_t)(0x94u);
    _cf = (uint32_t)((uint32_t)(_flag_a + _flag_b) < (uint32_t)_flag_a);
    ecx = ecx + 0x94u; /* 0x0079A87D: add ecx, 0x94 */
    _flag_k = FK_ADD;
    RECOMP_ITAIL(0x0052E240u); { RECOMP_REGS_OUT(); return; }
}

void sub_0079A888(void) {
    uint32_t _cf = 0;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x0079A888u);
    ecx = MEM32(ebp + (-0x10)); /* 0x0079A888: mov ecx, dword ptr [ebp - 0x10] */
    _flag_a = (uint32_t)(ecx); _flag_b = (uint32_t)(0xA8u);
    _cf = (uint32_t)((uint32_t)(_flag_a + _flag_b) < (uint32_t)_flag_a);
    ecx = ecx + 0xA8u; /* 0x0079A88B: add ecx, 0xa8 */
    _flag_k = FK_ADD;
    RECOMP_ITAIL(0x0053DB90u); { RECOMP_REGS_OUT(); return; }
}

void sub_0079A896(void) {
    uint32_t _cf = 0;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x0079A896u);
    ecx = MEM32(ebp + (-0x10)); /* 0x0079A896: mov ecx, dword ptr [ebp - 0x10] */
    _flag_a = (uint32_t)(ecx); _flag_b = (uint32_t)(0xC8u);
    _cf = (uint32_t)((uint32_t)(_flag_a + _flag_b) < (uint32_t)_flag_a);
    ecx = ecx + 0xC8u; /* 0x0079A899: add ecx, 0xc8 */
    _flag_k = FK_ADD;
    RECOMP_ITAIL(0x0053DC40u); { RECOMP_REGS_OUT(); return; }
}

void sub_0079A8A4(void) {
    uint32_t _cf = 0;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x0079A8A4u);
    ecx = MEM32(ebp + (-0x10)); /* 0x0079A8A4: mov ecx, dword ptr [ebp - 0x10] */
    _flag_a = (uint32_t)(ecx); _flag_b = (uint32_t)(0xE8u);
    _cf = (uint32_t)((uint32_t)(_flag_a + _flag_b) < (uint32_t)_flag_a);
    ecx = ecx + 0xE8u; /* 0x0079A8A7: add ecx, 0xe8 */
    _flag_k = FK_ADD;
    RECOMP_ITAIL(0x0053DCD0u); { RECOMP_REGS_OUT(); return; }
}

void sub_0079A8B2(void) {
    uint32_t _cf = 0;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x0079A8B2u);
    ecx = MEM32(ebp + (-0x10)); /* 0x0079A8B2: mov ecx, dword ptr [ebp - 0x10] */
    _flag_a = (uint32_t)(ecx); _flag_b = (uint32_t)(0x108u);
    _cf = (uint32_t)((uint32_t)(_flag_a + _flag_b) < (uint32_t)_flag_a);
    ecx = ecx + 0x108u; /* 0x0079A8B5: add ecx, 0x108 */
    _flag_k = FK_ADD;
    RECOMP_ITAIL(0x0053DD10u); { RECOMP_REGS_OUT(); return; }
}

void sub_0079A8C0(void) {
    uint32_t _cf = 0;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x0079A8C0u);
    ecx = MEM32(ebp + (-0x10)); /* 0x0079A8C0: mov ecx, dword ptr [ebp - 0x10] */
    _flag_a = (uint32_t)(ecx); _flag_b = (uint32_t)(0x128u);
    _cf = (uint32_t)((uint32_t)(_flag_a + _flag_b) < (uint32_t)_flag_a);
    ecx = ecx + 0x128u; /* 0x0079A8C3: add ecx, 0x128 */
    _flag_k = FK_ADD;
    RECOMP_ITAIL(0x0053DD50u); { RECOMP_REGS_OUT(); return; }
}

void sub_0079A8CE(void) {
    /* GS cookie [edx - 0xC] from [edx + 0xC], vtable 0x00825E50, tail deleting destructor */
    cd_gs_cookie(0x0079A8CEu, 0xC, -0xC, 0x00825E50u);
}

void sub_0079A8F0(void) {
    /* ecx = *(ebp - 0x10C); tail 0x0040A000 */
    cd_ebp_load(0x0079A8F0u, -0x10C, 0x0040A000u);
}

void sub_0079A8FB(void) {
    /* ecx = ebp - 0x104; tail 0x0040A000 */
    cd_ebp_lea(0x0079A8FBu, -0x104, 0x0040A000u);
}

void sub_0079A906(void) {
    /* ecx = ebp - 0xEC; tail 0x0040A000 */
    cd_ebp_lea(0x0079A906u, -0xEC, 0x0040A000u);
}

void sub_0079A911(void) {
    /* ecx = ebp - 0xA4; tail 0x0040A000 */
    cd_ebp_lea(0x0079A911u, -0xA4, 0x0040A000u);
}

void sub_0079A91C(void) {
    /* ecx = ebp - 0x5C; tail 0x0040A000 */
    cd_ebp_lea(0x0079A91Cu, -0x5C, 0x0040A000u);
}

void sub_0079A924(void) {
    /* ecx = ebp - 0xD4; tail 0x0040A000 */
    cd_ebp_lea(0x0079A924u, -0xD4, 0x0040A000u);
}

void sub_0079A92F(void) {
    /* ecx = ebp - 0xBC; tail 0x0040A000 */
    cd_ebp_lea(0x0079A92Fu, -0xBC, 0x0040A000u);
}

void sub_0079A93A(void) {
    /* ecx = ebp - 0x44; tail 0x0040A000 */
    cd_ebp_lea(0x0079A93Au, -0x44, 0x0040A000u);
}

void sub_0079A942(void) {
    /* ecx = ebp - 0x74; tail 0x0040A000 */
    cd_ebp_lea(0x0079A942u, -0x74, 0x0040A000u);
}

void sub_0079A94A(void) {
    /* ecx = ebp - 0x8C; tail 0x0040A000 */
    cd_ebp_lea(0x0079A94Au, -0x8C, 0x0040A000u);
}

void sub_0079A955(void) {
    /* ecx = ebp - 0x2C; tail 0x0040A000 */
    cd_ebp_lea(0x0079A955u, -0x2C, 0x0040A000u);
}

void sub_0079A95D(void) {
    /* ecx = ebp - 0xA4; tail 0x0040A000 */
    cd_ebp_lea(0x0079A95Du, -0xA4, 0x0040A000u);
}

void sub_0079A968(void) {
    /* ecx = ebp - 0xEC; tail 0x0040A000 */
    cd_ebp_lea(0x0079A968u, -0xEC, 0x0040A000u);
}

void sub_0079A973(void) {
    /* ecx = ebp - 0xBC; tail 0x0040A000 */
    cd_ebp_lea(0x0079A973u, -0xBC, 0x0040A000u);
}

void sub_0079A97E(void) {
    /* ecx = ebp - 0xD4; tail 0x0040A000 */
    cd_ebp_lea(0x0079A97Eu, -0xD4, 0x0040A000u);
}

void sub_0079A989(void) {
    /* ecx = *(ebp - 0x10C); tail 0x0040A000 */
    cd_ebp_load(0x0079A989u, -0x10C, 0x0040A000u);
}

void sub_0079A994(void) {
    /* ecx = *(ebp - 0x108); tail 0x0040A000 */
    cd_ebp_load(0x0079A994u, -0x108, 0x0040A000u);
}

void sub_0079A99F(void) {
    /* ecx = *(ebp - 0x114); tail 0x0040A000 */
    cd_ebp_load(0x0079A99Fu, -0x114, 0x0040A000u);
}

void sub_0079A9AA(void) {
    /* GS cookies [edx - 0x118] and [edx - 0x8] from [edx - 0x114], eax += 0x8, vtable 0x00825EF0, tail deleting destructor */
    cd_gs_cookie2(0x0079A9AAu, -0x114, -0x118, 0x8, -0x8, 0x00825EF0u);
}

void sub_0079A9E0(void) {
    /* ecx = ebp - 0x2C; tail 0x0040A000 */
    cd_ebp_lea(0x0079A9E0u, -0x2C, 0x0040A000u);
}

void sub_0079A9E8(void) {
    /* ecx = ebp - 0x44; tail 0x0040A000 */
    cd_ebp_lea(0x0079A9E8u, -0x44, 0x0040A000u);
}

void sub_0079A9F0(void) {
    /* ecx = *(ebp - 0x4C); tail 0x0040A000 */
    cd_ebp_load(0x0079A9F0u, -0x4C, 0x0040A000u);
}

void sub_0079A9F8(void) {
    /* ecx = *(ebp - 0x48); tail 0x0040A000 */
    cd_ebp_load(0x0079A9F8u, -0x48, 0x0040A000u);
}

void sub_0079AA00(void) {
    /* GS cookies [edx - 0x48] and [edx - 0x8] from [edx + 0xC], eax += 0, vtable 0x00825FA8, tail deleting destructor */
    cd_gs_cookie2(0x0079AA00u, 0xC, -0x48, 0, -0x8, 0x00825FA8u);
}

void sub_0079AA30(void) {
    /* ecx = ebp - 0xD8; tail 0x0043D6D0 */
    cd_ebp_lea(0x0079AA30u, -0xD8, 0x0043D6D0u);
}

void sub_0079AA3B(void) {
    uint32_t _cf = 0;
    int _df = 1;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    uint32_t _itail_tgt = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x0079AA3Bu);

L_0079AA3B:
    eax = MEM32(ebp + (-0x14)); /* 0x0079AA3B: mov eax, dword ptr [ebp - 0x14] */
    _flag_a = (uint32_t)(eax); _flag_b = (uint32_t)(1);
    eax = eax & 1; /* 0x0079AA3E: and eax, 1 */
    _cf = 0;
    _flag_k = FK_TEST;
    if (TEST_Z(_flag_a, _flag_b)) goto L_0079AA53; /* 0x0079AA41: je 0x79aa53 */
L_0079AA47:
    _flag_a = (uint32_t)(MEM32(ebp + (-0x14))); _flag_b = (uint32_t)(0xFFFFFFFEu);
    MEM32(ebp + (-0x14)) = MEM32(ebp + (-0x14)) & 0xFFFFFFFEu; /* 0x0079AA47: and dword ptr [ebp - 0x14], 0xfffffffe */
    _cf = 0;
    _flag_k = FK_TEST;
    ecx = MEM32(ebp + (-0x18)); /* 0x0079AA4B: mov ecx, dword ptr [ebp - 0x18] */
    goto L_0040A000; /* 0x0079AA4E: jmp 0x40a000 */
L_0079AA53:
    RECOMP_FLAGS_OUT(); esp += 4; { RECOMP_REGS_OUT(); return; } /* 0x0079AA53: ret  */
    L_0040A000: RECOMP_ITAIL(0x0040A000u); { RECOMP_REGS_OUT(); return; }
    RECOMP_REGS_OUT();
}

void sub_0079AA54(void) {
    /* GS cookie [edx - 0xDC] from [edx + 0xC], vtable 0x00825FEC, tail deleting destructor */
    cd_gs_cookie(0x0079AA54u, 0xC, -0xDC, 0x00825FECu);
}

void sub_0079AA80(void) {
    /* ecx = ebp - 0x58; tail 0x0040A000 */
    cd_ebp_lea(0x0079AA80u, -0x58, 0x0040A000u);
}

void sub_0079AA88(void) {
    /* ecx = ebp - 0x70; tail 0x0040A000 */
    cd_ebp_lea(0x0079AA88u, -0x70, 0x0040A000u);
}

void sub_0079AA90(void) {
    /* ecx = ebp - 0x40; tail 0x0040A000 */
    cd_ebp_lea(0x0079AA90u, -0x40, 0x0040A000u);
}

void sub_0079AA98(void) {
    /* ecx = ebp - 0x28; tail 0x0040A000 */
    cd_ebp_lea(0x0079AA98u, -0x28, 0x0040A000u);
}

void sub_0079AAA0(void) {
    /* ecx = ebp - 0xE8; tail 0x0040A000 */
    cd_ebp_lea(0x0079AAA0u, -0xE8, 0x0040A000u);
}

void sub_0079AAAB(void) {
    /* ecx = ebp - 0x130; tail 0x0040A000 */
    cd_ebp_lea(0x0079AAABu, -0x130, 0x0040A000u);
}

void sub_0079AAB6(void) {
    /* ecx = ebp - 0x178; tail 0x0040A000 */
    cd_ebp_lea(0x0079AAB6u, -0x178, 0x0040A000u);
}

void sub_0079AAC1(void) {
    /* ecx = ebp - 0x148; tail 0x0040A000 */
    cd_ebp_lea(0x0079AAC1u, -0x148, 0x0040A000u);
}

void sub_0079AACC(void) {
    /* ecx = ebp - 0x100; tail 0x0040A000 */
    cd_ebp_lea(0x0079AACCu, -0x100, 0x0040A000u);
}

void sub_0079AAD7(void) {
    /* ecx = ebp - 0xD0; tail 0x0040A000 */
    cd_ebp_lea(0x0079AAD7u, -0xD0, 0x0040A000u);
}

void sub_0079AAE2(void) {
    /* ecx = ebp - 0xB8; tail 0x0040A000 */
    cd_ebp_lea(0x0079AAE2u, -0xB8, 0x0040A000u);
}

void sub_0079AAED(void) {
    /* ecx = ebp - 0xA0; tail 0x0040A000 */
    cd_ebp_lea(0x0079AAEDu, -0xA0, 0x0040A000u);
}

void sub_0079AAF8(void) {
    /* ecx = ebp - 0x118; tail 0x0040A000 */
    cd_ebp_lea(0x0079AAF8u, -0x118, 0x0040A000u);
}

void sub_0079AB03(void) {
    /* ecx = ebp - 0x88; tail 0x0040A000 */
    cd_ebp_lea(0x0079AB03u, -0x88, 0x0040A000u);
}

void sub_0079AB0E(void) {
    /* ecx = ebp - 0x160; tail 0x0040A000 */
    cd_ebp_lea(0x0079AB0Eu, -0x160, 0x0040A000u);
}

void sub_0079AB19(void) {
    /* ecx = *(ebp - 0x180); tail 0x0040A000 */
    cd_ebp_load(0x0079AB19u, -0x180, 0x0040A000u);
}

void sub_0079AB24(void) {
    /* GS cookies [edx - 0x18C] and [edx - 0x4] from [edx + 0xC], eax += 0, vtable 0x00826020, tail deleting destructor */
    cd_gs_cookie2(0x0079AB24u, 0xC, -0x18C, 0, -0x4, 0x00826020u);
}

void sub_0079AB50(void) {
    /* ecx = ebp - 0x2C; tail 0x0040A000 */
    cd_ebp_lea(0x0079AB50u, -0x2C, 0x0040A000u);
}

void sub_0079AB58(void) {
    /* GS cookies [edx - 0x40] and [edx - 0x8] from [edx - 0x3C], eax += 0x4, vtable 0x008260D8, tail deleting destructor */
    cd_gs_cookie2(0x0079AB58u, -0x3C, -0x40, 0x4, -0x8, 0x008260D8u);
}

void sub_0079AB80(void) {
    /* ecx = ebp - 0x5C; tail 0x0040A000 */
    cd_ebp_lea(0x0079AB80u, -0x5C, 0x0040A000u);
}

void sub_0079AB88(void) {
    /* ecx = ebp - 0x74; tail 0x0040A000 */
    cd_ebp_lea(0x0079AB88u, -0x74, 0x0040A000u);
}

void sub_0079AB90(void) {
    /* ecx = ebp - 0x44; tail 0x0040A000 */
    cd_ebp_lea(0x0079AB90u, -0x44, 0x0040A000u);
}

void sub_0079AB98(void) {
    /* ecx = ebp - 0x8C; tail 0x0040A000 */
    cd_ebp_lea(0x0079AB98u, -0x8C, 0x0040A000u);
}

void sub_0079ABA3(void) {
    /* ecx = *(ebp - 0x94); tail 0x0040A000 */
    cd_ebp_load(0x0079ABA3u, -0x94, 0x0040A000u);
}

void sub_0079ABAE(void) {
    /* ecx = ebp - 0x2C; tail 0x0040A000 */
    cd_ebp_lea(0x0079ABAEu, -0x2C, 0x0040A000u);
}

void sub_0079ABB6(void) {
    /* ecx = *(ebp - 0x98); tail 0x0040A000 */
    cd_ebp_load(0x0079ABB6u, -0x98, 0x0040A000u);
}

void sub_0079ABC1(void) {
    /* ecx = *(ebp - 0x90); tail 0x0040A000 */
    cd_ebp_load(0x0079ABC1u, -0x90, 0x0040A000u);
}

void sub_0079ABCC(void) {
    /* GS cookies [edx - 0xA0] and [edx - 0x8] from [edx - 0x9C], eax += 0xC, vtable 0x00826108, tail deleting destructor */
    cd_gs_cookie2(0x0079ABCCu, -0x9C, -0xA0, 0xC, -0x8, 0x00826108u);
}

void sub_0079AC00(void) {
    /* ecx = ebp - 0x130; tail 0x0040A000 */
    cd_ebp_lea(0x0079AC00u, -0x130, 0x0040A000u);
}

void sub_0079AC0B(void) {
    /* ecx = ebp - 0x13C; tail 0x00429F40 */
    cd_ebp_lea(0x0079AC0Bu, -0x13C, 0x00429F40u);
}

void sub_0079AC16(void) {
    /* GS cookies [edx - 0x148] and [edx - 0x8] from [edx - 0x144], eax += 0xC, vtable 0x00826178, tail deleting destructor */
    cd_gs_cookie2(0x0079AC16u, -0x144, -0x148, 0xC, -0x8, 0x00826178u);
}

void sub_0079AC50(void) {
    /* ecx = ebp - 0x70; tail 0x0040A000 */
    cd_ebp_lea(0x0079AC50u, -0x70, 0x0040A000u);
}

void sub_0079AC58(void) {
    /* ecx = ebp - 0xA0; tail 0x0040A000 */
    cd_ebp_lea(0x0079AC58u, -0xA0, 0x0040A000u);
}

void sub_0079AC63(void) {
    /* ecx = ebp - 0x88; tail 0x0040A000 */
    cd_ebp_lea(0x0079AC63u, -0x88, 0x0040A000u);
}

void sub_0079AC6E(void) {
    /* ecx = ebp - 0x58; tail 0x0040A000 */
    cd_ebp_lea(0x0079AC6Eu, -0x58, 0x0040A000u);
}

void sub_0079AC76(void) {
    /* ecx = ebp - 0x40; tail 0x0040A000 */
    cd_ebp_lea(0x0079AC76u, -0x40, 0x0040A000u);
}

void sub_0079AC7E(void) {
    /* ecx = ebp - 0x28; tail 0x0040A000 */
    cd_ebp_lea(0x0079AC7Eu, -0x28, 0x0040A000u);
}

void sub_0079AC86(void) {
    /* ecx = *(ebp - 0xA8); tail 0x0040A000 */
    cd_ebp_load(0x0079AC86u, -0xA8, 0x0040A000u);
}

void sub_0079AC91(void) {
    /* ecx = *(ebp - 0xB0); tail 0x0040A000 */
    cd_ebp_load(0x0079AC91u, -0xB0, 0x0040A000u);
}

void sub_0079AC9C(void) {
    /* ecx = *(ebp - 0xAC); tail 0x0040A000 */
    cd_ebp_load(0x0079AC9Cu, -0xAC, 0x0040A000u);
}

void sub_0079ACA7(void) {
    /* GS cookies [edx - 0xB4] and [edx - 0x4] from [edx + 0xC], eax += 0, vtable 0x008261B0, tail deleting destructor */
    cd_gs_cookie2(0x0079ACA7u, 0xC, -0xB4, 0, -0x4, 0x008261B0u);
}

void sub_0079ACD0(void) {
    /* ecx = *(ebp - 0x30); tail 0x0040A000 */
    cd_ebp_load(0x0079ACD0u, -0x30, 0x0040A000u);
}

void sub_0079ACD8(void) {
    /* ecx = *(ebp - 0x2C); tail 0x0040A000 */
    cd_ebp_load(0x0079ACD8u, -0x2C, 0x0040A000u);
}

void sub_0079ACE0(void) {
    /* ecx = *(ebp - 0x28); tail 0x0040A000 */
    cd_ebp_load(0x0079ACE0u, -0x28, 0x0040A000u);
}

void sub_0079ACE8(void) {
    /* GS cookie [edx - 0x30] from [edx - 0x2C], vtable 0x00826230, tail deleting destructor */
    cd_gs_cookie(0x0079ACE8u, -0x2C, -0x30, 0x00826230u);
}

void sub_0079AD10(void) {
    /* ecx = ebp - 0x2C; tail 0x0040A000 */
    cd_ebp_lea(0x0079AD10u, -0x2C, 0x0040A000u);
}

void sub_0079AD18(void) {
    /* ecx = ebp - 0x74; tail 0x0040A000 */
    cd_ebp_lea(0x0079AD18u, -0x74, 0x0040A000u);
}

void sub_0079AD20(void) {
    /* ecx = ebp - 0x8C; tail 0x0040A000 */
    cd_ebp_lea(0x0079AD20u, -0x8C, 0x0040A000u);
}
