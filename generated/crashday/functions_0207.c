#define RECOMP_GENERATED_CODE

#include "functions.h"
#include "crashday_thunks.h"

void sub_007AB3B5(void) {
    /* ecx = ebp - 0x28; tail 0x0040A000 */
    cd_ebp_lea(0x007AB3B5u, -0x28, 0x0040A000u);
}

void sub_007AB3BD(void) {
    /* ecx = ebp - 0x28; tail 0x0040A000 */
    cd_ebp_lea(0x007AB3BDu, -0x28, 0x0040A000u);
}

void sub_007AB3C5(void) {
    /* ecx = ebp - 0x28; tail 0x0040A000 */
    cd_ebp_lea(0x007AB3C5u, -0x28, 0x0040A000u);
}

void sub_007AB3CD(void) {
    /* ecx = ebp - 0x28; tail 0x0040A000 */
    cd_ebp_lea(0x007AB3CDu, -0x28, 0x0040A000u);
}

void sub_007AB3D5(void) {
    /* ecx = ebp - 0x28; tail 0x0040A000 */
    cd_ebp_lea(0x007AB3D5u, -0x28, 0x0040A000u);
}

void sub_007AB3DD(void) {
    /* ecx = ebp - 0x28; tail 0x0040A000 */
    cd_ebp_lea(0x007AB3DDu, -0x28, 0x0040A000u);
}

void sub_007AB3E5(void) {
    /* ecx = ebp - 0x28; tail 0x0040A000 */
    cd_ebp_lea(0x007AB3E5u, -0x28, 0x0040A000u);
}

void sub_007AB3ED(void) {
    /* ecx = ebp - 0x28; tail 0x0040A000 */
    cd_ebp_lea(0x007AB3EDu, -0x28, 0x0040A000u);
}

void sub_007AB3F5(void) {
    /* ecx = ebp - 0x28; tail 0x0040A000 */
    cd_ebp_lea(0x007AB3F5u, -0x28, 0x0040A000u);
}

void sub_007AB3FD(void) {
    uint32_t _cf = 0;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x007AB3FDu);
    ecx = MEM32(ebp + (-0x44)); /* 0x007AB3FD: mov ecx, dword ptr [ebp - 0x44] */
    _flag_a = (uint32_t)(ecx); _flag_b = (uint32_t)(4);
    _cf = (uint32_t)((uint32_t)(_flag_a + _flag_b) < (uint32_t)_flag_a);
    ecx = ecx + 4; /* 0x007AB400: add ecx, 4 */
    _flag_k = FK_ADD;
    RECOMP_ITAIL(0x0040A000u); { RECOMP_REGS_OUT(); return; }
}

void sub_007AB408(void) {
    uint32_t _cf = 0;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x007AB408u);
    ecx = MEM32(ebp + (-0x44)); /* 0x007AB408: mov ecx, dword ptr [ebp - 0x44] */
    _flag_a = (uint32_t)(ecx); _flag_b = (uint32_t)(0x18u);
    _cf = (uint32_t)((uint32_t)(_flag_a + _flag_b) < (uint32_t)_flag_a);
    ecx = ecx + 0x18u; /* 0x007AB40B: add ecx, 0x18 */
    _flag_k = FK_ADD;
    RECOMP_ITAIL(0x0040A000u); { RECOMP_REGS_OUT(); return; }
}

void sub_007AB413(void) {
    /* GS cookies [edx - 0x54] and [edx - 0x4] from [edx + 0xC], eax += 0, vtable 0x00834778, tail deleting destructor */
    cd_gs_cookie2(0x007AB413u, 0xC, -0x54, 0, -0x4, 0x00834778u);
}

void sub_007AB440(void) {
    /* ecx = ebp - 0x40; tail 0x0040A000 */
    cd_ebp_lea(0x007AB440u, -0x40, 0x0040A000u);
}

void sub_007AB448(void) {
    /* ecx = ebp - 0x28; tail 0x0040A000 */
    cd_ebp_lea(0x007AB448u, -0x28, 0x0040A000u);
}

void sub_007AB450(void) {
    /* ecx = ebp - 0x40; tail 0x0040A000 */
    cd_ebp_lea(0x007AB450u, -0x40, 0x0040A000u);
}

void sub_007AB458(void) {
    /* ecx = ebp - 0x28; tail 0x0040A000 */
    cd_ebp_lea(0x007AB458u, -0x28, 0x0040A000u);
}

void sub_007AB460(void) {
    /* ecx = ebp - 0x40; tail 0x0040A000 */
    cd_ebp_lea(0x007AB460u, -0x40, 0x0040A000u);
}

void sub_007AB468(void) {
    /* ecx = ebp - 0x28; tail 0x0040A000 */
    cd_ebp_lea(0x007AB468u, -0x28, 0x0040A000u);
}

void sub_007AB470(void) {
    /* ecx = ebp - 0x40; tail 0x0040A000 */
    cd_ebp_lea(0x007AB470u, -0x40, 0x0040A000u);
}

void sub_007AB478(void) {
    /* ecx = ebp - 0x28; tail 0x0040A000 */
    cd_ebp_lea(0x007AB478u, -0x28, 0x0040A000u);
}

void sub_007AB480(void) {
    /* ecx = ebp - 0x40; tail 0x0040A000 */
    cd_ebp_lea(0x007AB480u, -0x40, 0x0040A000u);
}

void sub_007AB488(void) {
    /* ecx = ebp - 0x28; tail 0x0040A000 */
    cd_ebp_lea(0x007AB488u, -0x28, 0x0040A000u);
}

void sub_007AB490(void) {
    /* ecx = ebp - 0x40; tail 0x0040A000 */
    cd_ebp_lea(0x007AB490u, -0x40, 0x0040A000u);
}

void sub_007AB498(void) {
    /* ecx = ebp - 0x28; tail 0x0040A000 */
    cd_ebp_lea(0x007AB498u, -0x28, 0x0040A000u);
}

void sub_007AB4A0(void) {
    /* ecx = ebp - 0x40; tail 0x0040A000 */
    cd_ebp_lea(0x007AB4A0u, -0x40, 0x0040A000u);
}

void sub_007AB4A8(void) {
    /* ecx = ebp - 0x28; tail 0x0040A000 */
    cd_ebp_lea(0x007AB4A8u, -0x28, 0x0040A000u);
}

void sub_007AB4B0(void) {
    /* ecx = ebp - 0x40; tail 0x0040A000 */
    cd_ebp_lea(0x007AB4B0u, -0x40, 0x0040A000u);
}

void sub_007AB4B8(void) {
    /* ecx = ebp - 0x28; tail 0x0040A000 */
    cd_ebp_lea(0x007AB4B8u, -0x28, 0x0040A000u);
}

void sub_007AB4C0(void) {
    /* ecx = ebp - 0x40; tail 0x0040A000 */
    cd_ebp_lea(0x007AB4C0u, -0x40, 0x0040A000u);
}

void sub_007AB4C8(void) {
    /* ecx = ebp - 0x28; tail 0x0040A000 */
    cd_ebp_lea(0x007AB4C8u, -0x28, 0x0040A000u);
}

void sub_007AB4D0(void) {
    /* ecx = ebp - 0x40; tail 0x0040A000 */
    cd_ebp_lea(0x007AB4D0u, -0x40, 0x0040A000u);
}

void sub_007AB4D8(void) {
    /* ecx = ebp - 0x28; tail 0x0040A000 */
    cd_ebp_lea(0x007AB4D8u, -0x28, 0x0040A000u);
}

void sub_007AB4E0(void) {
    /* ecx = ebp - 0x40; tail 0x0040A000 */
    cd_ebp_lea(0x007AB4E0u, -0x40, 0x0040A000u);
}

void sub_007AB4E8(void) {
    /* ecx = ebp - 0x28; tail 0x0040A000 */
    cd_ebp_lea(0x007AB4E8u, -0x28, 0x0040A000u);
}

void sub_007AB4F0(void) {
    /* ecx = ebp - 0x28; tail 0x0040A000 */
    cd_ebp_lea(0x007AB4F0u, -0x28, 0x0040A000u);
}

void sub_007AB4F8(void) {
    /* ecx = ebp - 0x28; tail 0x0040A000 */
    cd_ebp_lea(0x007AB4F8u, -0x28, 0x0040A000u);
}

void sub_007AB500(void) {
    /* ecx = ebp - 0x28; tail 0x0040A000 */
    cd_ebp_lea(0x007AB500u, -0x28, 0x0040A000u);
}

void sub_007AB508(void) {
    /* ecx = ebp - 0x28; tail 0x0040A000 */
    cd_ebp_lea(0x007AB508u, -0x28, 0x0040A000u);
}

void sub_007AB510(void) {
    /* ecx = ebp - 0x28; tail 0x0040A000 */
    cd_ebp_lea(0x007AB510u, -0x28, 0x0040A000u);
}

void sub_007AB518(void) {
    /* GS cookies [edx - 0x44] and [edx - 0x4] from [edx + 0xC], eax += 0, vtable 0x008348F8, tail deleting destructor */
    cd_gs_cookie2(0x007AB518u, 0xC, -0x44, 0, -0x4, 0x008348F8u);
}

void sub_007AB540(void) {
    /* ecx = *(ebp - 0x14); tail 0x0040A000 */
    cd_ebp_load(0x007AB540u, -0x14, 0x0040A000u);
}

void sub_007AB548(void) {
    /* ecx = *(ebp - 0x18); tail 0x0040A000 */
    cd_ebp_load(0x007AB548u, -0x18, 0x0040A000u);
}

void sub_007AB550(void) {
    /* ecx = *(ebp - 0x18); tail 0x0040A000 */
    cd_ebp_load(0x007AB550u, -0x18, 0x0040A000u);
}

void sub_007AB558(void) {
    /* ecx = *(ebp - 0x14); tail 0x0040A000 */
    cd_ebp_load(0x007AB558u, -0x14, 0x0040A000u);
}

void sub_007AB560(void) {
    /* ecx = *(ebp - 0x18); tail 0x0040A000 */
    cd_ebp_load(0x007AB560u, -0x18, 0x0040A000u);
}

void sub_007AB568(void) {
    /* ecx = *(ebp - 0x14); tail 0x0040A000 */
    cd_ebp_load(0x007AB568u, -0x14, 0x0040A000u);
}

void sub_007AB570(void) {
    /* GS cookie [edx - 0x1C] from [edx + 0xC], vtable 0x008349F8, tail deleting destructor */
    cd_gs_cookie(0x007AB570u, 0xC, -0x1C, 0x008349F8u);
}

void sub_007AB590(void) {
    /* ecx = *(ebp - 0x34); tail 0x0040A000 */
    cd_ebp_load(0x007AB590u, -0x34, 0x0040A000u);
}

void sub_007AB598(void) {
    /* ecx = *(ebp - 0x38); tail 0x0040A000 */
    cd_ebp_load(0x007AB598u, -0x38, 0x0040A000u);
}

void sub_007AB5A0(void) {
    /* ecx = *(ebp - 0x38); tail 0x0040A000 */
    cd_ebp_load(0x007AB5A0u, -0x38, 0x0040A000u);
}

void sub_007AB5A8(void) {
    /* ecx = *(ebp - 0x34); tail 0x0040A000 */
    cd_ebp_load(0x007AB5A8u, -0x34, 0x0040A000u);
}

void sub_007AB5B0(void) {
    /* ecx = *(ebp - 0x38); tail 0x0040A000 */
    cd_ebp_load(0x007AB5B0u, -0x38, 0x0040A000u);
}

void sub_007AB5B8(void) {
    /* ecx = *(ebp - 0x34); tail 0x0040A000 */
    cd_ebp_load(0x007AB5B8u, -0x34, 0x0040A000u);
}

void sub_007AB5C0(void) {
    /* ecx = ebp - 0x28; tail 0x0040A000 */
    cd_ebp_lea(0x007AB5C0u, -0x28, 0x0040A000u);
}

void sub_007AB5C8(void) {
    /* GS cookies [edx - 0x44] and [edx - 0x4] from [edx + 0xC], eax += 0, vtable 0x00834A4C, tail deleting destructor */
    cd_gs_cookie2(0x007AB5C8u, 0xC, -0x44, 0, -0x4, 0x00834A4Cu);
}

void sub_007AB5F0(void) {
    /* ecx = ebp - 0x28; tail 0x0040A000 */
    cd_ebp_lea(0x007AB5F0u, -0x28, 0x0040A000u);
}

void sub_007AB5F8(void) {
    /* GS cookies [edx - 0x94] and [edx - 0x4] from [edx + 0xC], eax += 0, vtable 0x00834AA8, tail deleting destructor */
    cd_gs_cookie2(0x007AB5F8u, 0xC, -0x94, 0, -0x4, 0x00834AA8u);
}

void sub_007AB620(void) {
    /* ecx = ebp - 0x28; tail 0x0040A000 */
    cd_ebp_lea(0x007AB620u, -0x28, 0x0040A000u);
}

void sub_007AB628(void) {
    /* ecx = ebp - 0x40; tail 0x0040A000 */
    cd_ebp_lea(0x007AB628u, -0x40, 0x0040A000u);
}

void sub_007AB630(void) {
    /* ecx = ebp - 0x70; tail 0x0040A000 */
    cd_ebp_lea(0x007AB630u, -0x70, 0x0040A000u);
}

void sub_007AB638(void) {
    /* ecx = *(ebp - 0x100); tail 0x0040A000 */
    cd_ebp_load(0x007AB638u, -0x100, 0x0040A000u);
}

void sub_007AB643(void) {
    /* ecx = *(ebp - 0x100); tail 0x0040A000 */
    cd_ebp_load(0x007AB643u, -0x100, 0x0040A000u);
}

void sub_007AB64E(void) {
    /* ecx = *(ebp - 0xEC); tail 0x0040A000 */
    cd_ebp_load(0x007AB64Eu, -0xEC, 0x0040A000u);
}

void sub_007AB659(void) {
    /* ecx = *(ebp - 0xEC); tail 0x0040A000 */
    cd_ebp_load(0x007AB659u, -0xEC, 0x0040A000u);
}

void sub_007AB664(void) {
    /* ecx = *(ebp - 0xF4); tail 0x0040A000 */
    cd_ebp_load(0x007AB664u, -0xF4, 0x0040A000u);
}

void sub_007AB66F(void) {
    /* ecx = *(ebp - 0xF0); tail 0x0040A000 */
    cd_ebp_load(0x007AB66Fu, -0xF0, 0x0040A000u);
}

void sub_007AB67A(void) {
    /* ecx = *(ebp - 0xF8); tail 0x0040A000 */
    cd_ebp_load(0x007AB67Au, -0xF8, 0x0040A000u);
}

void sub_007AB685(void) {
    /* ecx = *(ebp - 0x100); tail 0x0040A000 */
    cd_ebp_load(0x007AB685u, -0x100, 0x0040A000u);
}

void sub_007AB690(void) {
    /* ecx = *(ebp - 0xF8); tail 0x0040A000 */
    cd_ebp_load(0x007AB690u, -0xF8, 0x0040A000u);
}

void sub_007AB69B(void) {
    /* ecx = *(ebp - 0xF8); tail 0x0040A000 */
    cd_ebp_load(0x007AB69Bu, -0xF8, 0x0040A000u);
}

void sub_007AB6A6(void) {
    /* ecx = *(ebp - 0xEC); tail 0x0040A000 */
    cd_ebp_load(0x007AB6A6u, -0xEC, 0x0040A000u);
}

void sub_007AB6B1(void) {
    /* ecx = *(ebp - 0xEC); tail 0x0040A000 */
    cd_ebp_load(0x007AB6B1u, -0xEC, 0x0040A000u);
}

void sub_007AB6BC(void) {
    /* ecx = ebp - 0x40; tail 0x0040A000 */
    cd_ebp_lea(0x007AB6BCu, -0x40, 0x0040A000u);
}

void sub_007AB6C4(void) {
    /* ecx = ebp - 0x58; tail 0x0040A000 */
    cd_ebp_lea(0x007AB6C4u, -0x58, 0x0040A000u);
}

void sub_007AB6CC(void) {
    /* ecx = ebp - 0x40; tail 0x0040A000 */
    cd_ebp_lea(0x007AB6CCu, -0x40, 0x0040A000u);
}

void sub_007AB6D4(void) {
    /* ecx = ebp - 0x70; tail 0x0040A000 */
    cd_ebp_lea(0x007AB6D4u, -0x70, 0x0040A000u);
}

void sub_007AB6DC(void) {
    /* ecx = ebp - 0xE8; tail 0x0040A000 */
    cd_ebp_lea(0x007AB6DCu, -0xE8, 0x0040A000u);
}

void sub_007AB6E7(void) {
    /* ecx = ebp - 0xD0; tail 0x0040A000 */
    cd_ebp_lea(0x007AB6E7u, -0xD0, 0x0040A000u);
}

void sub_007AB6F2(void) {
    /* ecx = *(ebp - 0x100); tail 0x0040A000 */
    cd_ebp_load(0x007AB6F2u, -0x100, 0x0040A000u);
}

void sub_007AB6FD(void) {
    /* ecx = *(ebp - 0x100); tail 0x0040A000 */
    cd_ebp_load(0x007AB6FDu, -0x100, 0x0040A000u);
}

void sub_007AB708(void) {
    /* ecx = *(ebp - 0x100); tail 0x0040A000 */
    cd_ebp_load(0x007AB708u, -0x100, 0x0040A000u);
}

void sub_007AB713(void) {
    /* ecx = *(ebp - 0xEC); tail 0x0040A000 */
    cd_ebp_load(0x007AB713u, -0xEC, 0x0040A000u);
}

void sub_007AB71E(void) {
    /* GS cookies [edx - 0x11C] and [edx - 0x4] from [edx + 0xC], eax += 0, vtable 0x00834AD8, tail deleting destructor */
    cd_gs_cookie2(0x007AB71Eu, 0xC, -0x11C, 0, -0x4, 0x00834AD8u);
}

void sub_007AB750(void) {
    /* ecx = *(ebp - 0x19C); tail 0x0040A000 */
    cd_ebp_load(0x007AB750u, -0x19C, 0x0040A000u);
}

void sub_007AB75B(void) {
    /* ecx = *(ebp - 0x198); tail 0x0040A000 */
    cd_ebp_load(0x007AB75Bu, -0x198, 0x0040A000u);
}

void sub_007AB766(void) {
    /* ecx = *(ebp - 0x19C); tail 0x0040A000 */
    cd_ebp_load(0x007AB766u, -0x19C, 0x0040A000u);
}

void sub_007AB771(void) {
    /* ecx = *(ebp - 0x1A0); tail 0x0040A000 */
    cd_ebp_load(0x007AB771u, -0x1A0, 0x0040A000u);
}

void sub_007AB77C(void) {
    /* ecx = ebp - 0x40; tail 0x0040A000 */
    cd_ebp_lea(0x007AB77Cu, -0x40, 0x0040A000u);
}

void sub_007AB784(void) {
    /* ecx = ebp - 0x58; tail 0x0040A000 */
    cd_ebp_lea(0x007AB784u, -0x58, 0x0040A000u);
}

void sub_007AB78C(void) {
    /* ecx = ebp - 0x28; tail 0x0040A000 */
    cd_ebp_lea(0x007AB78Cu, -0x28, 0x0040A000u);
}

void sub_007AB794(void) {
    /* ecx = ebp - 0xD4; tail 0x0040A000 */
    cd_ebp_lea(0x007AB794u, -0xD4, 0x0040A000u);
}

void sub_007AB79F(void) {
    /* ecx = ebp - 0x70; tail 0x0040A000 */
    cd_ebp_lea(0x007AB79Fu, -0x70, 0x0040A000u);
}

void sub_007AB7A7(void) {
    /* ecx = ebp - 0x14C; tail 0x0040A000 */
    cd_ebp_lea(0x007AB7A7u, -0x14C, 0x0040A000u);
}

void sub_007AB7B2(void) {
    /* ecx = ebp - 0x134; tail 0x0040A000 */
    cd_ebp_lea(0x007AB7B2u, -0x134, 0x0040A000u);
}

void sub_007AB7BD(void) {
    /* ecx = ebp - 0xEC; tail 0x0040A000 */
    cd_ebp_lea(0x007AB7BDu, -0xEC, 0x0040A000u);
}

void sub_007AB7C8(void) {
    /* ecx = ebp - 0x164; tail 0x0040A000 */
    cd_ebp_lea(0x007AB7C8u, -0x164, 0x0040A000u);
}

void sub_007AB7D3(void) {
    /* ecx = ebp - 0xA4; tail 0x0040A000 */
    cd_ebp_lea(0x007AB7D3u, -0xA4, 0x0040A000u);
}

void sub_007AB7DE(void) {
    /* ecx = ebp - 0x104; tail 0x0040A000 */
    cd_ebp_lea(0x007AB7DEu, -0x104, 0x0040A000u);
}

void sub_007AB7E9(void) {
    /* ecx = ebp - 0x17C; tail 0x0040A000 */
    cd_ebp_lea(0x007AB7E9u, -0x17C, 0x0040A000u);
}

void sub_007AB7F4(void) {
    /* ecx = ebp - 0xBC; tail 0x0040A000 */
    cd_ebp_lea(0x007AB7F4u, -0xBC, 0x0040A000u);
}
