#define RECOMP_GENERATED_CODE

#include "functions.h"
#include "crashday_thunks.h"

void sub_007929F4(void) {
    /* ecx = *(ebp - 0x4C); tail 0x0040A000 */
    cd_ebp_load(0x007929F4u, -0x4C, 0x0040A000u);
}

void sub_007929FC(void) {
    /* ecx = *(ebp - 0x4C); tail 0x0040A000 */
    cd_ebp_load(0x007929FCu, -0x4C, 0x0040A000u);
}

void sub_00792A04(void) {
    /* ecx = *(ebp - 0x48); tail 0x0040A000 */
    cd_ebp_load(0x00792A04u, -0x48, 0x0040A000u);
}

void sub_00792A0C(void) {
    /* ecx = *(ebp - 0x4C); tail 0x0040A000 */
    cd_ebp_load(0x00792A0Cu, -0x4C, 0x0040A000u);
}

void sub_00792A14(void) {
    /* ecx = *(ebp - 0x48); tail 0x0040A000 */
    cd_ebp_load(0x00792A14u, -0x48, 0x0040A000u);
}

void sub_00792A1C(void) {
    /* ecx = *(ebp - 0x4C); tail 0x0040A000 */
    cd_ebp_load(0x00792A1Cu, -0x4C, 0x0040A000u);
}

void sub_00792A24(void) {
    /* ecx = *(ebp - 0x48); tail 0x0040A000 */
    cd_ebp_load(0x00792A24u, -0x48, 0x0040A000u);
}

void sub_00792A2C(void) {
    /* ecx = *(ebp - 0x4C); tail 0x0040A000 */
    cd_ebp_load(0x00792A2Cu, -0x4C, 0x0040A000u);
}

void sub_00792A34(void) {
    /* ecx = *(ebp - 0x48); tail 0x0040A000 */
    cd_ebp_load(0x00792A34u, -0x48, 0x0040A000u);
}

void sub_00792A3C(void) {
    /* ecx = *(ebp - 0x4C); tail 0x0040A000 */
    cd_ebp_load(0x00792A3Cu, -0x4C, 0x0040A000u);
}

void sub_00792A44(void) {
    /* ecx = *(ebp - 0x48); tail 0x0040A000 */
    cd_ebp_load(0x00792A44u, -0x48, 0x0040A000u);
}

void sub_00792A4C(void) {
    /* ecx = *(ebp - 0x50); tail 0x0040A000 */
    cd_ebp_load(0x00792A4Cu, -0x50, 0x0040A000u);
}

void sub_00792A54(void) {
    /* ecx = *(ebp - 0x58); tail 0x0040A000 */
    cd_ebp_load(0x00792A54u, -0x58, 0x0040A000u);
}

void sub_00792A5C(void) {
    /* ecx = ebp - 0x2C; tail 0x0040A000 */
    cd_ebp_lea(0x00792A5Cu, -0x2C, 0x0040A000u);
}

void sub_00792A64(void) {
    /* GS cookies [edx - 0x60] and [edx - 0x8] from [edx + 0xC], eax += 0, vtable 0x0081DDF0, tail deleting destructor */
    cd_gs_cookie2(0x00792A64u, 0xC, -0x60, 0, -0x8, 0x0081DDF0u);
}

void sub_00792A90(void) {
    /* ecx = *(ebp - 0x10); tail 0x0043F240 */
    cd_ebp_load(0x00792A90u, -0x10, 0x0043F240u);
}

void sub_00792A98(void) {
    uint32_t _cf = 0;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x00792A98u);
    ecx = MEM32(ebp + (-0x10)); /* 0x00792A98: mov ecx, dword ptr [ebp - 0x10] */
    _flag_a = (uint32_t)(ecx); _flag_b = (uint32_t)(0x7C98u);
    _cf = (uint32_t)((uint32_t)(_flag_a + _flag_b) < (uint32_t)_flag_a);
    ecx = ecx + 0x7C98u; /* 0x00792A9B: add ecx, 0x7c98 */
    _flag_k = FK_ADD;
    RECOMP_ITAIL(0x0046D430u); { RECOMP_REGS_OUT(); return; }
}

void sub_00792AA6(void) {
    uint32_t _cf = 0;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x00792AA6u);
    ecx = MEM32(ebp + (-0x10)); /* 0x00792AA6: mov ecx, dword ptr [ebp - 0x10] */
    _flag_a = (uint32_t)(ecx); _flag_b = (uint32_t)(0x81ECu);
    _cf = (uint32_t)((uint32_t)(_flag_a + _flag_b) < (uint32_t)_flag_a);
    ecx = ecx + 0x81ECu; /* 0x00792AA9: add ecx, 0x81ec */
    _flag_k = FK_ADD;
    RECOMP_ITAIL(0x00419790u); { RECOMP_REGS_OUT(); return; }
}

void sub_00792AB4(void) {
    /* GS cookie [edx - 0x14] from [edx + 0xC], vtable 0x0081DED0, tail deleting destructor */
    cd_gs_cookie(0x00792AB4u, 0xC, -0x14, 0x0081DED0u);
}

void sub_00792AD0(void) {
    /* ecx = *(ebp - 0x18); tail 0x0040A000 */
    cd_ebp_load(0x00792AD0u, -0x18, 0x0040A000u);
}

void sub_00792AD8(void) {
    /* ecx = *(ebp - 0x14); tail 0x0040A000 */
    cd_ebp_load(0x00792AD8u, -0x14, 0x0040A000u);
}

void sub_00792AE0(void) {
    /* GS cookie [edx - 0x10] from [edx - 0xC], vtable 0x0081DF0C, tail deleting destructor */
    cd_gs_cookie(0x00792AE0u, -0xC, -0x10, 0x0081DF0Cu);
}

void sub_00792B00(void) {
    /* ecx = ebp + 0xC; tail 0x005F3D00 */
    cd_ebp_lea(0x00792B00u, 0xC, 0x005F3D00u);
}

void sub_00792B08(void) {
    uint32_t _cf = 0;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x00792B08u);
    ecx = MEM32(ebp + (-0x14)); /* 0x00792B08: mov ecx, dword ptr [ebp - 0x14] */
    _flag_a = (uint32_t)(ecx); _flag_b = (uint32_t)(0x14u);
    _cf = (uint32_t)((uint32_t)(_flag_a + _flag_b) < (uint32_t)_flag_a);
    ecx = ecx + 0x14u; /* 0x00792B0B: add ecx, 0x14 */
    _flag_k = FK_ADD;
    RECOMP_ITAIL(0x00419790u); { RECOMP_REGS_OUT(); return; }
}

void sub_00792B13(void) {
    /* ecx = *(ebp - 0x10); tail 0x005F3D00 */
    cd_ebp_load(0x00792B13u, -0x10, 0x005F3D00u);
}

void sub_00792B1B(void) {
    uint32_t _cf = 0;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x00792B1Bu);
    ecx = MEM32(ebp + (-0x14)); /* 0x00792B1B: mov ecx, dword ptr [ebp - 0x14] */
    _flag_a = (uint32_t)(ecx); _flag_b = (uint32_t)(0x14u);
    _cf = (uint32_t)((uint32_t)(_flag_a + _flag_b) < (uint32_t)_flag_a);
    ecx = ecx + 0x14u; /* 0x00792B1E: add ecx, 0x14 */
    _flag_k = FK_ADD;
    RECOMP_ITAIL(0x00419790u); { RECOMP_REGS_OUT(); return; }
}

void sub_00792B26(void) {
    /* ecx = *(ebp + 0x8); tail 0x005F3D00 */
    cd_ebp_load(0x00792B26u, 0x8, 0x005F3D00u);
}

void sub_00792B2E(void) {
    uint32_t _cf = 0;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x00792B2Eu);
    ecx = MEM32(ebp + (-0x14)); /* 0x00792B2E: mov ecx, dword ptr [ebp - 0x14] */
    _flag_a = (uint32_t)(ecx); _flag_b = (uint32_t)(0x14u);
    _cf = (uint32_t)((uint32_t)(_flag_a + _flag_b) < (uint32_t)_flag_a);
    ecx = ecx + 0x14u; /* 0x00792B31: add ecx, 0x14 */
    _flag_k = FK_ADD;
    RECOMP_ITAIL(0x00419790u); { RECOMP_REGS_OUT(); return; }
}

void sub_00792B39(void) {
    /* ecx = *(ebp + 0x8); tail 0x005F3D00 */
    cd_ebp_load(0x00792B39u, 0x8, 0x005F3D00u);
}

void sub_00792B41(void) {
    uint32_t _cf = 0;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x00792B41u);
    ecx = MEM32(ebp + (-0x14)); /* 0x00792B41: mov ecx, dword ptr [ebp - 0x14] */
    _flag_a = (uint32_t)(ecx); _flag_b = (uint32_t)(0x14u);
    _cf = (uint32_t)((uint32_t)(_flag_a + _flag_b) < (uint32_t)_flag_a);
    ecx = ecx + 0x14u; /* 0x00792B44: add ecx, 0x14 */
    _flag_k = FK_ADD;
    RECOMP_ITAIL(0x00419790u); { RECOMP_REGS_OUT(); return; }
}

void sub_00792B4C(void) {
    /* ecx = *(ebp + 0x8); tail 0x005F3D00 */
    cd_ebp_load(0x00792B4Cu, 0x8, 0x005F3D00u);
}

void sub_00792B54(void) {
    /* ecx = ebp + 0x20; tail 0x00419790 */
    cd_ebp_lea(0x00792B54u, 0x20, 0x00419790u);
}

void sub_00792B5C(void) {
    /* GS cookie [edx - 0x14] from [edx + 0xC], vtable 0x0081DF40, tail deleting destructor */
    cd_gs_cookie(0x00792B5Cu, 0xC, -0x14, 0x0081DF40u);
}

void sub_00792B80(void) {
    uint32_t _cf = 0;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x00792B80u);
    ecx = MEM32(ebp + (-0x10)); /* 0x00792B80: mov ecx, dword ptr [ebp - 0x10] */
    _flag_a = (uint32_t)(ecx); _flag_b = (uint32_t)(0x14u);
    _cf = (uint32_t)((uint32_t)(_flag_a + _flag_b) < (uint32_t)_flag_a);
    ecx = ecx + 0x14u; /* 0x00792B83: add ecx, 0x14 */
    _flag_k = FK_ADD;
    RECOMP_ITAIL(0x00419790u); { RECOMP_REGS_OUT(); return; }
}

void sub_00792B8B(void) {
    /* GS cookie [edx - 0xC] from [edx + 0xC], vtable 0x0081DFB8, tail deleting destructor */
    cd_gs_cookie(0x00792B8Bu, 0xC, -0xC, 0x0081DFB8u);
}

void sub_00792BB0(void) {
    /* ecx = *(ebp - 0x64); tail 0x0040A000 */
    cd_ebp_load(0x00792BB0u, -0x64, 0x0040A000u);
}

void sub_00792BB8(void) {
    /* ecx = *(ebp - 0x60); tail 0x0040A000 */
    cd_ebp_load(0x00792BB8u, -0x60, 0x0040A000u);
}

void sub_00792BC0(void) {
    /* ecx = ebp - 0x28; tail 0x0040A000 */
    cd_ebp_lea(0x00792BC0u, -0x28, 0x0040A000u);
}

void sub_00792BC8(void) {
    /* ecx = ebp - 0x40; tail 0x0040A000 */
    cd_ebp_lea(0x00792BC8u, -0x40, 0x0040A000u);
}

void sub_00792BD0(void) {
    /* ecx = ebp - 0x28; tail 0x0040A000 */
    cd_ebp_lea(0x00792BD0u, -0x28, 0x0040A000u);
}

void sub_00792BD8(void) {
    /* ecx = ebp - 0x58; tail 0x0040A000 */
    cd_ebp_lea(0x00792BD8u, -0x58, 0x0040A000u);
}

void sub_00792BE0(void) {
    /* ecx = ebp - 0x28; tail 0x0040A000 */
    cd_ebp_lea(0x00792BE0u, -0x28, 0x0040A000u);
}

void sub_00792BE8(void) {
    /* ecx = ebp - 0x40; tail 0x0040A000 */
    cd_ebp_lea(0x00792BE8u, -0x40, 0x0040A000u);
}

void sub_00792BF0(void) {
    /* ecx = ebp - 0x58; tail 0x0040A000 */
    cd_ebp_lea(0x00792BF0u, -0x58, 0x0040A000u);
}

void sub_00792BF8(void) {
    /* GS cookies [edx - 0x64] and [edx - 0x4] from [edx + 0xC], eax += 0, vtable 0x0081DFE8, tail deleting destructor */
    cd_gs_cookie2(0x00792BF8u, 0xC, -0x64, 0, -0x4, 0x0081DFE8u);
}

void sub_00792C20(void) {
    /* ecx = ebp + 0xC; tail 0x005F3D00 */
    cd_ebp_lea(0x00792C20u, 0xC, 0x005F3D00u);
}

void sub_00792C28(void) {
    /* ecx = ebp + 0x20; tail 0x00419790 */
    cd_ebp_lea(0x00792C28u, 0x20, 0x00419790u);
}

void sub_00792C30(void) {
    /* GS cookie [edx - 0x1C] from [edx + 0xC], vtable 0x0081E058, tail deleting destructor */
    cd_gs_cookie(0x00792C30u, 0xC, -0x1C, 0x0081E058u);
}

void sub_00792C50(void) {
    /* ecx = *(ebp - 0x1F4); tail 0x0040A000 */
    cd_ebp_load(0x00792C50u, -0x1F4, 0x0040A000u);
}

void sub_00792C5B(void) {
    /* ecx = *(ebp - 0x208); tail 0x0040A000 */
    cd_ebp_load(0x00792C5Bu, -0x208, 0x0040A000u);
}

void sub_00792C66(void) {
    /* ecx = *(ebp - 0x1F4); tail 0x0040A000 */
    cd_ebp_load(0x00792C66u, -0x1F4, 0x0040A000u);
}

void sub_00792C71(void) {
    /* ecx = *(ebp - 0x208); tail 0x0040A000 */
    cd_ebp_load(0x00792C71u, -0x208, 0x0040A000u);
}

void sub_00792C7C(void) {
    /* ecx = *(ebp - 0x1EC); tail 0x0040A000 */
    cd_ebp_load(0x00792C7Cu, -0x1EC, 0x0040A000u);
}

void sub_00792C87(void) {
    /* ecx = *(ebp - 0x1E8); tail 0x0040A000 */
    cd_ebp_load(0x00792C87u, -0x1E8, 0x0040A000u);
}

void sub_00792C92(void) {
    /* ecx = *(ebp - 0x1E8); tail 0x0040A000 */
    cd_ebp_load(0x00792C92u, -0x1E8, 0x0040A000u);
}

void sub_00792C9D(void) {
    /* ecx = *(ebp - 0x1EC); tail 0x0040A000 */
    cd_ebp_load(0x00792C9Du, -0x1EC, 0x0040A000u);
}

void sub_00792CA8(void) {
    /* ecx = *(ebp - 0x1F4); tail 0x0040A000 */
    cd_ebp_load(0x00792CA8u, -0x1F4, 0x0040A000u);
}

void sub_00792CB3(void) {
    /* ecx = *(ebp - 0x208); tail 0x0040A000 */
    cd_ebp_load(0x00792CB3u, -0x208, 0x0040A000u);
}

void sub_00792CBE(void) {
    /* GS cookies [edx - 0x208] and [edx - 0x8] from [edx - 0x204], eax += 0x8, vtable 0x0081E090, tail deleting destructor */
    cd_gs_cookie2(0x00792CBEu, -0x204, -0x208, 0x8, -0x8, 0x0081E090u);
}

void sub_00792CF0(void) {
    /* ecx = ebp - 0x28; tail 0x0040A000 */
    cd_ebp_lea(0x00792CF0u, -0x28, 0x0040A000u);
}

void sub_00792CF8(void) {
    /* GS cookies [edx - 0x28] and [edx - 0x4] from [edx + 0xC], eax += 0, vtable 0x0081E108, tail deleting destructor */
    cd_gs_cookie2(0x00792CF8u, 0xC, -0x28, 0, -0x4, 0x0081E108u);
}

void sub_00792D20(void) {
    /* ecx = ebp - 0x44; tail 0x0040A000 */
    cd_ebp_lea(0x00792D20u, -0x44, 0x0040A000u);
}

void sub_00792D28(void) {
    /* ecx = ebp - 0x74; tail 0x0040A000 */
    cd_ebp_lea(0x00792D28u, -0x74, 0x0040A000u);
}

void sub_00792D30(void) {
    /* ecx = ebp - 0x8C; tail 0x0040A000 */
    cd_ebp_lea(0x00792D30u, -0x8C, 0x0040A000u);
}

void sub_00792D3B(void) {
    /* ecx = ebp - 0x5C; tail 0x0040A000 */
    cd_ebp_lea(0x00792D3Bu, -0x5C, 0x0040A000u);
}

void sub_00792D43(void) {
    /* ecx = ebp - 0x2C; tail 0x0040A000 */
    cd_ebp_lea(0x00792D43u, -0x2C, 0x0040A000u);
}

void sub_00792D4B(void) {
    /* ecx = ebp - 0x5C; tail 0x0040A000 */
    cd_ebp_lea(0x00792D4Bu, -0x5C, 0x0040A000u);
}

void sub_00792D53(void) {
    /* ecx = ebp - 0x8C; tail 0x0040A000 */
    cd_ebp_lea(0x00792D53u, -0x8C, 0x0040A000u);
}

void sub_00792D5E(void) {
    /* ecx = ebp - 0x74; tail 0x0040A000 */
    cd_ebp_lea(0x00792D5Eu, -0x74, 0x0040A000u);
}

void sub_00792D66(void) {
    /* ecx = ebp - 0x2C; tail 0x0040A000 */
    cd_ebp_lea(0x00792D66u, -0x2C, 0x0040A000u);
}

void sub_00792D6E(void) {
    /* ecx = ebp - 0x5C; tail 0x0040A000 */
    cd_ebp_lea(0x00792D6Eu, -0x5C, 0x0040A000u);
}

void sub_00792D76(void) {
    /* ecx = ebp - 0x8C; tail 0x0040A000 */
    cd_ebp_lea(0x00792D76u, -0x8C, 0x0040A000u);
}

void sub_00792D81(void) {
    /* ecx = ebp - 0x74; tail 0x0040A000 */
    cd_ebp_lea(0x00792D81u, -0x74, 0x0040A000u);
}

void sub_00792D89(void) {
    /* ecx = ebp - 0x2C; tail 0x0040A000 */
    cd_ebp_lea(0x00792D89u, -0x2C, 0x0040A000u);
}

void sub_00792D91(void) {
    /* ecx = ebp - 0x5C; tail 0x0040A000 */
    cd_ebp_lea(0x00792D91u, -0x5C, 0x0040A000u);
}

void sub_00792D99(void) {
    /* ecx = ebp - 0x8C; tail 0x0040A000 */
    cd_ebp_lea(0x00792D99u, -0x8C, 0x0040A000u);
}

void sub_00792DA4(void) {
    /* ecx = ebp - 0x74; tail 0x0040A000 */
    cd_ebp_lea(0x00792DA4u, -0x74, 0x0040A000u);
}

void sub_00792DAC(void) {
    /* ecx = ebp - 0x2C; tail 0x0040A000 */
    cd_ebp_lea(0x00792DACu, -0x2C, 0x0040A000u);
}

void sub_00792DB4(void) {
    /* GS cookies [edx - 0x88] and [edx - 0x8] from [edx - 0x84], eax += 0x4, vtable 0x0081E138, tail deleting destructor */
    cd_gs_cookie2(0x00792DB4u, -0x84, -0x88, 0x4, -0x8, 0x0081E138u);
}

void sub_00792DF0(void) {
    /* ecx = ebp - 0x74; tail 0x0040A000 */
    cd_ebp_lea(0x00792DF0u, -0x74, 0x0040A000u);
}

void sub_00792DF8(void) {
    /* ecx = ebp - 0x5C; tail 0x0040A000 */
    cd_ebp_lea(0x00792DF8u, -0x5C, 0x0040A000u);
}

void sub_00792E00(void) {
    /* ecx = ebp - 0x44; tail 0x0040A000 */
    cd_ebp_lea(0x00792E00u, -0x44, 0x0040A000u);
}

void sub_00792E08(void) {
    /* ecx = ebp - 0x2C; tail 0x0040A000 */
    cd_ebp_lea(0x00792E08u, -0x2C, 0x0040A000u);
}

void sub_00792E10(void) {
    /* ecx = ebp - 0x74; tail 0x0040A000 */
    cd_ebp_lea(0x00792E10u, -0x74, 0x0040A000u);
}

void sub_00792E18(void) {
    /* ecx = ebp - 0x74; tail 0x0040A000 */
    cd_ebp_lea(0x00792E18u, -0x74, 0x0040A000u);
}

void sub_00792E20(void) {
    /* GS cookies [edx - 0x78] and [edx - 0x8] from [edx - 0x74], eax += 0x8, vtable 0x0081E1E8, tail deleting destructor */
    cd_gs_cookie2(0x00792E20u, -0x74, -0x78, 0x8, -0x8, 0x0081E1E8u);
}

void sub_00792E50(void) {
    /* ecx = ebp - 0x74; tail 0x0040A000 */
    cd_ebp_lea(0x00792E50u, -0x74, 0x0040A000u);
}

void sub_00792E58(void) {
    /* ecx = ebp - 0x5C; tail 0x0040A000 */
    cd_ebp_lea(0x00792E58u, -0x5C, 0x0040A000u);
}

void sub_00792E60(void) {
    /* ecx = ebp - 0x44; tail 0x0040A000 */
    cd_ebp_lea(0x00792E60u, -0x44, 0x0040A000u);
}

void sub_00792E68(void) {
    /* ecx = ebp - 0x2C; tail 0x0040A000 */
    cd_ebp_lea(0x00792E68u, -0x2C, 0x0040A000u);
}

void sub_00792E70(void) {
    /* ecx = ebp - 0x74; tail 0x0040A000 */
    cd_ebp_lea(0x00792E70u, -0x74, 0x0040A000u);
}

void sub_00792E78(void) {
    /* GS cookies [edx - 0x78] and [edx - 0x8] from [edx - 0x74], eax += 0x8, vtable 0x0081E23C, tail deleting destructor */
    cd_gs_cookie2(0x00792E78u, -0x74, -0x78, 0x8, -0x8, 0x0081E23Cu);
}

void sub_00792EA0(void) {
    /* GS cookie [edx - 0x18] from [edx + 0xC], vtable 0x0081E288, tail deleting destructor */
    cd_gs_cookie(0x00792EA0u, 0xC, -0x18, 0x0081E288u);
}

void sub_00792EC0(void) {
    /* tail 0x00409980 */
    cd_tail(0x00792EC0u, 0x00409980u);
}

void sub_00792EC5(void) {
    /* GS cookie [edx - 0x10] from [edx + 0xC], vtable 0x0081E2E0, tail deleting destructor */
    cd_gs_cookie(0x00792EC5u, 0xC, -0x10, 0x0081E2E0u);
}

void sub_00792EE0(void) {
    /* GS cookie [edx - 0x18] from [edx + 0xC], vtable 0x0081E30C, tail deleting destructor */
    cd_gs_cookie(0x00792EE0u, 0xC, -0x18, 0x0081E30Cu);
}

void sub_00792F00(void) {
    /* tail 0x00409980 */
    cd_tail(0x00792F00u, 0x00409980u);
}

void sub_00792F05(void) {
    /* GS cookie [edx - 0x18] from [edx + 0xC], vtable 0x0081E364, tail deleting destructor */
    cd_gs_cookie(0x00792F05u, 0xC, -0x18, 0x0081E364u);
}

void sub_00792F20(void) {
    uint32_t _cf = 0;
    int _df = 1;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    uint32_t _itail_tgt = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x00792F20u);

L_00792F20:
    eax = MEM32(ebp + (-0x80)); /* 0x00792F20: mov eax, dword ptr [ebp - 0x80] */
    PUSH32(esp, eax); /* 0x00792F23: push eax */
    RECOMP_ICALL(MEM32(0x7CC694)); /* 0x00792F24: call dword ptr [0x7cc694] */
    RECOMP_FLAGS_IN();
    ecx = POP32_VAL(esp); /* 0x00792F2A: pop ecx */
    RECOMP_FLAGS_OUT(); esp += 4; { RECOMP_REGS_OUT(); return; } /* 0x00792F2B: ret  */
    RECOMP_REGS_OUT();
}

void sub_00792F2C(void) {
    /* ecx = ebp - 0x34; tail 0x0040A000 */
    cd_ebp_lea(0x00792F2Cu, -0x34, 0x0040A000u);
}
