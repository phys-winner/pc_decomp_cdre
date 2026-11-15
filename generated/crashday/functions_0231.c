#define RECOMP_GENERATED_CODE

#include "functions.h"
#include "crashday_thunks.h"

void sub_007B3804(void) {
    /* ecx = *(ebp - 0x2C); tail 0x0040A000 */
    cd_ebp_load(0x007B3804u, -0x2C, 0x0040A000u);
}

void sub_007B380C(void) {
    /* ecx = *(ebp - 0x38); tail 0x0040A000 */
    cd_ebp_load(0x007B380Cu, -0x38, 0x0040A000u);
}

void sub_007B3814(void) {
    uint32_t _cf = 0;
    int _df = 1;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    uint32_t _itail_tgt = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x007B3814u);

L_007B3814:
    eax = MEM32(ebp + (-0x34)); /* 0x007B3814: mov eax, dword ptr [ebp - 0x34] */
    _flag_a = (uint32_t)(eax); _flag_b = (uint32_t)(1);
    eax = eax & 1; /* 0x007B3817: and eax, 1 */
    _cf = 0;
    _flag_k = FK_TEST;
    if (TEST_Z(_flag_a, _flag_b)) goto L_007B382C; /* 0x007B381A: je 0x7b382c */
L_007B3820:
    _flag_a = (uint32_t)(MEM32(ebp + (-0x34))); _flag_b = (uint32_t)(0xFFFFFFFEu);
    MEM32(ebp + (-0x34)) = MEM32(ebp + (-0x34)) & 0xFFFFFFFEu; /* 0x007B3820: and dword ptr [ebp - 0x34], 0xfffffffe */
    _cf = 0;
    _flag_k = FK_TEST;
    ecx = ebp + (-0x28); /* 0x007B3824: lea ecx, [ebp - 0x28] */
    goto L_0040A000; /* 0x007B3827: jmp 0x40a000 */
L_007B382C:
    RECOMP_FLAGS_OUT(); esp += 4; { RECOMP_REGS_OUT(); return; } /* 0x007B382C: ret  */
    L_0040A000: RECOMP_ITAIL(0x0040A000u); { RECOMP_REGS_OUT(); return; }
    RECOMP_REGS_OUT();
}

void sub_007B382D(void) {
    uint32_t _cf = 0;
    int _df = 1;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    uint32_t _itail_tgt = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x007B382Du);

L_007B382D:
    eax = MEM32(ebp + (-0x34)); /* 0x007B382D: mov eax, dword ptr [ebp - 0x34] */
    _flag_a = (uint32_t)(eax); _flag_b = (uint32_t)(2);
    eax = eax & 2; /* 0x007B3830: and eax, 2 */
    _cf = 0;
    _flag_k = FK_TEST;
    if (TEST_Z(_flag_a, _flag_b)) goto L_007B3845; /* 0x007B3833: je 0x7b3845 */
L_007B3839:
    _flag_a = (uint32_t)(MEM32(ebp + (-0x34))); _flag_b = (uint32_t)(0xFFFFFFFDu);
    MEM32(ebp + (-0x34)) = MEM32(ebp + (-0x34)) & 0xFFFFFFFDu; /* 0x007B3839: and dword ptr [ebp - 0x34], 0xfffffffd */
    _cf = 0;
    _flag_k = FK_TEST;
    ecx = ebp + (-0x28); /* 0x007B383D: lea ecx, [ebp - 0x28] */
    goto L_0040A000; /* 0x007B3840: jmp 0x40a000 */
L_007B3845:
    RECOMP_FLAGS_OUT(); esp += 4; { RECOMP_REGS_OUT(); return; } /* 0x007B3845: ret  */
    L_0040A000: RECOMP_ITAIL(0x0040A000u); { RECOMP_REGS_OUT(); return; }
    RECOMP_REGS_OUT();
}

void sub_007B3846(void) {
    /* GS cookies [edx - 0x44] and [edx - 0x4] from [edx + 0xC], eax += 0, vtable 0x0083D598, tail deleting destructor */
    cd_gs_cookie2(0x007B3846u, 0xC, -0x44, 0, -0x4, 0x0083D598u);
}

void sub_007B3870(void) {
    /* ecx = ebp + 0x8; tail 0x0040A000 */
    cd_ebp_lea(0x007B3870u, 0x8, 0x0040A000u);
}

void sub_007B3878(void) {
    /* ecx = *(ebp - 0x10); tail 0x0040A000 */
    cd_ebp_load(0x007B3878u, -0x10, 0x0040A000u);
}

void sub_007B3880(void) {
    /* ecx = *(ebp - 0x18); tail 0x0040A000 */
    cd_ebp_load(0x007B3880u, -0x18, 0x0040A000u);
}

void sub_007B3888(void) {
    /* ecx = *(ebp - 0x18); tail 0x0040A000 */
    cd_ebp_load(0x007B3888u, -0x18, 0x0040A000u);
}

void sub_007B3890(void) {
    /* ecx = *(ebp - 0x14); tail 0x0040A000 */
    cd_ebp_load(0x007B3890u, -0x14, 0x0040A000u);
}

void sub_007B3898(void) {
    /* ecx = *(ebp - 0x10); tail 0x0040A000 */
    cd_ebp_load(0x007B3898u, -0x10, 0x0040A000u);
}

void sub_007B38A0(void) {
    /* ecx = *(ebp - 0x1C); tail 0x0040A000 */
    cd_ebp_load(0x007B38A0u, -0x1C, 0x0040A000u);
}

void sub_007B38A8(void) {
    /* ecx = *(ebp - 0x18); tail 0x0040A000 */
    cd_ebp_load(0x007B38A8u, -0x18, 0x0040A000u);
}

void sub_007B38B0(void) {
    /* ecx = *(ebp - 0x18); tail 0x0040A000 */
    cd_ebp_load(0x007B38B0u, -0x18, 0x0040A000u);
}

void sub_007B38B8(void) {
    /* ecx = *(ebp - 0x14); tail 0x0040A000 */
    cd_ebp_load(0x007B38B8u, -0x14, 0x0040A000u);
}

void sub_007B38C0(void) {
    /* GS cookie [edx - 0x24] from [edx + 0xC], vtable 0x0083D640, tail deleting destructor */
    cd_gs_cookie(0x007B38C0u, 0xC, -0x24, 0x0083D640u);
}

void sub_007B38E0(void) {
    /* ecx = ebp + 0x8; tail 0x0040A000 */
    cd_ebp_lea(0x007B38E0u, 0x8, 0x0040A000u);
}

void sub_007B38E8(void) {
    /* GS cookie [edx - 0xC] from [edx + 0xC], vtable 0x0083D6B8, tail deleting destructor */
    cd_gs_cookie(0x007B38E8u, 0xC, -0xC, 0x0083D6B8u);
}

void sub_007B3910(void) {
    /* ecx = *(ebp - 0x10); tail 0x0040A000 */
    cd_ebp_load(0x007B3910u, -0x10, 0x0040A000u);
}

void sub_007B3918(void) {
    /* ecx = *(ebp - 0x14); tail 0x0040A000 */
    cd_ebp_load(0x007B3918u, -0x14, 0x0040A000u);
}

void sub_007B3920(void) {
    /* ecx = *(ebp - 0x14); tail 0x0040A000 */
    cd_ebp_load(0x007B3920u, -0x14, 0x0040A000u);
}

void sub_007B3928(void) {
    /* ecx = *(ebp - 0x10); tail 0x0040A000 */
    cd_ebp_load(0x007B3928u, -0x10, 0x0040A000u);
}

void sub_007B3930(void) {
    /* GS cookie [edx - 0x14] from [edx + 0xC], vtable 0x0083D6E4, tail deleting destructor */
    cd_gs_cookie(0x007B3930u, 0xC, -0x14, 0x0083D6E4u);
}

void sub_007B3950(void) {
    /* ecx = ebp + 0x14; tail 0x0040A000 */
    cd_ebp_lea(0x007B3950u, 0x14, 0x0040A000u);
}

void sub_007B3958(void) {
    /* ecx = ebp - 0xD4; tail 0x0040A000 */
    cd_ebp_lea(0x007B3958u, -0xD4, 0x0040A000u);
}

void sub_007B3963(void) {
    /* ecx = *(ebp - 0x364); tail 0x0040A000 */
    cd_ebp_load(0x007B3963u, -0x364, 0x0040A000u);
}

void sub_007B396E(void) {
    /* ecx = *(ebp - 0x35C); tail 0x0040A000 */
    cd_ebp_load(0x007B396Eu, -0x35C, 0x0040A000u);
}

void sub_007B3979(void) {
    /* ecx = ebp - 0x74; tail 0x0040A000 */
    cd_ebp_lea(0x007B3979u, -0x74, 0x0040A000u);
}

void sub_007B3981(void) {
    /* ecx = ebp - 0xBC; tail 0x0040A000 */
    cd_ebp_lea(0x007B3981u, -0xBC, 0x0040A000u);
}

void sub_007B398C(void) {
    /* ecx = ebp - 0x2C; tail 0x0040A000 */
    cd_ebp_lea(0x007B398Cu, -0x2C, 0x0040A000u);
}

void sub_007B3994(void) {
    /* ecx = *(ebp - 0x36C); tail 0x0040A000 */
    cd_ebp_load(0x007B3994u, -0x36C, 0x0040A000u);
}

void sub_007B399F(void) {
    /* ecx = *(ebp - 0x358); tail 0x0040A000 */
    cd_ebp_load(0x007B399Fu, -0x358, 0x0040A000u);
}

void sub_007B39AA(void) {
    /* ecx = *(ebp - 0x354); tail 0x0040A000 */
    cd_ebp_load(0x007B39AAu, -0x354, 0x0040A000u);
}

void sub_007B39B5(void) {
    /* ecx = *(ebp - 0x350); tail 0x0040A000 */
    cd_ebp_load(0x007B39B5u, -0x350, 0x0040A000u);
}

void sub_007B39C0(void) {
    /* ecx = ebp - 0x2C; tail 0x0040A000 */
    cd_ebp_lea(0x007B39C0u, -0x2C, 0x0040A000u);
}

void sub_007B39C8(void) {
    /* ecx = *(ebp - 0x350); tail 0x0040A000 */
    cd_ebp_load(0x007B39C8u, -0x350, 0x0040A000u);
}

void sub_007B39D3(void) {
    /* ecx = *(ebp - 0x354); tail 0x0040A000 */
    cd_ebp_load(0x007B39D3u, -0x354, 0x0040A000u);
}

void sub_007B39DE(void) {
    /* ecx = ebp - 0x2C; tail 0x0040A000 */
    cd_ebp_lea(0x007B39DEu, -0x2C, 0x0040A000u);
}

void sub_007B39E6(void) {
    /* ecx = *(ebp - 0x350); tail 0x0040A000 */
    cd_ebp_load(0x007B39E6u, -0x350, 0x0040A000u);
}

void sub_007B39F1(void) {
    /* ecx = *(ebp - 0x354); tail 0x0040A000 */
    cd_ebp_load(0x007B39F1u, -0x354, 0x0040A000u);
}

void sub_007B39FC(void) {
    /* ecx = ebp - 0x2C; tail 0x0040A000 */
    cd_ebp_lea(0x007B39FCu, -0x2C, 0x0040A000u);
}

void sub_007B3A04(void) {
    /* ecx = ebp - 0x2C; tail 0x0040A000 */
    cd_ebp_lea(0x007B3A04u, -0x2C, 0x0040A000u);
}

void sub_007B3A0C(void) {
    /* ecx = ebp - 0x8C; tail 0x0040A000 */
    cd_ebp_lea(0x007B3A0Cu, -0x8C, 0x0040A000u);
}

void sub_007B3A17(void) {
    /* ecx = ebp - 0x2C; tail 0x0040A000 */
    cd_ebp_lea(0x007B3A17u, -0x2C, 0x0040A000u);
}

void sub_007B3A1F(void) {
    /* ecx = ebp - 0x8C; tail 0x0040A000 */
    cd_ebp_lea(0x007B3A1Fu, -0x8C, 0x0040A000u);
}

void sub_007B3A2A(void) {
    /* ecx = ebp - 0x2C; tail 0x0040A000 */
    cd_ebp_lea(0x007B3A2Au, -0x2C, 0x0040A000u);
}

void sub_007B3A32(void) {
    /* ecx = *(ebp - 0x350); tail 0x0040A000 */
    cd_ebp_load(0x007B3A32u, -0x350, 0x0040A000u);
}

void sub_007B3A3D(void) {
    /* ecx = *(ebp - 0x354); tail 0x0040A000 */
    cd_ebp_load(0x007B3A3Du, -0x354, 0x0040A000u);
}

void sub_007B3A48(void) {
    /* ecx = *(ebp - 0x358); tail 0x0040A000 */
    cd_ebp_load(0x007B3A48u, -0x358, 0x0040A000u);
}

void sub_007B3A53(void) {
    /* ecx = *(ebp - 0x364); tail 0x0040A000 */
    cd_ebp_load(0x007B3A53u, -0x364, 0x0040A000u);
}

void sub_007B3A5E(void) {
    /* ecx = ebp - 0x2C; tail 0x0040A000 */
    cd_ebp_lea(0x007B3A5Eu, -0x2C, 0x0040A000u);
}

void sub_007B3A66(void) {
    /* ecx = *(ebp - 0x350); tail 0x0040A000 */
    cd_ebp_load(0x007B3A66u, -0x350, 0x0040A000u);
}

void sub_007B3A71(void) {
    /* ecx = *(ebp - 0x354); tail 0x0040A000 */
    cd_ebp_load(0x007B3A71u, -0x354, 0x0040A000u);
}

void sub_007B3A7C(void) {
    /* ecx = ebp - 0x44; tail 0x0040A000 */
    cd_ebp_lea(0x007B3A7Cu, -0x44, 0x0040A000u);
}

void sub_007B3A84(void) {
    /* ecx = ebp - 0x5C; tail 0x0040A000 */
    cd_ebp_lea(0x007B3A84u, -0x5C, 0x0040A000u);
}

void sub_007B3A8C(void) {
    /* ecx = ebp - 0xA4; tail 0x0040A000 */
    cd_ebp_lea(0x007B3A8Cu, -0xA4, 0x0040A000u);
}

void sub_007B3A97(void) {
    /* ecx = ebp - 0x8C; tail 0x0040A000 */
    cd_ebp_lea(0x007B3A97u, -0x8C, 0x0040A000u);
}

void sub_007B3AA2(void) {
    /* ecx = ebp - 0x2C; tail 0x0040A000 */
    cd_ebp_lea(0x007B3AA2u, -0x2C, 0x0040A000u);
}

void sub_007B3AAA(void) {
    /* ecx = ebp - 0x11C; tail 0x0040A000 */
    cd_ebp_lea(0x007B3AAAu, -0x11C, 0x0040A000u);
}

void sub_007B3AB5(void) {
    /* ecx = ebp - 0xEC; tail 0x0040A000 */
    cd_ebp_lea(0x007B3AB5u, -0xEC, 0x0040A000u);
}

void sub_007B3AC0(void) {
    /* ecx = ebp - 0x134; tail 0x0040A000 */
    cd_ebp_lea(0x007B3AC0u, -0x134, 0x0040A000u);
}

void sub_007B3ACB(void) {
    /* ecx = *(ebp - 0x350); tail 0x0040A000 */
    cd_ebp_load(0x007B3ACBu, -0x350, 0x0040A000u);
}

void sub_007B3AD6(void) {
    /* ecx = ebp - 0x164; tail 0x0040A000 */
    cd_ebp_lea(0x007B3AD6u, -0x164, 0x0040A000u);
}

void sub_007B3AE1(void) {
    /* ecx = ebp - 0x14C; tail 0x0040A000 */
    cd_ebp_lea(0x007B3AE1u, -0x14C, 0x0040A000u);
}

void sub_007B3AEC(void) {
    /* ecx = ebp - 0x104; tail 0x0040A000 */
    cd_ebp_lea(0x007B3AECu, -0x104, 0x0040A000u);
}

void sub_007B3AF7(void) {
    /* ecx = *(ebp - 0x350); tail 0x0040A000 */
    cd_ebp_load(0x007B3AF7u, -0x350, 0x0040A000u);
}

void sub_007B3B02(void) {
    /* ecx = ebp - 0x17C; tail 0x0040A000 */
    cd_ebp_lea(0x007B3B02u, -0x17C, 0x0040A000u);
}

void sub_007B3B0D(void) {
    /* ecx = ebp - 0x254; tail 0x0040A000 */
    cd_ebp_lea(0x007B3B0Du, -0x254, 0x0040A000u);
}

void sub_007B3B18(void) {
    /* ecx = ebp - 0x194; tail 0x0040A000 */
    cd_ebp_lea(0x007B3B18u, -0x194, 0x0040A000u);
}

void sub_007B3B23(void) {
    /* ecx = ebp - 0x1AC; tail 0x0040A000 */
    cd_ebp_lea(0x007B3B23u, -0x1AC, 0x0040A000u);
}

void sub_007B3B2E(void) {
    /* ecx = ebp - 0x284; tail 0x0040A000 */
    cd_ebp_lea(0x007B3B2Eu, -0x284, 0x0040A000u);
}

void sub_007B3B39(void) {
    /* ecx = ebp - 0x32C; tail 0x0040A000 */
    cd_ebp_lea(0x007B3B39u, -0x32C, 0x0040A000u);
}

void sub_007B3B44(void) {
    /* ecx = *(ebp - 0x350); tail 0x0040A000 */
    cd_ebp_load(0x007B3B44u, -0x350, 0x0040A000u);
}

void sub_007B3B4F(void) {
    /* ecx = *(ebp - 0x354); tail 0x0040A000 */
    cd_ebp_load(0x007B3B4Fu, -0x354, 0x0040A000u);
}

void sub_007B3B5A(void) {
    /* ecx = *(ebp - 0x358); tail 0x0040A000 */
    cd_ebp_load(0x007B3B5Au, -0x358, 0x0040A000u);
}

void sub_007B3B65(void) {
    /* ecx = *(ebp - 0x35C); tail 0x0040A000 */
    cd_ebp_load(0x007B3B65u, -0x35C, 0x0040A000u);
}

void sub_007B3B70(void) {
    /* ecx = *(ebp - 0x350); tail 0x0040A000 */
    cd_ebp_load(0x007B3B70u, -0x350, 0x0040A000u);
}

void sub_007B3B7B(void) {
    /* ecx = *(ebp - 0x354); tail 0x0040A000 */
    cd_ebp_load(0x007B3B7Bu, -0x354, 0x0040A000u);
}

void sub_007B3B86(void) {
    /* ecx = *(ebp - 0x358); tail 0x0040A000 */
    cd_ebp_load(0x007B3B86u, -0x358, 0x0040A000u);
}

void sub_007B3B91(void) {
    /* ecx = ebp - 0x2B4; tail 0x0040A000 */
    cd_ebp_lea(0x007B3B91u, -0x2B4, 0x0040A000u);
}

void sub_007B3B9C(void) {
    /* ecx = ebp - 0x1C4; tail 0x0040A000 */
    cd_ebp_lea(0x007B3B9Cu, -0x1C4, 0x0040A000u);
}

void sub_007B3BA7(void) {
    /* ecx = ebp - 0x1F4; tail 0x0040A000 */
    cd_ebp_lea(0x007B3BA7u, -0x1F4, 0x0040A000u);
}

void sub_007B3BB2(void) {
    /* ecx = *(ebp - 0x350); tail 0x0040A000 */
    cd_ebp_load(0x007B3BB2u, -0x350, 0x0040A000u);
}

void sub_007B3BBD(void) {
    /* ecx = *(ebp - 0x354); tail 0x0040A000 */
    cd_ebp_load(0x007B3BBDu, -0x354, 0x0040A000u);
}

void sub_007B3BC8(void) {
    /* ecx = *(ebp - 0x358); tail 0x0040A000 */
    cd_ebp_load(0x007B3BC8u, -0x358, 0x0040A000u);
}

void sub_007B3BD3(void) {
    /* ecx = *(ebp - 0x35C); tail 0x0040A000 */
    cd_ebp_load(0x007B3BD3u, -0x35C, 0x0040A000u);
}

void sub_007B3BDE(void) {
    /* ecx = ebp - 0x23C; tail 0x0040A000 */
    cd_ebp_lea(0x007B3BDEu, -0x23C, 0x0040A000u);
}

void sub_007B3BE9(void) {
    /* ecx = ebp - 0x26C; tail 0x0040A000 */
    cd_ebp_lea(0x007B3BE9u, -0x26C, 0x0040A000u);
}

void sub_007B3BF4(void) {
    /* ecx = *(ebp - 0x350); tail 0x0040A000 */
    cd_ebp_load(0x007B3BF4u, -0x350, 0x0040A000u);
}

void sub_007B3BFF(void) {
    /* ecx = *(ebp - 0x354); tail 0x0040A000 */
    cd_ebp_load(0x007B3BFFu, -0x354, 0x0040A000u);
}

void sub_007B3C0A(void) {
    /* ecx = *(ebp - 0x358); tail 0x0040A000 */
    cd_ebp_load(0x007B3C0Au, -0x358, 0x0040A000u);
}

void sub_007B3C15(void) {
    /* ecx = *(ebp - 0x35C); tail 0x0040A000 */
    cd_ebp_load(0x007B3C15u, -0x35C, 0x0040A000u);
}

void sub_007B3C20(void) {
    /* ecx = ebp - 0x29C; tail 0x0040A000 */
    cd_ebp_lea(0x007B3C20u, -0x29C, 0x0040A000u);
}

void sub_007B3C2B(void) {
    /* ecx = ebp - 0x2CC; tail 0x0040A000 */
    cd_ebp_lea(0x007B3C2Bu, -0x2CC, 0x0040A000u);
}

void sub_007B3C36(void) {
    /* ecx = ebp - 0x344; tail 0x0040A000 */
    cd_ebp_lea(0x007B3C36u, -0x344, 0x0040A000u);
}

void sub_007B3C41(void) {
    /* ecx = *(ebp - 0x350); tail 0x0040A000 */
    cd_ebp_load(0x007B3C41u, -0x350, 0x0040A000u);
}

void sub_007B3C4C(void) {
    /* ecx = *(ebp - 0x354); tail 0x0040A000 */
    cd_ebp_load(0x007B3C4Cu, -0x354, 0x0040A000u);
}

void sub_007B3C57(void) {
    /* ecx = *(ebp - 0x358); tail 0x0040A000 */
    cd_ebp_load(0x007B3C57u, -0x358, 0x0040A000u);
}

void sub_007B3C62(void) {
    /* ecx = *(ebp - 0x35C); tail 0x0040A000 */
    cd_ebp_load(0x007B3C62u, -0x35C, 0x0040A000u);
}

void sub_007B3C6D(void) {
    /* ecx = ebp - 0x2FC; tail 0x0040A000 */
    cd_ebp_lea(0x007B3C6Du, -0x2FC, 0x0040A000u);
}
