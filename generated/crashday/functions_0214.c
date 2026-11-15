#define RECOMP_GENERATED_CODE

#include "functions.h"
#include "crashday_thunks.h"

void sub_007AD501(void) {
    /* tail 0x00409980 */
    cd_tail(0x007AD501u, 0x00409980u);
}

void sub_007AD506(void) {
    uint32_t _cf = 0;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x007AD506u);
    ecx = MEM32(ebp + (-0xDC)); /* 0x007AD506: mov ecx, dword ptr [ebp - 0xdc] */
    _flag_a = (uint32_t)(ecx); _flag_b = (uint32_t)(0x18u);
    _cf = (uint32_t)((uint32_t)(_flag_a + _flag_b) < (uint32_t)_flag_a);
    ecx = ecx + 0x18u; /* 0x007AD50C: add ecx, 0x18 */
    _flag_k = FK_ADD;
    RECOMP_ITAIL(0x0053C6A0u); { RECOMP_REGS_OUT(); return; }
}

void sub_007AD514(void) {
    /* GS cookies [edx - 0x104] and [edx - 0x4] from [edx + 0xC], eax += 0, vtable 0x00836BF0, tail deleting destructor */
    cd_gs_cookie2(0x007AD514u, 0xC, -0x104, 0, -0x4, 0x00836BF0u);
}

void sub_007AD540(void) {
    uint32_t _cf = 0;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x007AD540u);
    ecx = MEM32(ebp + (-0x10)); /* 0x007AD540: mov ecx, dword ptr [ebp - 0x10] */
    _flag_a = (uint32_t)(ecx); _flag_b = (uint32_t)(0xCu);
    _cf = (uint32_t)((uint32_t)(_flag_a + _flag_b) < (uint32_t)_flag_a);
    ecx = ecx + 0xCu; /* 0x007AD543: add ecx, 0xc */
    _flag_k = FK_ADD;
    RECOMP_ITAIL(0x0040A000u); { RECOMP_REGS_OUT(); return; }
}

void sub_007AD54B(void) {
    uint32_t _cf = 0;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x007AD54Bu);
    ecx = MEM32(ebp + (-0x10)); /* 0x007AD54B: mov ecx, dword ptr [ebp - 0x10] */
    _flag_a = (uint32_t)(ecx); _flag_b = (uint32_t)(0x24u);
    _cf = (uint32_t)((uint32_t)(_flag_a + _flag_b) < (uint32_t)_flag_a);
    ecx = ecx + 0x24u; /* 0x007AD54E: add ecx, 0x24 */
    _flag_k = FK_ADD;
    RECOMP_ITAIL(0x0040A000u); { RECOMP_REGS_OUT(); return; }
}

void sub_007AD556(void) {
    uint32_t _cf = 0;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x007AD556u);
    ecx = MEM32(ebp + (-0x10)); /* 0x007AD556: mov ecx, dword ptr [ebp - 0x10] */
    _flag_a = (uint32_t)(ecx); _flag_b = (uint32_t)(0x3Cu);
    _cf = (uint32_t)((uint32_t)(_flag_a + _flag_b) < (uint32_t)_flag_a);
    ecx = ecx + 0x3Cu; /* 0x007AD559: add ecx, 0x3c */
    _flag_k = FK_ADD;
    RECOMP_ITAIL(0x0040A000u); { RECOMP_REGS_OUT(); return; }
}

void sub_007AD561(void) {
    /* GS cookie [edx - 0x10] from [edx + 0xC], vtable 0x00836C88, tail deleting destructor */
    cd_gs_cookie(0x007AD561u, 0xC, -0x10, 0x00836C88u);
}

void sub_007AD580(void) {
    /* ecx = ebp - 0x28; tail 0x0040A000 */
    cd_ebp_lea(0x007AD580u, -0x28, 0x0040A000u);
}

void sub_007AD588(void) {
    /* ecx = ebp - 0x28; tail 0x0040A000 */
    cd_ebp_lea(0x007AD588u, -0x28, 0x0040A000u);
}

void sub_007AD590(void) {
    /* GS cookies [edx - 0x2C] and [edx - 0x4] from [edx + 0xC], eax += 0, vtable 0x00836CC4, tail deleting destructor */
    cd_gs_cookie2(0x007AD590u, 0xC, -0x2C, 0, -0x4, 0x00836CC4u);
}

void sub_007AD5C0(void) {
    /* ecx = ebp - 0x28; tail 0x0040A000 */
    cd_ebp_lea(0x007AD5C0u, -0x28, 0x0040A000u);
}

void sub_007AD5C8(void) {
    /* ecx = ebp - 0xB8; tail 0x0052D890 */
    cd_ebp_lea(0x007AD5C8u, -0xB8, 0x0052D890u);
}

void sub_007AD5D3(void) {
    /* ecx = ebp - 0x40; tail 0x0040A000 */
    cd_ebp_lea(0x007AD5D3u, -0x40, 0x0040A000u);
}

void sub_007AD5DB(void) {
    /* ecx = ebp - 0x28; tail 0x0040A000 */
    cd_ebp_lea(0x007AD5DBu, -0x28, 0x0040A000u);
}

void sub_007AD5E3(void) {
    /* ecx = ebp - 0x40; tail 0x0040A000 */
    cd_ebp_lea(0x007AD5E3u, -0x40, 0x0040A000u);
}

void sub_007AD5EB(void) {
    /* tail 0x00409980 */
    cd_tail(0x007AD5EBu, 0x00409980u);
}

void sub_007AD5F0(void) {
    /* ecx = ebp - 0x28; tail 0x0040A000 */
    cd_ebp_lea(0x007AD5F0u, -0x28, 0x0040A000u);
}

void sub_007AD5F8(void) {
    /* GS cookies [edx - 0xD4] and [edx - 0x4] from [edx + 0xC], eax += 0, vtable 0x00836CF8, tail deleting destructor */
    cd_gs_cookie2(0x007AD5F8u, 0xC, -0xD4, 0, -0x4, 0x00836CF8u);
}

void sub_007AD620(void) {
    /* ecx = ebp - 0x28; tail 0x0040A000 */
    cd_ebp_lea(0x007AD620u, -0x28, 0x0040A000u);
}

void sub_007AD628(void) {
    /* ecx = ebp - 0x78; tail 0x0053C8D0 */
    cd_ebp_lea(0x007AD628u, -0x78, 0x0053C8D0u);
}

void sub_007AD630(void) {
    /* ecx = ebp - 0x78; tail 0x00540E10 */
    cd_ebp_lea(0x007AD630u, -0x78, 0x00540E10u);
}

void sub_007AD638(void) {
    /* ecx = ebp - 0x40; tail 0x0040A000 */
    cd_ebp_lea(0x007AD638u, -0x40, 0x0040A000u);
}

void sub_007AD640(void) {
    /* ecx = ebp - 0x28; tail 0x0040A000 */
    cd_ebp_lea(0x007AD640u, -0x28, 0x0040A000u);
}

void sub_007AD648(void) {
    /* ecx = ebp - 0x40; tail 0x0040A000 */
    cd_ebp_lea(0x007AD648u, -0x40, 0x0040A000u);
}

void sub_007AD650(void) {
    /* ecx = *(ebp - 0xF0); tail 0x0040A000 */
    cd_ebp_load(0x007AD650u, -0xF0, 0x0040A000u);
}

void sub_007AD65B(void) {
    /* ecx = ebp - 0x28; tail 0x0040A000 */
    cd_ebp_lea(0x007AD65Bu, -0x28, 0x0040A000u);
}

void sub_007AD663(void) {
    /* ecx = ebp - 0x100; tail 0x005C6270 */
    cd_ebp_lea(0x007AD663u, -0x100, 0x005C6270u);
}

void sub_007AD66E(void) {
    /* ecx = ebp - 0xEC; tail 0x005C8980 */
    cd_ebp_lea(0x007AD66Eu, -0xEC, 0x005C8980u);
}

void sub_007AD679(void) {
    uint32_t _cf = 0;
    int _df = 1;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    uint32_t _itail_tgt = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x007AD679u);

L_007AD679:
    eax = MEM32(ebp + (-0xDC)); /* 0x007AD679: mov eax, dword ptr [ebp - 0xdc] */
    _flag_a = (uint32_t)(eax); _flag_b = (uint32_t)(1);
    eax = eax & 1; /* 0x007AD67F: and eax, 1 */
    _cf = 0;
    _flag_k = FK_TEST;
    if (TEST_Z(_flag_a, _flag_b)) goto L_007AD69A; /* 0x007AD682: je 0x7ad69a */
L_007AD688:
    _flag_a = (uint32_t)(MEM32(ebp + (-0xDC))); _flag_b = (uint32_t)(0xFFFFFFFEu);
    MEM32(ebp + (-0xDC)) = MEM32(ebp + (-0xDC)) & 0xFFFFFFFEu; /* 0x007AD688: and dword ptr [ebp - 0xdc], 0xfffffffe */
    _cf = 0;
    _flag_k = FK_TEST;
    ecx = ebp + (-0x158); /* 0x007AD68F: lea ecx, [ebp - 0x158] */
    goto L_005C6270; /* 0x007AD695: jmp 0x5c6270 */
L_007AD69A:
    RECOMP_FLAGS_OUT(); esp += 4; { RECOMP_REGS_OUT(); return; } /* 0x007AD69A: ret  */
    L_005C6270: RECOMP_ITAIL(0x005C6270u); { RECOMP_REGS_OUT(); return; }
    RECOMP_REGS_OUT();
}

void sub_007AD69B(void) {
    uint32_t _cf = 0;
    int _df = 1;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    uint32_t _itail_tgt = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x007AD69Bu);

L_007AD69B:
    eax = MEM32(ebp + (-0xDC)); /* 0x007AD69B: mov eax, dword ptr [ebp - 0xdc] */
    _flag_a = (uint32_t)(eax); _flag_b = (uint32_t)(2);
    eax = eax & 2; /* 0x007AD6A1: and eax, 2 */
    _cf = 0;
    _flag_k = FK_TEST;
    if (TEST_Z(_flag_a, _flag_b)) goto L_007AD6BC; /* 0x007AD6A4: je 0x7ad6bc */
L_007AD6AA:
    _flag_a = (uint32_t)(MEM32(ebp + (-0xDC))); _flag_b = (uint32_t)(0xFFFFFFFDu);
    MEM32(ebp + (-0xDC)) = MEM32(ebp + (-0xDC)) & 0xFFFFFFFDu; /* 0x007AD6AA: and dword ptr [ebp - 0xdc], 0xfffffffd */
    _cf = 0;
    _flag_k = FK_TEST;
    ecx = ebp + (-0x138); /* 0x007AD6B1: lea ecx, [ebp - 0x138] */
    goto L_005C6270; /* 0x007AD6B7: jmp 0x5c6270 */
L_007AD6BC:
    RECOMP_FLAGS_OUT(); esp += 4; { RECOMP_REGS_OUT(); return; } /* 0x007AD6BC: ret  */
    L_005C6270: RECOMP_ITAIL(0x005C6270u); { RECOMP_REGS_OUT(); return; }
    RECOMP_REGS_OUT();
}

void sub_007AD6BD(void) {
    /* ecx = ebp - 0x128; tail 0x005C6270 */
    cd_ebp_lea(0x007AD6BDu, -0x128, 0x005C6270u);
}

void sub_007AD6C8(void) {
    /* ecx = ebp - 0x148; tail 0x005C6270 */
    cd_ebp_lea(0x007AD6C8u, -0x148, 0x005C6270u);
}

void sub_007AD6D3(void) {
    /* ecx = ebp - 0x20; tail 0x005C6270 */
    cd_ebp_lea(0x007AD6D3u, -0x20, 0x005C6270u);
}

void sub_007AD6DB(void) {
    /* ecx = ebp - 0x38; tail 0x005C6270 */
    cd_ebp_lea(0x007AD6DBu, -0x38, 0x005C6270u);
}

void sub_007AD6E3(void) {
    /* ecx = *(ebp - 0x114); tail 0x0040A000 */
    cd_ebp_load(0x007AD6E3u, -0x114, 0x0040A000u);
}

void sub_007AD6EE(void) {
    /* ecx = *(ebp - 0x10C); tail 0x0040A000 */
    cd_ebp_load(0x007AD6EEu, -0x10C, 0x0040A000u);
}

void sub_007AD6F9(void) {
    /* ecx = ebp - 0xD0; tail 0x005C7920 */
    cd_ebp_lea(0x007AD6F9u, -0xD0, 0x005C7920u);
}

void sub_007AD704(void) {
    /* ecx = ebp - 0x78; tail 0x0053C8D0 */
    cd_ebp_lea(0x007AD704u, -0x78, 0x0053C8D0u);
}

void sub_007AD70C(void) {
    /* tail 0x00409980 */
    cd_tail(0x007AD70Cu, 0x00409980u);
}

void sub_007AD711(void) {
    uint32_t _cf = 0;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x007AD711u);
    ecx = MEM32(ebp + (-0x104)); /* 0x007AD711: mov ecx, dword ptr [ebp - 0x104] */
    _flag_a = (uint32_t)(ecx); _flag_b = (uint32_t)(0x18u);
    _cf = (uint32_t)((uint32_t)(_flag_a + _flag_b) < (uint32_t)_flag_a);
    ecx = ecx + 0x18u; /* 0x007AD717: add ecx, 0x18 */
    _flag_k = FK_ADD;
    RECOMP_ITAIL(0x0053C6A0u); { RECOMP_REGS_OUT(); return; }
}

void sub_007AD71F(void) {
    /* GS cookies [edx - 0x15C] and [edx - 0x4] from [edx + 0xC], eax += 0, vtable 0x00836D58, tail deleting destructor */
    cd_gs_cookie2(0x007AD71Fu, 0xC, -0x15C, 0, -0x4, 0x00836D58u);
}

void sub_007AD750(void) {
    /* GS cookie [edx - 0x20] from [edx + 0xC], vtable 0x00836E48, tail deleting destructor */
    cd_gs_cookie(0x007AD750u, 0xC, -0x20, 0x00836E48u);
}

void sub_007AD770(void) {
    /* ecx = *(ebp - 0x10); tail 0x005C9380 */
    cd_ebp_load(0x007AD770u, -0x10, 0x005C9380u);
}

void sub_007AD778(void) {
    uint32_t _cf = 0;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x007AD778u);
    ecx = MEM32(ebp + (-0x10)); /* 0x007AD778: mov ecx, dword ptr [ebp - 0x10] */
    _flag_a = (uint32_t)(ecx); _flag_b = (uint32_t)(8);
    _cf = (uint32_t)((uint32_t)(_flag_a + _flag_b) < (uint32_t)_flag_a);
    ecx = ecx + 8; /* 0x007AD77B: add ecx, 8 */
    _flag_k = FK_ADD;
    RECOMP_ITAIL(0x00419790u); { RECOMP_REGS_OUT(); return; }
}

void sub_007AD783(void) {
    /* ecx = *(ebp - 0x10); tail 0x0040B2E0 */
    cd_ebp_load(0x007AD783u, -0x10, 0x0040B2E0u);
}

void sub_007AD78B(void) {
    /* ecx = *(ebp - 0x10); tail 0x0040B340 */
    cd_ebp_load(0x007AD78Bu, -0x10, 0x0040B340u);
}

void sub_007AD793(void) {
    /* GS cookie [edx - 0xC] from [edx + 0xC], vtable 0x00836EA0, tail deleting destructor */
    cd_gs_cookie(0x007AD793u, 0xC, -0xC, 0x00836EA0u);
}

void sub_007AD7B0(void) {
    /* tail 0x00409980 */
    cd_tail(0x007AD7B0u, 0x00409980u);
}

void sub_007AD7B5(void) {
    /* tail 0x00409980 */
    cd_tail(0x007AD7B5u, 0x00409980u);
}

void sub_007AD7BA(void) {
    /* GS cookie [edx - 0x10] from [edx + 0xC], vtable 0x00836EE4, tail deleting destructor */
    cd_gs_cookie(0x007AD7BAu, 0xC, -0x10, 0x00836EE4u);
}

void sub_007AD7E0(void) {
    /* GS cookie [edx - 0x18] from [edx + 0xC], vtable 0x00836F18, tail deleting destructor */
    cd_gs_cookie(0x007AD7E0u, 0xC, -0x18, 0x00836F18u);
}

void sub_007AD800(void) {
    /* ecx = *(ebp - 0x10); tail 0x0040B340 */
    cd_ebp_load(0x007AD800u, -0x10, 0x0040B340u);
}

void sub_007AD808(void) {
    /* ecx = *(ebp - 0x10); tail 0x0040B2E0 */
    cd_ebp_load(0x007AD808u, -0x10, 0x0040B2E0u);
}

void sub_007AD810(void) {
    /* ecx = *(ebp - 0x14); tail 0x005C9380 */
    cd_ebp_load(0x007AD810u, -0x14, 0x005C9380u);
}

void sub_007AD818(void) {
    uint32_t _cf = 0;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x007AD818u);
    ecx = MEM32(ebp + (-0x14)); /* 0x007AD818: mov ecx, dword ptr [ebp - 0x14] */
    _flag_a = (uint32_t)(ecx); _flag_b = (uint32_t)(8);
    _cf = (uint32_t)((uint32_t)(_flag_a + _flag_b) < (uint32_t)_flag_a);
    ecx = ecx + 8; /* 0x007AD81B: add ecx, 8 */
    _flag_k = FK_ADD;
    RECOMP_ITAIL(0x00419790u); { RECOMP_REGS_OUT(); return; }
}

void sub_007AD823(void) {
    /* GS cookie [edx - 0x14] from [edx + 0xC], vtable 0x00836F70, tail deleting destructor */
    cd_gs_cookie(0x007AD823u, 0xC, -0x14, 0x00836F70u);
}

void sub_007AD840(void) {
    /* GS cookie [edx - 0x1C] from [edx + 0xC], vtable 0x00836FB4, tail deleting destructor */
    cd_gs_cookie(0x007AD840u, 0xC, -0x1C, 0x00836FB4u);
}

void sub_007AD860(void) {
    /* GS cookie [edx - 0x1C] from [edx + 0xC], vtable 0x0083700C, tail deleting destructor */
    cd_gs_cookie(0x007AD860u, 0xC, -0x1C, 0x0083700Cu);
}

void sub_007AD880(void) {
    /* GS cookie [edx - 0x20] from [edx + 0xC], vtable 0x00837064, tail deleting destructor */
    cd_gs_cookie(0x007AD880u, 0xC, -0x20, 0x00837064u);
}

void sub_007AD8A0(void) {
    /* tail 0x00409980 */
    cd_tail(0x007AD8A0u, 0x00409980u);
}

void sub_007AD8A5(void) {
    /* GS cookie [edx - 0x1C] from [edx + 0xC], vtable 0x008370BC, tail deleting destructor */
    cd_gs_cookie(0x007AD8A5u, 0xC, -0x1C, 0x008370BCu);
}

void sub_007AD8C0(void) {
    /* ecx = *(ebp - 0x14); tail 0x0040A000 */
    cd_ebp_load(0x007AD8C0u, -0x14, 0x0040A000u);
}

void sub_007AD8C8(void) {
    uint32_t _cf = 0;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x007AD8C8u);
    ecx = MEM32(ebp + (-0x14)); /* 0x007AD8C8: mov ecx, dword ptr [ebp - 0x14] */
    _flag_a = (uint32_t)(ecx); _flag_b = (uint32_t)(0x18u);
    _cf = (uint32_t)((uint32_t)(_flag_a + _flag_b) < (uint32_t)_flag_a);
    ecx = ecx + 0x18u; /* 0x007AD8CB: add ecx, 0x18 */
    _flag_k = FK_ADD;
    RECOMP_ITAIL(0x005C6270u); { RECOMP_REGS_OUT(); return; }
}

void sub_007AD8D3(void) {
    /* GS cookie [edx - 0x18] from [edx + 0xC], vtable 0x00837150, tail deleting destructor */
    cd_gs_cookie(0x007AD8D3u, 0xC, -0x18, 0x00837150u);
}

void sub_007AD8F0(void) {
    /* ecx = *(ebp + 0x8); tail 0x0040A000 */
    cd_ebp_load(0x007AD8F0u, 0x8, 0x0040A000u);
}

void sub_007AD8F8(void) {
    uint32_t _cf = 0;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x007AD8F8u);
    ecx = MEM32(ebp + 0x8); /* 0x007AD8F8: mov ecx, dword ptr [ebp + 8] */
    _flag_a = (uint32_t)(ecx); _flag_b = (uint32_t)(0x18u);
    _cf = (uint32_t)((uint32_t)(_flag_a + _flag_b) < (uint32_t)_flag_a);
    ecx = ecx + 0x18u; /* 0x007AD8FB: add ecx, 0x18 */
    _flag_k = FK_ADD;
    RECOMP_ITAIL(0x005C6270u); { RECOMP_REGS_OUT(); return; }
}

void sub_007AD903(void) {
    /* GS cookie [edx - 0xC] from [edx + 0xC], vtable 0x00837184, tail deleting destructor */
    cd_gs_cookie(0x007AD903u, 0xC, -0xC, 0x00837184u);
}

void sub_007AD920(void) {
    /* GS cookie [edx - 0x24] from [edx + 0xC], vtable 0x008371B8, tail deleting destructor */
    cd_gs_cookie(0x007AD920u, 0xC, -0x24, 0x008371B8u);
}

void sub_007AD940(void) {
    /* tail 0x00409980 */
    cd_tail(0x007AD940u, 0x00409980u);
}

void sub_007AD945(void) {
    /* tail 0x00409980 */
    cd_tail(0x007AD945u, 0x00409980u);
}

void sub_007AD94A(void) {
    /* GS cookie [edx - 0x18] from [edx + 0xC], vtable 0x00837244, tail deleting destructor */
    cd_gs_cookie(0x007AD94Au, 0xC, -0x18, 0x00837244u);
}

void sub_007AD970(void) {
    /* ecx = *(ebp - 0x10); tail 0x0040A000 */
    cd_ebp_load(0x007AD970u, -0x10, 0x0040A000u);
}

void sub_007AD978(void) {
    uint32_t _cf = 0;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x007AD978u);
    ecx = MEM32(ebp + (-0x10)); /* 0x007AD978: mov ecx, dword ptr [ebp - 0x10] */
    _flag_a = (uint32_t)(ecx); _flag_b = (uint32_t)(0x18u);
    _cf = (uint32_t)((uint32_t)(_flag_a + _flag_b) < (uint32_t)_flag_a);
    ecx = ecx + 0x18u; /* 0x007AD97B: add ecx, 0x18 */
    _flag_k = FK_ADD;
    RECOMP_ITAIL(0x005C6270u); { RECOMP_REGS_OUT(); return; }
}

void sub_007AD983(void) {
    /* GS cookie [edx - 0x10] from [edx + 0xC], vtable 0x008372AC, tail deleting destructor */
    cd_gs_cookie(0x007AD983u, 0xC, -0x10, 0x008372ACu);
}

void sub_007AD9A0(void) {
    uint32_t _cf = 0;
    int _df = 1;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    uint32_t _itail_tgt = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x007AD9A0u);

L_007AD9A0:
    eax = MEM32(ebp + (-0x10)); /* 0x007AD9A0: mov eax, dword ptr [ebp - 0x10] */
    _flag_a = (uint32_t)(eax); _flag_b = (uint32_t)(1);
    eax = eax & 1; /* 0x007AD9A3: and eax, 1 */
    _cf = 0;
    _flag_k = FK_TEST;
    if (TEST_Z(_flag_a, _flag_b)) goto L_007AD9B8; /* 0x007AD9A6: je 0x7ad9b8 */
L_007AD9AC:
    _flag_a = (uint32_t)(MEM32(ebp + (-0x10))); _flag_b = (uint32_t)(0xFFFFFFFEu);
    MEM32(ebp + (-0x10)) = MEM32(ebp + (-0x10)) & 0xFFFFFFFEu; /* 0x007AD9AC: and dword ptr [ebp - 0x10], 0xfffffffe */
    _cf = 0;
    _flag_k = FK_TEST;
    ecx = MEM32(ebp + (-0x14)); /* 0x007AD9B0: mov ecx, dword ptr [ebp - 0x14] */
    goto L_00558880; /* 0x007AD9B3: jmp 0x558880 */
L_007AD9B8:
    RECOMP_FLAGS_OUT(); esp += 4; { RECOMP_REGS_OUT(); return; } /* 0x007AD9B8: ret  */
    L_00558880: RECOMP_ITAIL(0x00558880u); { RECOMP_REGS_OUT(); return; }
    RECOMP_REGS_OUT();
}

void sub_007AD9B9(void) {
    /* GS cookie [edx - 0x14] from [edx + 0xC], vtable 0x008372E0, tail deleting destructor */
    cd_gs_cookie(0x007AD9B9u, 0xC, -0x14, 0x008372E0u);
}

void sub_007AD9E0(void) {
    uint32_t _cf = 0;
    int _df = 1;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    uint32_t _itail_tgt = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x007AD9E0u);

L_007AD9E0:
    eax = MEM32(ebp + (-0x10)); /* 0x007AD9E0: mov eax, dword ptr [ebp - 0x10] */
    _flag_a = (uint32_t)(eax); _flag_b = (uint32_t)(1);
    eax = eax & 1; /* 0x007AD9E3: and eax, 1 */
    _cf = 0;
    _flag_k = FK_TEST;
    if (TEST_Z(_flag_a, _flag_b)) goto L_007AD9F8; /* 0x007AD9E6: je 0x7ad9f8 */
L_007AD9EC:
    _flag_a = (uint32_t)(MEM32(ebp + (-0x10))); _flag_b = (uint32_t)(0xFFFFFFFEu);
    MEM32(ebp + (-0x10)) = MEM32(ebp + (-0x10)) & 0xFFFFFFFEu; /* 0x007AD9EC: and dword ptr [ebp - 0x10], 0xfffffffe */
    _cf = 0;
    _flag_k = FK_TEST;
    ecx = MEM32(ebp + (-0x14)); /* 0x007AD9F0: mov ecx, dword ptr [ebp - 0x14] */
    goto L_00558880; /* 0x007AD9F3: jmp 0x558880 */
L_007AD9F8:
    RECOMP_FLAGS_OUT(); esp += 4; { RECOMP_REGS_OUT(); return; } /* 0x007AD9F8: ret  */
    L_00558880: RECOMP_ITAIL(0x00558880u); { RECOMP_REGS_OUT(); return; }
    RECOMP_REGS_OUT();
}

void sub_007AD9F9(void) {
    /* GS cookie [edx - 0x18] from [edx + 0xC], vtable 0x0083730C, tail deleting destructor */
    cd_gs_cookie(0x007AD9F9u, 0xC, -0x18, 0x0083730Cu);
}

void sub_007ADA20(void) {
    uint32_t _cf = 0;
    int _df = 1;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    uint32_t _itail_tgt = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x007ADA20u);

L_007ADA20:
    eax = MEM32(ebp + (-0x10)); /* 0x007ADA20: mov eax, dword ptr [ebp - 0x10] */
    _flag_a = (uint32_t)(eax); _flag_b = (uint32_t)(1);
    eax = eax & 1; /* 0x007ADA23: and eax, 1 */
    _cf = 0;
    _flag_k = FK_TEST;
    if (TEST_Z(_flag_a, _flag_b)) goto L_007ADA38; /* 0x007ADA26: je 0x7ada38 */
L_007ADA2C:
    _flag_a = (uint32_t)(MEM32(ebp + (-0x10))); _flag_b = (uint32_t)(0xFFFFFFFEu);
    MEM32(ebp + (-0x10)) = MEM32(ebp + (-0x10)) & 0xFFFFFFFEu; /* 0x007ADA2C: and dword ptr [ebp - 0x10], 0xfffffffe */
    _cf = 0;
    _flag_k = FK_TEST;
    ecx = MEM32(ebp + (-0x14)); /* 0x007ADA30: mov ecx, dword ptr [ebp - 0x14] */
    goto L_00558880; /* 0x007ADA33: jmp 0x558880 */
L_007ADA38:
    RECOMP_FLAGS_OUT(); esp += 4; { RECOMP_REGS_OUT(); return; } /* 0x007ADA38: ret  */
    L_00558880: RECOMP_ITAIL(0x00558880u); { RECOMP_REGS_OUT(); return; }
    RECOMP_REGS_OUT();
}

void sub_007ADA39(void) {
    /* GS cookie [edx - 0x10] from [edx + 0xC], vtable 0x00837338, tail deleting destructor */
    cd_gs_cookie(0x007ADA39u, 0xC, -0x10, 0x00837338u);
}

void sub_007ADA60(void) {
    /* GS cookie [edx - 0x24] from [edx + 0xC], vtable 0x00837364, tail deleting destructor */
    cd_gs_cookie(0x007ADA60u, 0xC, -0x24, 0x00837364u);
}

void sub_007ADA80(void) {
    /* GS cookie [edx - 0x1C] from [edx + 0xC], vtable 0x008373BC, tail deleting destructor */
    cd_gs_cookie(0x007ADA80u, 0xC, -0x1C, 0x008373BCu);
}

void sub_007ADAA0(void) {
    /* tail 0x00409980 */
    cd_tail(0x007ADAA0u, 0x00409980u);
}

void sub_007ADAA5(void) {
    /* ecx = *(ebp + 0x8); tail 0x0040A000 */
    cd_ebp_load(0x007ADAA5u, 0x8, 0x0040A000u);
}

void sub_007ADAAD(void) {
    uint32_t _cf = 0;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x007ADAADu);
    ecx = MEM32(ebp + 0x8); /* 0x007ADAAD: mov ecx, dword ptr [ebp + 8] */
    _flag_a = (uint32_t)(ecx); _flag_b = (uint32_t)(0x18u);
    _cf = (uint32_t)((uint32_t)(_flag_a + _flag_b) < (uint32_t)_flag_a);
    ecx = ecx + 0x18u; /* 0x007ADAB0: add ecx, 0x18 */
    _flag_k = FK_ADD;
    RECOMP_ITAIL(0x005C6270u); { RECOMP_REGS_OUT(); return; }
}

void sub_007ADAB8(void) {
    /* GS cookie [edx - 0x18] from [edx + 0xC], vtable 0x00837414, tail deleting destructor */
    cd_gs_cookie(0x007ADAB8u, 0xC, -0x18, 0x00837414u);
}

void sub_007ADAE0(void) {
    /* tail 0x00409980 */
    cd_tail(0x007ADAE0u, 0x00409980u);
}

void sub_007ADAE5(void) {
    /* GS cookie [edx - 0x1C] from [edx + 0xC], vtable 0x00837484, tail deleting destructor */
    cd_gs_cookie(0x007ADAE5u, 0xC, -0x1C, 0x00837484u);
}

void sub_007ADB00(void) {
    /* tail 0x00409980 */
    cd_tail(0x007ADB00u, 0x00409980u);
}

void sub_007ADB05(void) {
    /* GS cookie [edx - 0x1C] from [edx + 0xC], vtable 0x008374E4, tail deleting destructor */
    cd_gs_cookie(0x007ADB05u, 0xC, -0x1C, 0x008374E4u);
}

void sub_007ADB20(void) {
    /* GS cookie [edx - 0x1C] from [edx + 0xC], vtable 0x00837544, tail deleting destructor */
    cd_gs_cookie(0x007ADB20u, 0xC, -0x1C, 0x00837544u);
}

void sub_007ADB40(void) {
    /* tail 0x00409980 */
    cd_tail(0x007ADB40u, 0x00409980u);
}

void sub_007ADB45(void) {
    /* GS cookie [edx - 0x18] from [edx + 0xC], vtable 0x0083759C, tail deleting destructor */
    cd_gs_cookie(0x007ADB45u, 0xC, -0x18, 0x0083759Cu);
}

void sub_007ADB60(void) {
    /* tail 0x00409980 */
    cd_tail(0x007ADB60u, 0x00409980u);
}

void sub_007ADB65(void) {
    /* ecx = *(ebp + 0x8); tail 0x0040A000 */
    cd_ebp_load(0x007ADB65u, 0x8, 0x0040A000u);
}

void sub_007ADB6D(void) {
    uint32_t _cf = 0;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x007ADB6Du);
    ecx = MEM32(ebp + 0x8); /* 0x007ADB6D: mov ecx, dword ptr [ebp + 8] */
    _flag_a = (uint32_t)(ecx); _flag_b = (uint32_t)(0x18u);
    _cf = (uint32_t)((uint32_t)(_flag_a + _flag_b) < (uint32_t)_flag_a);
    ecx = ecx + 0x18u; /* 0x007ADB70: add ecx, 0x18 */
    _flag_k = FK_ADD;
    RECOMP_ITAIL(0x005C6270u); { RECOMP_REGS_OUT(); return; }
}

void sub_007ADB78(void) {
    /* GS cookie [edx - 0x14] from [edx + 0xC], vtable 0x008375FC, tail deleting destructor */
    cd_gs_cookie(0x007ADB78u, 0xC, -0x14, 0x008375FCu);
}

void sub_007ADBA0(void) {
    uint32_t _cf = 0;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x007ADBA0u);
    ecx = MEM32(ebp + (-0x10)); /* 0x007ADBA0: mov ecx, dword ptr [ebp - 0x10] */
    _flag_a = (uint32_t)(ecx); _flag_b = (uint32_t)(0xCu);
    _cf = (uint32_t)((uint32_t)(_flag_a + _flag_b) < (uint32_t)_flag_a);
    ecx = ecx + 0xCu; /* 0x007ADBA3: add ecx, 0xc */
    _flag_k = FK_ADD;
    RECOMP_ITAIL(0x0040A000u); { RECOMP_REGS_OUT(); return; }
}

void sub_007ADBAB(void) {
    uint32_t _cf = 0;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x007ADBABu);
    ecx = MEM32(ebp + (-0x10)); /* 0x007ADBAB: mov ecx, dword ptr [ebp - 0x10] */
    _flag_a = (uint32_t)(ecx); _flag_b = (uint32_t)(0x24u);
    _cf = (uint32_t)((uint32_t)(_flag_a + _flag_b) < (uint32_t)_flag_a);
    ecx = ecx + 0x24u; /* 0x007ADBAE: add ecx, 0x24 */
    _flag_k = FK_ADD;
    RECOMP_ITAIL(0x0040A000u); { RECOMP_REGS_OUT(); return; }
}

void sub_007ADBB6(void) {
    uint32_t _cf = 0;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x007ADBB6u);
    ecx = MEM32(ebp + (-0x10)); /* 0x007ADBB6: mov ecx, dword ptr [ebp - 0x10] */
    _flag_a = (uint32_t)(ecx); _flag_b = (uint32_t)(0x3Cu);
    _cf = (uint32_t)((uint32_t)(_flag_a + _flag_b) < (uint32_t)_flag_a);
    ecx = ecx + 0x3Cu; /* 0x007ADBB9: add ecx, 0x3c */
    _flag_k = FK_ADD;
    RECOMP_ITAIL(0x0040A000u); { RECOMP_REGS_OUT(); return; }
}
