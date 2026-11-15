#define RECOMP_GENERATED_CODE

#include "functions.h"
#include "crashday_thunks.h"

void sub_007832E4(void) {
    /* GS cookie [edx - 0x4] from [edx + 0xC], vtable 0x008106AC, tail deleting destructor */
    cd_gs_cookie(0x007832E4u, 0xC, -0x4, 0x008106ACu);
}

void sub_00783300(void) {
    uint32_t _cf = 0;
    int _df = 1;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    uint32_t _itail_tgt = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x00783300u);

L_00783300:
    eax = MEM32(ebp + (-0x10)); /* 0x00783300: mov eax, dword ptr [ebp - 0x10] */
    PUSH32(esp, eax); /* 0x00783303: push eax */
    RECOMP_ICALL(MEM32(0x7CC694)); /* 0x00783304: call dword ptr [0x7cc694] */
    RECOMP_FLAGS_IN();
    ecx = POP32_VAL(esp); /* 0x0078330A: pop ecx */
    RECOMP_FLAGS_OUT(); esp += 4; { RECOMP_REGS_OUT(); return; } /* 0x0078330B: ret  */
    RECOMP_REGS_OUT();
}

void sub_0078330C(void) {
    /* GS cookie [edx - 0xC] from [edx + 0xC], vtable 0x008106E0, tail deleting destructor */
    cd_gs_cookie(0x0078330Cu, 0xC, -0xC, 0x008106E0u);
}

void sub_00783330(void) {
    /* ecx = ebp + 0x8; tail 0x0040A000 */
    cd_ebp_lea(0x00783330u, 0x8, 0x0040A000u);
}

void sub_00783338(void) {
    /* ecx = ebp - 0x40; tail 0x0040A000 */
    cd_ebp_lea(0x00783338u, -0x40, 0x0040A000u);
}

void sub_00783340(void) {
    /* ecx = ebp - 0x28; tail 0x0040A000 */
    cd_ebp_lea(0x00783340u, -0x28, 0x0040A000u);
}

void sub_00783348(void) {
    uint32_t _cf = 0;
    int _df = 1;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    uint32_t _itail_tgt = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x00783348u);

L_00783348:
    eax = MEM32(ebp + (-0x70)); /* 0x00783348: mov eax, dword ptr [ebp - 0x70] */
    PUSH32(esp, eax); /* 0x0078334B: push eax */
    RECOMP_ICALL(MEM32(0x7CC694)); /* 0x0078334C: call dword ptr [0x7cc694] */
    RECOMP_FLAGS_IN();
    ecx = POP32_VAL(esp); /* 0x00783352: pop ecx */
    RECOMP_FLAGS_OUT(); esp += 4; { RECOMP_REGS_OUT(); return; } /* 0x00783353: ret  */
    RECOMP_REGS_OUT();
}

void sub_00783354(void) {
    /* ecx = ebp - 0x40; tail 0x0040A000 */
    cd_ebp_lea(0x00783354u, -0x40, 0x0040A000u);
}

void sub_0078335C(void) {
    /* ecx = *(ebp - 0x78); tail 0x0040A000 */
    cd_ebp_load(0x0078335Cu, -0x78, 0x0040A000u);
}

void sub_00783364(void) {
    /* ecx = *(ebp - 0x68); tail 0x0040A000 */
    cd_ebp_load(0x00783364u, -0x68, 0x0040A000u);
}

void sub_0078336C(void) {
    /* ecx = *(ebp - 0x70); tail 0x0040A000 */
    cd_ebp_load(0x0078336Cu, -0x70, 0x0040A000u);
}

void sub_00783374(void) {
    /* ecx = *(ebp - 0x78); tail 0x0040A000 */
    cd_ebp_load(0x00783374u, -0x78, 0x0040A000u);
}

void sub_0078337C(void) {
    /* ecx = ebp - 0x40; tail 0x0040A000 */
    cd_ebp_lea(0x0078337Cu, -0x40, 0x0040A000u);
}

void sub_00783384(void) {
    /* ecx = ebp - 0x58; tail 0x0040A000 */
    cd_ebp_lea(0x00783384u, -0x58, 0x0040A000u);
}

void sub_0078338C(void) {
    /* ecx = *(ebp - 0x78); tail 0x0040A000 */
    cd_ebp_load(0x0078338Cu, -0x78, 0x0040A000u);
}

void sub_00783394(void) {
    /* ecx = *(ebp - 0x68); tail 0x0040A000 */
    cd_ebp_load(0x00783394u, -0x68, 0x0040A000u);
}

void sub_0078339C(void) {
    /* ecx = *(ebp - 0x98); tail 0x0040A000 */
    cd_ebp_load(0x0078339Cu, -0x98, 0x0040A000u);
}

void sub_007833A7(void) {
    /* ecx = *(ebp - 0x94); tail 0x0040A000 */
    cd_ebp_load(0x007833A7u, -0x94, 0x0040A000u);
}

void sub_007833B2(void) {
    /* ecx = *(ebp - 0x74); tail 0x0040A000 */
    cd_ebp_load(0x007833B2u, -0x74, 0x0040A000u);
}

void sub_007833BA(void) {
    /* ecx = *(ebp - 0x7C); tail 0x0040A000 */
    cd_ebp_load(0x007833BAu, -0x7C, 0x0040A000u);
}

void sub_007833C2(void) {
    /* ecx = *(ebp - 0x7C); tail 0x0040A000 */
    cd_ebp_load(0x007833C2u, -0x7C, 0x0040A000u);
}

void sub_007833CA(void) {
    /* ecx = *(ebp - 0x74); tail 0x0040A000 */
    cd_ebp_load(0x007833CAu, -0x74, 0x0040A000u);
}

void sub_007833D2(void) {
    /* ecx = *(ebp - 0x94); tail 0x0040A000 */
    cd_ebp_load(0x007833D2u, -0x94, 0x0040A000u);
}

void sub_007833DD(void) {
    /* ecx = *(ebp - 0x98); tail 0x0040A000 */
    cd_ebp_load(0x007833DDu, -0x98, 0x0040A000u);
}

void sub_007833E8(void) {
    /* ecx = *(ebp - 0x7C); tail 0x0040A000 */
    cd_ebp_load(0x007833E8u, -0x7C, 0x0040A000u);
}

void sub_007833F0(void) {
    /* ecx = *(ebp - 0x74); tail 0x0040A000 */
    cd_ebp_load(0x007833F0u, -0x74, 0x0040A000u);
}

void sub_007833F8(void) {
    /* ecx = *(ebp - 0x7C); tail 0x0040A000 */
    cd_ebp_load(0x007833F8u, -0x7C, 0x0040A000u);
}

void sub_00783400(void) {
    /* ecx = *(ebp - 0x74); tail 0x0040A000 */
    cd_ebp_load(0x00783400u, -0x74, 0x0040A000u);
}

void sub_00783408(void) {
    /* ecx = *(ebp - 0x7C); tail 0x0040A000 */
    cd_ebp_load(0x00783408u, -0x7C, 0x0040A000u);
}

void sub_00783410(void) {
    /* ecx = *(ebp - 0x74); tail 0x0040A000 */
    cd_ebp_load(0x00783410u, -0x74, 0x0040A000u);
}

void sub_00783418(void) {
    /* GS cookies [edx - 0x9C] and [edx - 0x4] from [edx + 0xC], eax += 0, vtable 0x00810710, tail deleting destructor */
    cd_gs_cookie2(0x00783418u, 0xC, -0x9C, 0, -0x4, 0x00810710u);
}

void sub_00783440(void) {
    uint32_t _cf = 0;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x00783440u);
    ecx = MEM32(ebp + (-0xC4)); /* 0x00783440: mov ecx, dword ptr [ebp - 0xc4] */
    _flag_a = (uint32_t)(ecx); _flag_b = (uint32_t)(8);
    _cf = (uint32_t)((uint32_t)(_flag_a + _flag_b) < (uint32_t)_flag_a);
    ecx = ecx + 8; /* 0x00783446: add ecx, 8 */
    _flag_k = FK_ADD;
    RECOMP_ITAIL(0x0040A000u); { RECOMP_REGS_OUT(); return; }
}

void sub_0078344E(void) {
    /* ecx = *(ebp - 0xB4); tail 0x0040A000 */
    cd_ebp_load(0x0078344Eu, -0xB4, 0x0040A000u);
}

void sub_00783459(void) {
    /* ecx = *(ebp - 0xB0); tail 0x0040A000 */
    cd_ebp_load(0x00783459u, -0xB0, 0x0040A000u);
}

void sub_00783464(void) {
    /* ecx = *(ebp - 0xB4); tail 0x0040A000 */
    cd_ebp_load(0x00783464u, -0xB4, 0x0040A000u);
}

void sub_0078346F(void) {
    /* ecx = *(ebp - 0xB0); tail 0x0040A000 */
    cd_ebp_load(0x0078346Fu, -0xB0, 0x0040A000u);
}

void sub_0078347A(void) {
    /* ecx = ebp - 0x28; tail 0x0040A000 */
    cd_ebp_lea(0x0078347Au, -0x28, 0x0040A000u);
}

void sub_00783482(void) {
    /* ecx = ebp - 0x70; tail 0x0040A000 */
    cd_ebp_lea(0x00783482u, -0x70, 0x0040A000u);
}

void sub_0078348A(void) {
    /* ecx = ebp - 0xC0; tail 0x00429F40 */
    cd_ebp_lea(0x0078348Au, -0xC0, 0x00429F40u);
}

void sub_00783495(void) {
    /* ecx = *(ebp - 0xB4); tail 0x0040A000 */
    cd_ebp_load(0x00783495u, -0xB4, 0x0040A000u);
}

void sub_007834A0(void) {
    /* ecx = *(ebp - 0xB0); tail 0x0040A000 */
    cd_ebp_load(0x007834A0u, -0xB0, 0x0040A000u);
}

void sub_007834AB(void) {
    /* ecx = ebp - 0x28; tail 0x0040A000 */
    cd_ebp_lea(0x007834ABu, -0x28, 0x0040A000u);
}

void sub_007834B3(void) {
    /* ecx = ebp - 0x58; tail 0x0040A000 */
    cd_ebp_lea(0x007834B3u, -0x58, 0x0040A000u);
}

void sub_007834BB(void) {
    /* ecx = ebp - 0x40; tail 0x0040A000 */
    cd_ebp_lea(0x007834BBu, -0x40, 0x0040A000u);
}

void sub_007834C3(void) {
    /* ecx = *(ebp - 0xB4); tail 0x0040A000 */
    cd_ebp_load(0x007834C3u, -0xB4, 0x0040A000u);
}

void sub_007834CE(void) {
    /* ecx = ebp - 0x88; tail 0x0040A000 */
    cd_ebp_lea(0x007834CEu, -0x88, 0x0040A000u);
}

void sub_007834D9(void) {
    uint32_t _cf = 0;
    int _df = 1;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    uint32_t _itail_tgt = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x007834D9u);

L_007834D9:
    eax = MEM32(ebp + (-0xB4)); /* 0x007834D9: mov eax, dword ptr [ebp - 0xb4] */
    PUSH32(esp, eax); /* 0x007834DF: push eax */
    RECOMP_ICALL(MEM32(0x7CC6A8)); /* 0x007834E0: call dword ptr [0x7cc6a8] */
    RECOMP_FLAGS_IN();
    ecx = POP32_VAL(esp); /* 0x007834E6: pop ecx */
    RECOMP_FLAGS_OUT(); esp += 4; { RECOMP_REGS_OUT(); return; } /* 0x007834E7: ret  */
    RECOMP_REGS_OUT();
}

void sub_007834E8(void) {
    /* ecx = ebp - 0x28; tail 0x0040A000 */
    cd_ebp_lea(0x007834E8u, -0x28, 0x0040A000u);
}

void sub_007834F0(void) {
    /* ecx = ebp - 0x58; tail 0x0040A000 */
    cd_ebp_lea(0x007834F0u, -0x58, 0x0040A000u);
}

void sub_007834F8(void) {
    /* ecx = ebp - 0x40; tail 0x0040A000 */
    cd_ebp_lea(0x007834F8u, -0x40, 0x0040A000u);
}

void sub_00783500(void) {
    /* ecx = *(ebp - 0xB4); tail 0x0040A000 */
    cd_ebp_load(0x00783500u, -0xB4, 0x0040A000u);
}

void sub_0078350B(void) {
    /* ecx = ebp - 0x88; tail 0x0040A000 */
    cd_ebp_lea(0x0078350Bu, -0x88, 0x0040A000u);
}

void sub_00783516(void) {
    /* ecx = *(ebp - 0xB4); tail 0x0040A000 */
    cd_ebp_load(0x00783516u, -0xB4, 0x0040A000u);
}

void sub_00783521(void) {
    /* ecx = ebp - 0x28; tail 0x0040A000 */
    cd_ebp_lea(0x00783521u, -0x28, 0x0040A000u);
}

void sub_00783529(void) {
    /* ecx = ebp - 0x88; tail 0x0040A000 */
    cd_ebp_lea(0x00783529u, -0x88, 0x0040A000u);
}

void sub_00783534(void) {
    /* ecx = ebp - 0x70; tail 0x0040A000 */
    cd_ebp_lea(0x00783534u, -0x70, 0x0040A000u);
}

void sub_0078353C(void) {
    /* ecx = ebp - 0x40; tail 0x0040A000 */
    cd_ebp_lea(0x0078353Cu, -0x40, 0x0040A000u);
}

void sub_00783544(void) {
    /* ecx = ebp - 0x58; tail 0x0040A000 */
    cd_ebp_lea(0x00783544u, -0x58, 0x0040A000u);
}

void sub_0078354C(void) {
    /* ecx = ebp - 0xA0; tail 0x0040A000 */
    cd_ebp_lea(0x0078354Cu, -0xA0, 0x0040A000u);
}

void sub_00783557(void) {
    /* tail 0x00409980 */
    cd_tail(0x00783557u, 0x00409980u);
}

void sub_0078355C(void) {
    /* GS cookies [edx - 0xCC] and [edx - 0x4] from [edx + 0xC], eax += 0, vtable 0x00810810, tail deleting destructor */
    cd_gs_cookie2(0x0078355Cu, 0xC, -0xCC, 0, -0x4, 0x00810810u);
}

void sub_00783590(void) {
    /* ecx = *(ebp - 0x10); tail 0x0040A000 */
    cd_ebp_load(0x00783590u, -0x10, 0x0040A000u);
}

void sub_00783598(void) {
    uint32_t _cf = 0;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x00783598u);
    ecx = MEM32(ebp + (-0x10)); /* 0x00783598: mov ecx, dword ptr [ebp - 0x10] */
    _flag_a = (uint32_t)(ecx); _flag_b = (uint32_t)(0x18u);
    _cf = (uint32_t)((uint32_t)(_flag_a + _flag_b) < (uint32_t)_flag_a);
    ecx = ecx + 0x18u; /* 0x0078359B: add ecx, 0x18 */
    _flag_k = FK_ADD;
    RECOMP_ITAIL(0x0040A000u); { RECOMP_REGS_OUT(); return; }
}

void sub_007835A3(void) {
    uint32_t _cf = 0;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x007835A3u);
    ecx = MEM32(ebp + (-0x10)); /* 0x007835A3: mov ecx, dword ptr [ebp - 0x10] */
    _flag_a = (uint32_t)(ecx); _flag_b = (uint32_t)(0x30u);
    _cf = (uint32_t)((uint32_t)(_flag_a + _flag_b) < (uint32_t)_flag_a);
    ecx = ecx + 0x30u; /* 0x007835A6: add ecx, 0x30 */
    _flag_k = FK_ADD;
    RECOMP_ITAIL(0x0040A000u); { RECOMP_REGS_OUT(); return; }
}

void sub_007835AE(void) {
    /* ecx = *(ebp - 0x14); tail 0x004296F0 */
    cd_ebp_load(0x007835AEu, -0x14, 0x004296F0u);
}

void sub_007835B6(void) {
    uint32_t _cf = 0;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x007835B6u);
    ecx = MEM32(ebp + (-0x10)); /* 0x007835B6: mov ecx, dword ptr [ebp - 0x10] */
    _flag_a = (uint32_t)(ecx); _flag_b = (uint32_t)(0x4Cu);
    _cf = (uint32_t)((uint32_t)(_flag_a + _flag_b) < (uint32_t)_flag_a);
    ecx = ecx + 0x4Cu; /* 0x007835B9: add ecx, 0x4c */
    _flag_k = FK_ADD;
    RECOMP_ITAIL(0x00429680u); { RECOMP_REGS_OUT(); return; }
}

void sub_007835C1(void) {
    uint32_t _cf = 0;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x007835C1u);
    ecx = MEM32(ebp + (-0x10)); /* 0x007835C1: mov ecx, dword ptr [ebp - 0x10] */
    _flag_a = (uint32_t)(ecx); _flag_b = (uint32_t)(0x320u);
    _cf = (uint32_t)((uint32_t)(_flag_a + _flag_b) < (uint32_t)_flag_a);
    ecx = ecx + 0x320u; /* 0x007835C4: add ecx, 0x320 */
    _flag_k = FK_ADD;
    RECOMP_ITAIL(0x0040A000u); { RECOMP_REGS_OUT(); return; }
}

void sub_007835CF(void) {
    /* GS cookie [edx - 0x10] from [edx + 0xC], vtable 0x00810928, tail deleting destructor */
    cd_gs_cookie(0x007835CFu, 0xC, -0x10, 0x00810928u);
}

void sub_007835F0(void) {
    /* ecx = *(ebp - 0x10); tail 0x0040A000 */
    cd_ebp_load(0x007835F0u, -0x10, 0x0040A000u);
}

void sub_007835F8(void) {
    uint32_t _cf = 0;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x007835F8u);
    ecx = MEM32(ebp + (-0x10)); /* 0x007835F8: mov ecx, dword ptr [ebp - 0x10] */
    _flag_a = (uint32_t)(ecx); _flag_b = (uint32_t)(0x18u);
    _cf = (uint32_t)((uint32_t)(_flag_a + _flag_b) < (uint32_t)_flag_a);
    ecx = ecx + 0x18u; /* 0x007835FB: add ecx, 0x18 */
    _flag_k = FK_ADD;
    RECOMP_ITAIL(0x0040A000u); { RECOMP_REGS_OUT(); return; }
}

void sub_00783603(void) {
    uint32_t _cf = 0;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x00783603u);
    ecx = MEM32(ebp + (-0x10)); /* 0x00783603: mov ecx, dword ptr [ebp - 0x10] */
    _flag_a = (uint32_t)(ecx); _flag_b = (uint32_t)(0x30u);
    _cf = (uint32_t)((uint32_t)(_flag_a + _flag_b) < (uint32_t)_flag_a);
    ecx = ecx + 0x30u; /* 0x00783606: add ecx, 0x30 */
    _flag_k = FK_ADD;
    RECOMP_ITAIL(0x0040A000u); { RECOMP_REGS_OUT(); return; }
}

void sub_0078360E(void) {
    uint32_t _cf = 0;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x0078360Eu);
    ecx = MEM32(ebp + (-0x10)); /* 0x0078360E: mov ecx, dword ptr [ebp - 0x10] */
    _flag_a = (uint32_t)(ecx); _flag_b = (uint32_t)(0x4Cu);
    _cf = (uint32_t)((uint32_t)(_flag_a + _flag_b) < (uint32_t)_flag_a);
    ecx = ecx + 0x4Cu; /* 0x00783611: add ecx, 0x4c */
    _flag_k = FK_ADD;
    RECOMP_ITAIL(0x00429680u); { RECOMP_REGS_OUT(); return; }
}

void sub_00783619(void) {
    uint32_t _cf = 0;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x00783619u);
    ecx = MEM32(ebp + (-0x10)); /* 0x00783619: mov ecx, dword ptr [ebp - 0x10] */
    _flag_a = (uint32_t)(ecx); _flag_b = (uint32_t)(0x320u);
    _cf = (uint32_t)((uint32_t)(_flag_a + _flag_b) < (uint32_t)_flag_a);
    ecx = ecx + 0x320u; /* 0x0078361C: add ecx, 0x320 */
    _flag_k = FK_ADD;
    RECOMP_ITAIL(0x0040A000u); { RECOMP_REGS_OUT(); return; }
}

void sub_00783627(void) {
    /* ecx = *(ebp - 0x14); tail 0x004296F0 */
    cd_ebp_load(0x00783627u, -0x14, 0x004296F0u);
}

void sub_0078362F(void) {
    /* ecx = *(ebp - 0x14); tail 0x0040A000 */
    cd_ebp_load(0x0078362Fu, -0x14, 0x0040A000u);
}

void sub_00783637(void) {
    /* GS cookie [edx - 0x18] from [edx + 0xC], vtable 0x0081097C, tail deleting destructor */
    cd_gs_cookie(0x00783637u, 0xC, -0x18, 0x0081097Cu);
}

void sub_00783660(void) {
    /* ecx = *(ebp - 0x10); tail 0x004296F0 */
    cd_ebp_load(0x00783660u, -0x10, 0x004296F0u);
}

void sub_00783668(void) {
    /* ecx = *(ebp - 0x10); tail 0x0040A000 */
    cd_ebp_load(0x00783668u, -0x10, 0x0040A000u);
}

void sub_00783670(void) {
    /* GS cookie [edx - 0xC] from [edx + 0xC], vtable 0x008109D8, tail deleting destructor */
    cd_gs_cookie(0x00783670u, 0xC, -0xC, 0x008109D8u);
}

void sub_00783690(void) {
    /* ecx = *(ebp - 0x10); tail 0x0040A000 */
    cd_ebp_load(0x00783690u, -0x10, 0x0040A000u);
}

void sub_00783698(void) {
    /* GS cookie [edx - 0xC] from [edx + 0xC], vtable 0x00810A0C, tail deleting destructor */
    cd_gs_cookie(0x00783698u, 0xC, -0xC, 0x00810A0Cu);
}

void sub_007836C0(void) {
    uint32_t _cf = 0;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x007836C0u);
    ecx = MEM32(ebp + (-0x10)); /* 0x007836C0: mov ecx, dword ptr [ebp - 0x10] */
    _flag_a = (uint32_t)(ecx); _flag_b = (uint32_t)(8);
    _cf = (uint32_t)((uint32_t)(_flag_a + _flag_b) < (uint32_t)_flag_a);
    ecx = ecx + 8; /* 0x007836C3: add ecx, 8 */
    _flag_k = FK_ADD;
    RECOMP_ITAIL(0x0040A000u); { RECOMP_REGS_OUT(); return; }
}

void sub_007836CB(void) {
    /* GS cookie [edx - 0x10] from [edx + 0xC], vtable 0x00810A38, tail deleting destructor */
    cd_gs_cookie(0x007836CBu, 0xC, -0x10, 0x00810A38u);
}

void sub_007836F0(void) {
    /* ecx = ebp + 0x8; tail 0x0040A000 */
    cd_ebp_lea(0x007836F0u, 0x8, 0x0040A000u);
}

void sub_007836F8(void) {
    /* ecx = *(ebp - 0x18); tail 0x0040A000 */
    cd_ebp_load(0x007836F8u, -0x18, 0x0040A000u);
}

void sub_00783700(void) {
    /* ecx = *(ebp - 0x14); tail 0x0040A000 */
    cd_ebp_load(0x00783700u, -0x14, 0x0040A000u);
}

void sub_00783708(void) {
    /* ecx = *(ebp - 0x10); tail 0x0040A000 */
    cd_ebp_load(0x00783708u, -0x10, 0x0040A000u);
}

void sub_00783710(void) {
    /* ecx = *(ebp - 0x1C); tail 0x0040A000 */
    cd_ebp_load(0x00783710u, -0x1C, 0x0040A000u);
}

void sub_00783718(void) {
    /* ecx = *(ebp - 0x18); tail 0x0040A000 */
    cd_ebp_load(0x00783718u, -0x18, 0x0040A000u);
}

void sub_00783720(void) {
    /* GS cookie [edx - 0x24] from [edx + 0xC], vtable 0x00810A64, tail deleting destructor */
    cd_gs_cookie(0x00783720u, 0xC, -0x24, 0x00810A64u);
}

void sub_00783740(void) {
    /* ecx = *(ebp - 0x1C); tail 0x0040A000 */
    cd_ebp_load(0x00783740u, -0x1C, 0x0040A000u);
}

void sub_00783748(void) {
    /* ecx = *(ebp - 0x18); tail 0x0040A000 */
    cd_ebp_load(0x00783748u, -0x18, 0x0040A000u);
}

void sub_00783750(void) {
    /* GS cookie [edx - 0x24] from [edx + 0xC], vtable 0x00810AB8, tail deleting destructor */
    cd_gs_cookie(0x00783750u, 0xC, -0x24, 0x00810AB8u);
}

void sub_00783770(void) {
    /* ecx = ebp + 0x8; tail 0x0040A000 */
    cd_ebp_lea(0x00783770u, 0x8, 0x0040A000u);
}

void sub_00783778(void) {
    /* GS cookie [edx - 0x18] from [edx + 0xC], vtable 0x00810AEC, tail deleting destructor */
    cd_gs_cookie(0x00783778u, 0xC, -0x18, 0x00810AECu);
}

void sub_007837A0(void) {
    /* ecx = *(ebp - 0x10); tail 0x0040A000 */
    cd_ebp_load(0x007837A0u, -0x10, 0x0040A000u);
}

void sub_007837A8(void) {
    /* ecx = *(ebp - 0x14); tail 0x0040A000 */
    cd_ebp_load(0x007837A8u, -0x14, 0x0040A000u);
}

void sub_007837B0(void) {
    /* ecx = *(ebp - 0x14); tail 0x0040A000 */
    cd_ebp_load(0x007837B0u, -0x14, 0x0040A000u);
}

void sub_007837B8(void) {
    /* ecx = *(ebp - 0x10); tail 0x0040A000 */
    cd_ebp_load(0x007837B8u, -0x10, 0x0040A000u);
}

void sub_007837C0(void) {
    /* ecx = *(ebp - 0x14); tail 0x0040A000 */
    cd_ebp_load(0x007837C0u, -0x14, 0x0040A000u);
}
