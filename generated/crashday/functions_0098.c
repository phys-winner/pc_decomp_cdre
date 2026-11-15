#define RECOMP_GENERATED_CODE

#include "functions.h"
#include "crashday_thunks.h"

void sub_0078AF80(void) {
    /* ecx = *(ebp - 0x18); tail 0x0040A000 */
    cd_ebp_load(0x0078AF80u, -0x18, 0x0040A000u);
}

void sub_0078AF88(void) {
    /* ecx = *(ebp - 0x14); tail 0x0040A000 */
    cd_ebp_load(0x0078AF88u, -0x14, 0x0040A000u);
}

void sub_0078AF90(void) {
    /* GS cookie [edx - 0x28] from [edx + 0xC], vtable 0x00816278, tail deleting destructor */
    cd_gs_cookie(0x0078AF90u, 0xC, -0x28, 0x00816278u);
}

void sub_0078AFB0(void) {
    /* ecx = ebp + 0x54; tail 0x0040A000 */
    cd_ebp_lea(0x0078AFB0u, 0x54, 0x0040A000u);
}

void sub_0078AFB8(void) {
    /* ecx = ebp + 0x3C; tail 0x0040A000 */
    cd_ebp_lea(0x0078AFB8u, 0x3C, 0x0040A000u);
}

void sub_0078AFC0(void) {
    /* ecx = ebp + 0x24; tail 0x0040A000 */
    cd_ebp_lea(0x0078AFC0u, 0x24, 0x0040A000u);
}

void sub_0078AFC8(void) {
    uint32_t _cf = 0;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x0078AFC8u);
    ecx = MEM32(ebp + (-0x14)); /* 0x0078AFC8: mov ecx, dword ptr [ebp - 0x14] */
    _flag_a = (uint32_t)(ecx); _flag_b = (uint32_t)(8);
    _cf = (uint32_t)((uint32_t)(_flag_a + _flag_b) < (uint32_t)_flag_a);
    ecx = ecx + 8; /* 0x0078AFCB: add ecx, 8 */
    _flag_k = FK_ADD;
    RECOMP_ITAIL(0x0040A000u); { RECOMP_REGS_OUT(); return; }
}

void sub_0078AFD3(void) {
    uint32_t _cf = 0;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x0078AFD3u);
    ecx = MEM32(ebp + (-0x14)); /* 0x0078AFD3: mov ecx, dword ptr [ebp - 0x14] */
    _flag_a = (uint32_t)(ecx); _flag_b = (uint32_t)(0x20u);
    _cf = (uint32_t)((uint32_t)(_flag_a + _flag_b) < (uint32_t)_flag_a);
    ecx = ecx + 0x20u; /* 0x0078AFD6: add ecx, 0x20 */
    _flag_k = FK_ADD;
    RECOMP_ITAIL(0x0040A000u); { RECOMP_REGS_OUT(); return; }
}

void sub_0078AFDE(void) {
    uint32_t _cf = 0;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x0078AFDEu);
    ecx = MEM32(ebp + (-0x14)); /* 0x0078AFDE: mov ecx, dword ptr [ebp - 0x14] */
    _flag_a = (uint32_t)(ecx); _flag_b = (uint32_t)(0x40u);
    _cf = (uint32_t)((uint32_t)(_flag_a + _flag_b) < (uint32_t)_flag_a);
    ecx = ecx + 0x40u; /* 0x0078AFE1: add ecx, 0x40 */
    _flag_k = FK_ADD;
    RECOMP_ITAIL(0x0040A000u); { RECOMP_REGS_OUT(); return; }
}

void sub_0078AFE9(void) {
    uint32_t _cf = 0;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x0078AFE9u);
    ecx = MEM32(ebp + (-0x14)); /* 0x0078AFE9: mov ecx, dword ptr [ebp - 0x14] */
    _flag_a = (uint32_t)(ecx); _flag_b = (uint32_t)(0x180u);
    _cf = (uint32_t)((uint32_t)(_flag_a + _flag_b) < (uint32_t)_flag_a);
    ecx = ecx + 0x180u; /* 0x0078AFEC: add ecx, 0x180 */
    _flag_k = FK_ADD;
    RECOMP_ITAIL(0x0040A000u); { RECOMP_REGS_OUT(); return; }
}

void sub_0078AFF7(void) {
    uint32_t _cf = 0;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x0078AFF7u);
    ecx = MEM32(ebp + (-0x14)); /* 0x0078AFF7: mov ecx, dword ptr [ebp - 0x14] */
    _flag_a = (uint32_t)(ecx); _flag_b = (uint32_t)(0x1A4u);
    _cf = (uint32_t)((uint32_t)(_flag_a + _flag_b) < (uint32_t)_flag_a);
    ecx = ecx + 0x1A4u; /* 0x0078AFFA: add ecx, 0x1a4 */
    _flag_k = FK_ADD;
    RECOMP_ITAIL(0x0040A000u); { RECOMP_REGS_OUT(); return; }
}

void sub_0078B005(void) {
    /* ecx = *(ebp - 0x10); tail 0x0040A000 */
    cd_ebp_load(0x0078B005u, -0x10, 0x0040A000u);
}

void sub_0078B00D(void) {
    /* GS cookie [edx - 0x18] from [edx + 0xC], vtable 0x00816370, tail deleting destructor */
    cd_gs_cookie(0x0078B00Du, 0xC, -0x18, 0x00816370u);
}

void sub_0078B030(void) {
    uint32_t _cf = 0;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x0078B030u);
    ecx = MEM32(ebp + (-0x10)); /* 0x0078B030: mov ecx, dword ptr [ebp - 0x10] */
    _flag_a = (uint32_t)(ecx); _flag_b = (uint32_t)(8);
    _cf = (uint32_t)((uint32_t)(_flag_a + _flag_b) < (uint32_t)_flag_a);
    ecx = ecx + 8; /* 0x0078B033: add ecx, 8 */
    _flag_k = FK_ADD;
    RECOMP_ITAIL(0x0040A000u); { RECOMP_REGS_OUT(); return; }
}

void sub_0078B03B(void) {
    uint32_t _cf = 0;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x0078B03Bu);
    ecx = MEM32(ebp + (-0x10)); /* 0x0078B03B: mov ecx, dword ptr [ebp - 0x10] */
    _flag_a = (uint32_t)(ecx); _flag_b = (uint32_t)(0x20u);
    _cf = (uint32_t)((uint32_t)(_flag_a + _flag_b) < (uint32_t)_flag_a);
    ecx = ecx + 0x20u; /* 0x0078B03E: add ecx, 0x20 */
    _flag_k = FK_ADD;
    RECOMP_ITAIL(0x0040A000u); { RECOMP_REGS_OUT(); return; }
}

void sub_0078B046(void) {
    uint32_t _cf = 0;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x0078B046u);
    ecx = MEM32(ebp + (-0x10)); /* 0x0078B046: mov ecx, dword ptr [ebp - 0x10] */
    _flag_a = (uint32_t)(ecx); _flag_b = (uint32_t)(0x40u);
    _cf = (uint32_t)((uint32_t)(_flag_a + _flag_b) < (uint32_t)_flag_a);
    ecx = ecx + 0x40u; /* 0x0078B049: add ecx, 0x40 */
    _flag_k = FK_ADD;
    RECOMP_ITAIL(0x0040A000u); { RECOMP_REGS_OUT(); return; }
}

void sub_0078B051(void) {
    uint32_t _cf = 0;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x0078B051u);
    ecx = MEM32(ebp + (-0x10)); /* 0x0078B051: mov ecx, dword ptr [ebp - 0x10] */
    _flag_a = (uint32_t)(ecx); _flag_b = (uint32_t)(0x180u);
    _cf = (uint32_t)((uint32_t)(_flag_a + _flag_b) < (uint32_t)_flag_a);
    ecx = ecx + 0x180u; /* 0x0078B054: add ecx, 0x180 */
    _flag_k = FK_ADD;
    RECOMP_ITAIL(0x0040A000u); { RECOMP_REGS_OUT(); return; }
}

void sub_0078B05F(void) {
    uint32_t _cf = 0;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x0078B05Fu);
    ecx = MEM32(ebp + (-0x10)); /* 0x0078B05F: mov ecx, dword ptr [ebp - 0x10] */
    _flag_a = (uint32_t)(ecx); _flag_b = (uint32_t)(0x1A4u);
    _cf = (uint32_t)((uint32_t)(_flag_a + _flag_b) < (uint32_t)_flag_a);
    ecx = ecx + 0x1A4u; /* 0x0078B062: add ecx, 0x1a4 */
    _flag_k = FK_ADD;
    RECOMP_ITAIL(0x0040A000u); { RECOMP_REGS_OUT(); return; }
}

void sub_0078B06D(void) {
    /* GS cookie [edx - 0x10] from [edx + 0xC], vtable 0x008163E0, tail deleting destructor */
    cd_gs_cookie(0x0078B06Du, 0xC, -0x10, 0x008163E0u);
}

void sub_0078B090(void) {
    /* ecx = *(ebp - 0x10); tail 0x0040A000 */
    cd_ebp_load(0x0078B090u, -0x10, 0x0040A000u);
}

void sub_0078B098(void) {
    /* ecx = *(ebp - 0x14); tail 0x0040A000 */
    cd_ebp_load(0x0078B098u, -0x14, 0x0040A000u);
}

void sub_0078B0A0(void) {
    /* ecx = *(ebp - 0x18); tail 0x0040A000 */
    cd_ebp_load(0x0078B0A0u, -0x18, 0x0040A000u);
}

void sub_0078B0A8(void) {
    /* ecx = *(ebp - 0x1C); tail 0x0040A000 */
    cd_ebp_load(0x0078B0A8u, -0x1C, 0x0040A000u);
}

void sub_0078B0B0(void) {
    /* ecx = *(ebp - 0x1C); tail 0x0040A000 */
    cd_ebp_load(0x0078B0B0u, -0x1C, 0x0040A000u);
}

void sub_0078B0B8(void) {
    /* ecx = *(ebp - 0x18); tail 0x0040A000 */
    cd_ebp_load(0x0078B0B8u, -0x18, 0x0040A000u);
}

void sub_0078B0C0(void) {
    /* ecx = *(ebp - 0x1C); tail 0x0040A000 */
    cd_ebp_load(0x0078B0C0u, -0x1C, 0x0040A000u);
}

void sub_0078B0C8(void) {
    /* ecx = *(ebp - 0x18); tail 0x0040A000 */
    cd_ebp_load(0x0078B0C8u, -0x18, 0x0040A000u);
}

void sub_0078B0D0(void) {
    /* ecx = *(ebp - 0x1C); tail 0x0040A000 */
    cd_ebp_load(0x0078B0D0u, -0x1C, 0x0040A000u);
}

void sub_0078B0D8(void) {
    /* ecx = *(ebp - 0x18); tail 0x0040A000 */
    cd_ebp_load(0x0078B0D8u, -0x18, 0x0040A000u);
}

void sub_0078B0E0(void) {
    /* ecx = *(ebp - 0x1C); tail 0x0040A000 */
    cd_ebp_load(0x0078B0E0u, -0x1C, 0x0040A000u);
}

void sub_0078B0E8(void) {
    /* ecx = *(ebp - 0x18); tail 0x0040A000 */
    cd_ebp_load(0x0078B0E8u, -0x18, 0x0040A000u);
}

void sub_0078B0F0(void) {
    /* ecx = *(ebp - 0x1C); tail 0x0040A000 */
    cd_ebp_load(0x0078B0F0u, -0x1C, 0x0040A000u);
}

void sub_0078B0F8(void) {
    /* ecx = *(ebp - 0x18); tail 0x0040A000 */
    cd_ebp_load(0x0078B0F8u, -0x18, 0x0040A000u);
}

void sub_0078B100(void) {
    /* ecx = *(ebp - 0x1C); tail 0x0040A000 */
    cd_ebp_load(0x0078B100u, -0x1C, 0x0040A000u);
}

void sub_0078B108(void) {
    /* ecx = *(ebp - 0x18); tail 0x0040A000 */
    cd_ebp_load(0x0078B108u, -0x18, 0x0040A000u);
}

void sub_0078B110(void) {
    /* ecx = *(ebp - 0x14); tail 0x0040A000 */
    cd_ebp_load(0x0078B110u, -0x14, 0x0040A000u);
}

void sub_0078B118(void) {
    /* ecx = *(ebp - 0x10); tail 0x0040A000 */
    cd_ebp_load(0x0078B118u, -0x10, 0x0040A000u);
}

void sub_0078B120(void) {
    /* ecx = *(ebp - 0x1C); tail 0x0040A000 */
    cd_ebp_load(0x0078B120u, -0x1C, 0x0040A000u);
}

void sub_0078B128(void) {
    /* ecx = *(ebp - 0x18); tail 0x0040A000 */
    cd_ebp_load(0x0078B128u, -0x18, 0x0040A000u);
}

void sub_0078B130(void) {
    /* ecx = *(ebp - 0x14); tail 0x0040A000 */
    cd_ebp_load(0x0078B130u, -0x14, 0x0040A000u);
}

void sub_0078B138(void) {
    /* ecx = *(ebp - 0x10); tail 0x0040A000 */
    cd_ebp_load(0x0078B138u, -0x10, 0x0040A000u);
}

void sub_0078B140(void) {
    /* GS cookie [edx - 0x24] from [edx + 0xC], vtable 0x00816430, tail deleting destructor */
    cd_gs_cookie(0x0078B140u, 0xC, -0x24, 0x00816430u);
}

void sub_0078B160(void) {
    /* ecx = *(ebp - 0x24); tail 0x0040A000 */
    cd_ebp_load(0x0078B160u, -0x24, 0x0040A000u);
}

void sub_0078B168(void) {
    /* ecx = *(ebp - 0x20); tail 0x0040A000 */
    cd_ebp_load(0x0078B168u, -0x20, 0x0040A000u);
}

void sub_0078B170(void) {
    /* GS cookie [edx - 0x30] from [edx + 0xC], vtable 0x00816508, tail deleting destructor */
    cd_gs_cookie(0x0078B170u, 0xC, -0x30, 0x00816508u);
}

void sub_0078B190(void) {
    /* ecx = *(ebp - 0x10); tail 0x0040A000 */
    cd_ebp_load(0x0078B190u, -0x10, 0x0040A000u);
}

void sub_0078B198(void) {
    /* ecx = *(ebp - 0x14); tail 0x0040A000 */
    cd_ebp_load(0x0078B198u, -0x14, 0x0040A000u);
}

void sub_0078B1A0(void) {
    /* ecx = *(ebp - 0x18); tail 0x0040A000 */
    cd_ebp_load(0x0078B1A0u, -0x18, 0x0040A000u);
}

void sub_0078B1A8(void) {
    /* ecx = *(ebp - 0x1C); tail 0x0040A000 */
    cd_ebp_load(0x0078B1A8u, -0x1C, 0x0040A000u);
}

void sub_0078B1B0(void) {
    /* ecx = *(ebp - 0x1C); tail 0x0040A000 */
    cd_ebp_load(0x0078B1B0u, -0x1C, 0x0040A000u);
}

void sub_0078B1B8(void) {
    /* ecx = *(ebp - 0x18); tail 0x0040A000 */
    cd_ebp_load(0x0078B1B8u, -0x18, 0x0040A000u);
}

void sub_0078B1C0(void) {
    /* ecx = *(ebp - 0x14); tail 0x0040A000 */
    cd_ebp_load(0x0078B1C0u, -0x14, 0x0040A000u);
}

void sub_0078B1C8(void) {
    /* ecx = *(ebp - 0x10); tail 0x0040A000 */
    cd_ebp_load(0x0078B1C8u, -0x10, 0x0040A000u);
}

void sub_0078B1D0(void) {
    /* GS cookie [edx - 0x20] from [edx + 0xC], vtable 0x00816540, tail deleting destructor */
    cd_gs_cookie(0x0078B1D0u, 0xC, -0x20, 0x00816540u);
}

void sub_0078B1F0(void) {
    /* ecx = *(ebp - 0x1C); tail 0x0040A000 */
    cd_ebp_load(0x0078B1F0u, -0x1C, 0x0040A000u);
}

void sub_0078B1F8(void) {
    /* ecx = *(ebp - 0x20); tail 0x0040A000 */
    cd_ebp_load(0x0078B1F8u, -0x20, 0x0040A000u);
}

void sub_0078B200(void) {
    /* ecx = *(ebp - 0x20); tail 0x0040A000 */
    cd_ebp_load(0x0078B200u, -0x20, 0x0040A000u);
}

void sub_0078B208(void) {
    /* ecx = *(ebp - 0x1C); tail 0x0040A000 */
    cd_ebp_load(0x0078B208u, -0x1C, 0x0040A000u);
}

void sub_0078B210(void) {
    /* GS cookie [edx - 0x20] from [edx + 0xC], vtable 0x008165A8, tail deleting destructor */
    cd_gs_cookie(0x0078B210u, 0xC, -0x20, 0x008165A8u);
}

void sub_0078B230(void) {
    /* ecx = ebp + 0x8; tail 0x0040A000 */
    cd_ebp_lea(0x0078B230u, 0x8, 0x0040A000u);
}

void sub_0078B238(void) {
    /* ecx = ebp - 0x28; tail 0x0040A000 */
    cd_ebp_lea(0x0078B238u, -0x28, 0x0040A000u);
}

void sub_0078B240(void) {
    /* ecx = ebp - 0x28; tail 0x0040A000 */
    cd_ebp_lea(0x0078B240u, -0x28, 0x0040A000u);
}

void sub_0078B248(void) {
    /* GS cookies [edx - 0x34] and [edx - 0x4] from [edx + 0xC], eax += 0, vtable 0x008165EC, tail deleting destructor */
    cd_gs_cookie2(0x0078B248u, 0xC, -0x34, 0, -0x4, 0x008165ECu);
}

void sub_0078B270(void) {
    /* ecx = ebp + 0x8; tail 0x0040A000 */
    cd_ebp_lea(0x0078B270u, 0x8, 0x0040A000u);
}

void sub_0078B278(void) {
    /* GS cookie [edx - 0x4] from [edx + 0xC], vtable 0x00816628, tail deleting destructor */
    cd_gs_cookie(0x0078B278u, 0xC, -0x4, 0x00816628u);
}

void sub_0078B2A0(void) {
    /* ecx = *(ebp - 0x18); tail 0x0040A000 */
    cd_ebp_load(0x0078B2A0u, -0x18, 0x0040A000u);
}

void sub_0078B2A8(void) {
    /* ecx = *(ebp - 0x14); tail 0x0040A000 */
    cd_ebp_load(0x0078B2A8u, -0x14, 0x0040A000u);
}

void sub_0078B2B0(void) {
    /* ecx = *(ebp - 0x14); tail 0x0040A000 */
    cd_ebp_load(0x0078B2B0u, -0x14, 0x0040A000u);
}

void sub_0078B2B8(void) {
    /* ecx = *(ebp - 0x18); tail 0x0040A000 */
    cd_ebp_load(0x0078B2B8u, -0x18, 0x0040A000u);
}

void sub_0078B2C0(void) {
    /* GS cookie [edx - 0x18] from [edx - 0x14], vtable 0x00816654, tail deleting destructor */
    cd_gs_cookie(0x0078B2C0u, -0x14, -0x18, 0x00816654u);
}

void sub_0078B2E0(void) {
    uint32_t _cf = 0;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x0078B2E0u);
    ecx = MEM32(ebp + (-0x10)); /* 0x0078B2E0: mov ecx, dword ptr [ebp - 0x10] */
    _flag_a = (uint32_t)(ecx); _flag_b = (uint32_t)(4);
    _cf = (uint32_t)((uint32_t)(_flag_a + _flag_b) < (uint32_t)_flag_a);
    ecx = ecx + 4; /* 0x0078B2E3: add ecx, 4 */
    _flag_k = FK_ADD;
    RECOMP_ITAIL(0x0040A000u); { RECOMP_REGS_OUT(); return; }
}

void sub_0078B2EB(void) {
    /* GS cookie [edx - 0xC] from [edx + 0xC], vtable 0x00816698, tail deleting destructor */
    cd_gs_cookie(0x0078B2EBu, 0xC, -0xC, 0x00816698u);
}

void sub_0078B310(void) {
    uint32_t _cf = 0;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x0078B310u);
    ecx = MEM32(ebp + (-0x10)); /* 0x0078B310: mov ecx, dword ptr [ebp - 0x10] */
    _flag_a = (uint32_t)(ecx); _flag_b = (uint32_t)(4);
    _cf = (uint32_t)((uint32_t)(_flag_a + _flag_b) < (uint32_t)_flag_a);
    ecx = ecx + 4; /* 0x0078B313: add ecx, 4 */
    _flag_k = FK_ADD;
    RECOMP_ITAIL(0x0040A000u); { RECOMP_REGS_OUT(); return; }
}

void sub_0078B31B(void) {
    /* ecx = *(ebp - 0x10); tail 0x004872C0 */
    cd_ebp_load(0x0078B31Bu, -0x10, 0x004872C0u);
}

void sub_0078B323(void) {
    uint32_t _cf = 0;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x0078B323u);
    ecx = MEM32(ebp + (-0x10)); /* 0x0078B323: mov ecx, dword ptr [ebp - 0x10] */
    _flag_a = (uint32_t)(ecx); _flag_b = (uint32_t)(0x1Cu);
    _cf = (uint32_t)((uint32_t)(_flag_a + _flag_b) < (uint32_t)_flag_a);
    ecx = ecx + 0x1Cu; /* 0x0078B326: add ecx, 0x1c */
    _flag_k = FK_ADD;
    RECOMP_ITAIL(0x0040A000u); { RECOMP_REGS_OUT(); return; }
}

void sub_0078B32E(void) {
    uint32_t _cf = 0;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x0078B32Eu);
    ecx = MEM32(ebp + (-0x10)); /* 0x0078B32E: mov ecx, dword ptr [ebp - 0x10] */
    _flag_a = (uint32_t)(ecx); _flag_b = (uint32_t)(0x34u);
    _cf = (uint32_t)((uint32_t)(_flag_a + _flag_b) < (uint32_t)_flag_a);
    ecx = ecx + 0x34u; /* 0x0078B331: add ecx, 0x34 */
    _flag_k = FK_ADD;
    RECOMP_ITAIL(0x0040A000u); { RECOMP_REGS_OUT(); return; }
}

void sub_0078B339(void) {
    /* GS cookie [edx - 0x14] from [edx + 0xC], vtable 0x008166C4, tail deleting destructor */
    cd_gs_cookie(0x0078B339u, 0xC, -0x14, 0x008166C4u);
}

void sub_0078B360(void) {
    /* ecx = *(ebp - 0x10); tail 0x004872C0 */
    cd_ebp_load(0x0078B360u, -0x10, 0x004872C0u);
}

void sub_0078B368(void) {
    uint32_t _cf = 0;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x0078B368u);
    ecx = MEM32(ebp + (-0x10)); /* 0x0078B368: mov ecx, dword ptr [ebp - 0x10] */
    _flag_a = (uint32_t)(ecx); _flag_b = (uint32_t)(0x1Cu);
    _cf = (uint32_t)((uint32_t)(_flag_a + _flag_b) < (uint32_t)_flag_a);
    ecx = ecx + 0x1Cu; /* 0x0078B36B: add ecx, 0x1c */
    _flag_k = FK_ADD;
    RECOMP_ITAIL(0x0040A000u); { RECOMP_REGS_OUT(); return; }
}

void sub_0078B373(void) {
    uint32_t _cf = 0;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x0078B373u);
    ecx = MEM32(ebp + (-0x10)); /* 0x0078B373: mov ecx, dword ptr [ebp - 0x10] */
    _flag_a = (uint32_t)(ecx); _flag_b = (uint32_t)(0x34u);
    _cf = (uint32_t)((uint32_t)(_flag_a + _flag_b) < (uint32_t)_flag_a);
    ecx = ecx + 0x34u; /* 0x0078B376: add ecx, 0x34 */
    _flag_k = FK_ADD;
    RECOMP_ITAIL(0x0040A000u); { RECOMP_REGS_OUT(); return; }
}

void sub_0078B37E(void) {
    uint32_t _cf = 0;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x0078B37Eu);
    ecx = MEM32(ebp + (-0x10)); /* 0x0078B37E: mov ecx, dword ptr [ebp - 0x10] */
    _flag_a = (uint32_t)(ecx); _flag_b = (uint32_t)(4);
    _cf = (uint32_t)((uint32_t)(_flag_a + _flag_b) < (uint32_t)_flag_a);
    ecx = ecx + 4; /* 0x0078B381: add ecx, 4 */
    _flag_k = FK_ADD;
    RECOMP_ITAIL(0x0040A000u); { RECOMP_REGS_OUT(); return; }
}

void sub_0078B389(void) {
    /* GS cookie [edx - 0x14] from [edx + 0xC], vtable 0x00816708, tail deleting destructor */
    cd_gs_cookie(0x0078B389u, 0xC, -0x14, 0x00816708u);
}

void sub_0078B3B0(void) {
    /* ecx = ebp - 0x2C; tail 0x0040A000 */
    cd_ebp_lea(0x0078B3B0u, -0x2C, 0x0040A000u);
}

void sub_0078B3B8(void) {
    /* ecx = ebp - 0x2C; tail 0x0040A000 */
    cd_ebp_lea(0x0078B3B8u, -0x2C, 0x0040A000u);
}

void sub_0078B3C0(void) {
    /* GS cookies [edx - 0x38] and [edx - 0x8] from [edx - 0x34], eax += 0xC, vtable 0x0081674C, tail deleting destructor */
    cd_gs_cookie2(0x0078B3C0u, -0x34, -0x38, 0xC, -0x8, 0x0081674Cu);
}

void sub_0078B3F0(void) {
    /* ecx = ebp + 0x4C; tail 0x0040A000 */
    cd_ebp_lea(0x0078B3F0u, 0x4C, 0x0040A000u);
}

void sub_0078B3F8(void) {
    /* ecx = ebp + 0x34; tail 0x0040A000 */
    cd_ebp_lea(0x0078B3F8u, 0x34, 0x0040A000u);
}

void sub_0078B400(void) {
    /* ecx = ebp + 0x1C; tail 0x0040A000 */
    cd_ebp_lea(0x0078B400u, 0x1C, 0x0040A000u);
}

void sub_0078B408(void) {
    /* ecx = *(ebp - 0x14); tail 0x0040A000 */
    cd_ebp_load(0x0078B408u, -0x14, 0x0040A000u);
}

void sub_0078B410(void) {
    /* ecx = *(ebp - 0x18); tail 0x0040A000 */
    cd_ebp_load(0x0078B410u, -0x18, 0x0040A000u);
}

void sub_0078B418(void) {
    /* ecx = *(ebp - 0x20); tail 0x0040A000 */
    cd_ebp_load(0x0078B418u, -0x20, 0x0040A000u);
}

void sub_0078B420(void) {
    /* ecx = *(ebp - 0x1C); tail 0x004844F0 */
    cd_ebp_load(0x0078B420u, -0x1C, 0x004844F0u);
}

void sub_0078B428(void) {
    /* GS cookie [edx - 0x20] from [edx + 0xC], vtable 0x00816780, tail deleting destructor */
    cd_gs_cookie(0x0078B428u, 0xC, -0x20, 0x00816780u);
}

void sub_0078B450(void) {
    /* ecx = *(ebp - 0x10); tail 0x004844F0 */
    cd_ebp_load(0x0078B450u, -0x10, 0x004844F0u);
}

void sub_0078B458(void) {
    /* GS cookie [edx - 0xC] from [edx + 0xC], vtable 0x008167DC, tail deleting destructor */
    cd_gs_cookie(0x0078B458u, 0xC, -0xC, 0x008167DCu);
}

void sub_0078B480(void) {
    /* ecx = ebp + 0x8; tail 0x0040A000 */
    cd_ebp_lea(0x0078B480u, 0x8, 0x0040A000u);
}

void sub_0078B488(void) {
    /* ecx = *(ebp - 0x10); tail 0x0040A000 */
    cd_ebp_load(0x0078B488u, -0x10, 0x0040A000u);
}

void sub_0078B490(void) {
    /* GS cookie [edx - 0xC] from [edx + 0xC], vtable 0x00816808, tail deleting destructor */
    cd_gs_cookie(0x0078B490u, 0xC, -0xC, 0x00816808u);
}

void sub_0078B4B0(void) {
    /* ecx = ebp + 0x4C; tail 0x0040A000 */
    cd_ebp_lea(0x0078B4B0u, 0x4C, 0x0040A000u);
}

void sub_0078B4B8(void) {
    /* ecx = ebp + 0x34; tail 0x0040A000 */
    cd_ebp_lea(0x0078B4B8u, 0x34, 0x0040A000u);
}
