#define RECOMP_GENERATED_CODE

#include "functions.h"
#include "crashday_thunks.h"

void sub_007B2918(void) {
    /* ecx = *(ebp - 0x18); tail 0x0040A000 */
    cd_ebp_load(0x007B2918u, -0x18, 0x0040A000u);
}

void sub_007B2920(void) {
    /* GS cookie [edx - 0x30] from [edx - 0x2C], vtable 0x0083C708, tail deleting destructor */
    cd_gs_cookie(0x007B2920u, -0x2C, -0x30, 0x0083C708u);
}

void sub_007B2940(void) {
    /* ecx = *(ebp - 0x10); tail 0x0040A000 */
    cd_ebp_load(0x007B2940u, -0x10, 0x0040A000u);
}

void sub_007B2948(void) {
    /* ecx = *(ebp - 0x1C); tail 0x0040A000 */
    cd_ebp_load(0x007B2948u, -0x1C, 0x0040A000u);
}

void sub_007B2950(void) {
    /* ecx = *(ebp - 0x1C); tail 0x0040A000 */
    cd_ebp_load(0x007B2950u, -0x1C, 0x0040A000u);
}

void sub_007B2958(void) {
    /* ecx = *(ebp - 0x10); tail 0x0040A000 */
    cd_ebp_load(0x007B2958u, -0x10, 0x0040A000u);
}

void sub_007B2960(void) {
    /* ecx = *(ebp - 0x1C); tail 0x0040A000 */
    cd_ebp_load(0x007B2960u, -0x1C, 0x0040A000u);
}

void sub_007B2968(void) {
    /* ecx = *(ebp - 0x10); tail 0x0040A000 */
    cd_ebp_load(0x007B2968u, -0x10, 0x0040A000u);
}

void sub_007B2970(void) {
    /* ecx = *(ebp - 0x1C); tail 0x0040A000 */
    cd_ebp_load(0x007B2970u, -0x1C, 0x0040A000u);
}

void sub_007B2978(void) {
    /* ecx = *(ebp - 0x18); tail 0x0040A000 */
    cd_ebp_load(0x007B2978u, -0x18, 0x0040A000u);
}

void sub_007B2980(void) {
    /* GS cookie [edx - 0x20] from [edx + 0xC], vtable 0x0083C7B0, tail deleting destructor */
    cd_gs_cookie(0x007B2980u, 0xC, -0x20, 0x0083C7B0u);
}

void sub_007B29A0(void) {
    /* ecx = ebp - 0x68; tail 0x0041A4B0 */
    cd_ebp_lea(0x007B29A0u, -0x68, 0x0041A4B0u);
}

void sub_007B29A8(void) {
    /* ecx = ebp - 0x50; tail 0x0041A4B0 */
    cd_ebp_lea(0x007B29A8u, -0x50, 0x0041A4B0u);
}

void sub_007B29B0(void) {
    /* ecx = ebp - 0x44; tail 0x0041A4B0 */
    cd_ebp_lea(0x007B29B0u, -0x44, 0x0041A4B0u);
}

void sub_007B29B8(void) {
    /* ecx = ebp - 0x2C; tail 0x0040A000 */
    cd_ebp_lea(0x007B29B8u, -0x2C, 0x0040A000u);
}

void sub_007B29C0(void) {
    /* ecx = ebp - 0x5C; tail 0x0041A4B0 */
    cd_ebp_lea(0x007B29C0u, -0x5C, 0x0041A4B0u);
}

void sub_007B29C8(void) {
    /* ecx = ebp - 0x38; tail 0x0041A4B0 */
    cd_ebp_lea(0x007B29C8u, -0x38, 0x0041A4B0u);
}

void sub_007B29D0(void) {
    /* GS cookies [edx - 0x78] and [edx - 0x8] from [edx - 0x74], eax += 0x8, vtable 0x0083C828, tail deleting destructor */
    cd_gs_cookie2(0x007B29D0u, -0x74, -0x78, 0x8, -0x8, 0x0083C828u);
}

void sub_007B2A00(void) {
    /* ecx = *(ebp - 0x10); tail 0x0040B330 */
    cd_ebp_load(0x007B2A00u, -0x10, 0x0040B330u);
}

void sub_007B2A08(void) {
    uint32_t _cf = 0;
    int _df = 1;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    uint32_t _itail_tgt = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x007B2A08u);

L_007B2A08:
    eax = MEM32(ebp + (-0x14)); /* 0x007B2A08: mov eax, dword ptr [ebp - 0x14] */
    PUSH32(esp, eax); /* 0x007B2A0B: push eax */
    RECOMP_ICALL(MEM32(0x7CC694)); /* 0x007B2A0C: call dword ptr [0x7cc694] */
    RECOMP_FLAGS_IN();
    ecx = POP32_VAL(esp); /* 0x007B2A12: pop ecx */
    RECOMP_FLAGS_OUT(); esp += 4; { RECOMP_REGS_OUT(); return; } /* 0x007B2A13: ret  */
    RECOMP_REGS_OUT();
}

void sub_007B2A14(void) {
    /* ecx = *(ebp - 0x14); tail 0x00419B40 */
    cd_ebp_load(0x007B2A14u, -0x14, 0x00419B40u);
}

void sub_007B2A1C(void) {
    uint32_t _cf = 0;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x007B2A1Cu);
    ecx = MEM32(ebp + (-0x14)); /* 0x007B2A1C: mov ecx, dword ptr [ebp - 0x14] */
    _flag_a = (uint32_t)(ecx); _flag_b = (uint32_t)(4);
    _cf = (uint32_t)((uint32_t)(_flag_a + _flag_b) < (uint32_t)_flag_a);
    ecx = ecx + 4; /* 0x007B2A1F: add ecx, 4 */
    _flag_k = FK_ADD;
    RECOMP_ITAIL(0x0040A000u); { RECOMP_REGS_OUT(); return; }
}

void sub_007B2A27(void) {
    /* GS cookie [edx - 0x14] from [edx + 0xC], vtable 0x0083C87C, tail deleting destructor */
    cd_gs_cookie(0x007B2A27u, 0xC, -0x14, 0x0083C87Cu);
}

void sub_007B2A50(void) {
    /* ecx = *(ebp - 0x14); tail 0x0040B330 */
    cd_ebp_load(0x007B2A50u, -0x14, 0x0040B330u);
}

void sub_007B2A58(void) {
    /* ecx = *(ebp - 0x10); tail 0x0040B140 */
    cd_ebp_load(0x007B2A58u, -0x10, 0x0040B140u);
}

void sub_007B2A60(void) {
    /* ecx = *(ebp - 0x14); tail 0x0040B330 */
    cd_ebp_load(0x007B2A60u, -0x14, 0x0040B330u);
}

void sub_007B2A68(void) {
    uint32_t _cf = 0;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x007B2A68u);
    ecx = MEM32(ebp + (-0x10)); /* 0x007B2A68: mov ecx, dword ptr [ebp - 0x10] */
    _flag_a = (uint32_t)(ecx); _flag_b = (uint32_t)(4);
    _cf = (uint32_t)((uint32_t)(_flag_a + _flag_b) < (uint32_t)_flag_a);
    ecx = ecx + 4; /* 0x007B2A6B: add ecx, 4 */
    _flag_k = FK_ADD;
    RECOMP_ITAIL(0x0040B140u); { RECOMP_REGS_OUT(); return; }
}

void sub_007B2A73(void) {
    /* ecx = *(ebp - 0x14); tail 0x0040B330 */
    cd_ebp_load(0x007B2A73u, -0x14, 0x0040B330u);
}

void sub_007B2A7B(void) {
    uint32_t _cf = 0;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x007B2A7Bu);
    ecx = MEM32(ebp + (-0x10)); /* 0x007B2A7B: mov ecx, dword ptr [ebp - 0x10] */
    _flag_a = (uint32_t)(ecx); _flag_b = (uint32_t)(8);
    _cf = (uint32_t)((uint32_t)(_flag_a + _flag_b) < (uint32_t)_flag_a);
    ecx = ecx + 8; /* 0x007B2A7E: add ecx, 8 */
    _flag_k = FK_ADD;
    RECOMP_ITAIL(0x0040B140u); { RECOMP_REGS_OUT(); return; }
}

void sub_007B2A86(void) {
    /* ecx = ebp + 0xC; tail 0x0040B140 */
    cd_ebp_lea(0x007B2A86u, 0xC, 0x0040B140u);
}

void sub_007B2A8E(void) {
    /* ecx = ebp + 0xC; tail 0x0040B330 */
    cd_ebp_lea(0x007B2A8Eu, 0xC, 0x0040B330u);
}

void sub_007B2A96(void) {
    /* ecx = ebp + 0x10; tail 0x0040B140 */
    cd_ebp_lea(0x007B2A96u, 0x10, 0x0040B140u);
}

void sub_007B2A9E(void) {
    /* ecx = ebp + 0x10; tail 0x0040B330 */
    cd_ebp_lea(0x007B2A9Eu, 0x10, 0x0040B330u);
}

void sub_007B2AA6(void) {
    /* ecx = ebp + 0x10; tail 0x0040B140 */
    cd_ebp_lea(0x007B2AA6u, 0x10, 0x0040B140u);
}

void sub_007B2AAE(void) {
    /* ecx = ebp + 0x10; tail 0x0040B330 */
    cd_ebp_lea(0x007B2AAEu, 0x10, 0x0040B330u);
}

void sub_007B2AB6(void) {
    /* GS cookie [edx - 0x18] from [edx + 0xC], vtable 0x0083C8C0, tail deleting destructor */
    cd_gs_cookie(0x007B2AB6u, 0xC, -0x18, 0x0083C8C0u);
}

void sub_007B2AE0(void) {
    /* ecx = *(ebp - 0x10); tail 0x0040B330 */
    cd_ebp_load(0x007B2AE0u, -0x10, 0x0040B330u);
}

void sub_007B2AE8(void) {
    /* ecx = *(ebp - 0x14); tail 0x0040B140 */
    cd_ebp_load(0x007B2AE8u, -0x14, 0x0040B140u);
}

void sub_007B2AF0(void) {
    /* ecx = *(ebp - 0x10); tail 0x0040B330 */
    cd_ebp_load(0x007B2AF0u, -0x10, 0x0040B330u);
}

void sub_007B2AF8(void) {
    uint32_t _cf = 0;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x007B2AF8u);
    ecx = MEM32(ebp + (-0x14)); /* 0x007B2AF8: mov ecx, dword ptr [ebp - 0x14] */
    _flag_a = (uint32_t)(ecx); _flag_b = (uint32_t)(4);
    _cf = (uint32_t)((uint32_t)(_flag_a + _flag_b) < (uint32_t)_flag_a);
    ecx = ecx + 4; /* 0x007B2AFB: add ecx, 4 */
    _flag_k = FK_ADD;
    RECOMP_ITAIL(0x0040B140u); { RECOMP_REGS_OUT(); return; }
}

void sub_007B2B03(void) {
    /* ecx = *(ebp - 0x10); tail 0x0040B330 */
    cd_ebp_load(0x007B2B03u, -0x10, 0x0040B330u);
}

void sub_007B2B0B(void) {
    uint32_t _cf = 0;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x007B2B0Bu);
    ecx = MEM32(ebp + (-0x14)); /* 0x007B2B0B: mov ecx, dword ptr [ebp - 0x14] */
    _flag_a = (uint32_t)(ecx); _flag_b = (uint32_t)(8);
    _cf = (uint32_t)((uint32_t)(_flag_a + _flag_b) < (uint32_t)_flag_a);
    ecx = ecx + 8; /* 0x007B2B0E: add ecx, 8 */
    _flag_k = FK_ADD;
    RECOMP_ITAIL(0x0040B140u); { RECOMP_REGS_OUT(); return; }
}

void sub_007B2B16(void) {
    /* ecx = ebp - 0x10; tail 0x0040B140 */
    cd_ebp_lea(0x007B2B16u, -0x10, 0x0040B140u);
}

void sub_007B2B1E(void) {
    /* ecx = ebp - 0x10; tail 0x0040B330 */
    cd_ebp_lea(0x007B2B1Eu, -0x10, 0x0040B330u);
}

void sub_007B2B26(void) {
    /* ecx = ebp + 0x8; tail 0x0040B140 */
    cd_ebp_lea(0x007B2B26u, 0x8, 0x0040B140u);
}

void sub_007B2B2E(void) {
    /* ecx = ebp + 0x8; tail 0x0040B330 */
    cd_ebp_lea(0x007B2B2Eu, 0x8, 0x0040B330u);
}

void sub_007B2B36(void) {
    /* ecx = ebp + 0x10; tail 0x0040B140 */
    cd_ebp_lea(0x007B2B36u, 0x10, 0x0040B140u);
}

void sub_007B2B3E(void) {
    /* ecx = ebp + 0x10; tail 0x0040B330 */
    cd_ebp_lea(0x007B2B3Eu, 0x10, 0x0040B330u);
}

void sub_007B2B46(void) {
    /* GS cookie [edx - 0x18] from [edx + 0xC], vtable 0x0083C948, tail deleting destructor */
    cd_gs_cookie(0x007B2B46u, 0xC, -0x18, 0x0083C948u);
}

void sub_007B2B70(void) {
    /* ecx = *(ebp - 0x10); tail 0x005E4020 */
    cd_ebp_load(0x007B2B70u, -0x10, 0x005E4020u);
}

void sub_007B2B78(void) {
    uint32_t _cf = 0;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x007B2B78u);
    ecx = MEM32(ebp + (-0x10)); /* 0x007B2B78: mov ecx, dword ptr [ebp - 0x10] */
    _flag_a = (uint32_t)(ecx); _flag_b = (uint32_t)(0x14u);
    _cf = (uint32_t)((uint32_t)(_flag_a + _flag_b) < (uint32_t)_flag_a);
    ecx = ecx + 0x14u; /* 0x007B2B7B: add ecx, 0x14 */
    _flag_k = FK_ADD;
    RECOMP_ITAIL(0x005E4080u); { RECOMP_REGS_OUT(); return; }
}

void sub_007B2B83(void) {
    /* ecx = *(ebp - 0x14); tail 0x0040B340 */
    cd_ebp_load(0x007B2B83u, -0x14, 0x0040B340u);
}

void sub_007B2B8B(void) {
    /* ecx = *(ebp - 0x14); tail 0x0040B2E0 */
    cd_ebp_load(0x007B2B8Bu, -0x14, 0x0040B2E0u);
}

void sub_007B2B93(void) {
    /* ecx = *(ebp - 0x14); tail 0x0040B290 */
    cd_ebp_load(0x007B2B93u, -0x14, 0x0040B290u);
}

void sub_007B2B9B(void) {
    /* ecx = *(ebp - 0x14); tail 0x0040B220 */
    cd_ebp_load(0x007B2B9Bu, -0x14, 0x0040B220u);
}

void sub_007B2BA3(void) {
    uint32_t _cf = 0;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x007B2BA3u);
    ecx = MEM32(ebp + (-0x10)); /* 0x007B2BA3: mov ecx, dword ptr [ebp - 0x10] */
    _flag_a = (uint32_t)(ecx); _flag_b = (uint32_t)(0x28u);
    _cf = (uint32_t)((uint32_t)(_flag_a + _flag_b) < (uint32_t)_flag_a);
    ecx = ecx + 0x28u; /* 0x007B2BA6: add ecx, 0x28 */
    _flag_k = FK_ADD;
    RECOMP_ITAIL(0x0040A700u); { RECOMP_REGS_OUT(); return; }
}

void sub_007B2BAE(void) {
    /* GS cookie [edx - 0x14] from [edx + 0xC], vtable 0x0083C9D0, tail deleting destructor */
    cd_gs_cookie(0x007B2BAEu, 0xC, -0x14, 0x0083C9D0u);
}

void sub_007B2BD0(void) {
    /* ecx = *(ebp - 0x10); tail 0x005E4020 */
    cd_ebp_load(0x007B2BD0u, -0x10, 0x005E4020u);
}

void sub_007B2BD8(void) {
    uint32_t _cf = 0;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x007B2BD8u);
    ecx = MEM32(ebp + (-0x10)); /* 0x007B2BD8: mov ecx, dword ptr [ebp - 0x10] */
    _flag_a = (uint32_t)(ecx); _flag_b = (uint32_t)(0x14u);
    _cf = (uint32_t)((uint32_t)(_flag_a + _flag_b) < (uint32_t)_flag_a);
    ecx = ecx + 0x14u; /* 0x007B2BDB: add ecx, 0x14 */
    _flag_k = FK_ADD;
    RECOMP_ITAIL(0x005E4080u); { RECOMP_REGS_OUT(); return; }
}

void sub_007B2BE3(void) {
    uint32_t _cf = 0;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x007B2BE3u);
    ecx = MEM32(ebp + (-0x10)); /* 0x007B2BE3: mov ecx, dword ptr [ebp - 0x10] */
    _flag_a = (uint32_t)(ecx); _flag_b = (uint32_t)(0x28u);
    _cf = (uint32_t)((uint32_t)(_flag_a + _flag_b) < (uint32_t)_flag_a);
    ecx = ecx + 0x28u; /* 0x007B2BE6: add ecx, 0x28 */
    _flag_k = FK_ADD;
    RECOMP_ITAIL(0x0040A700u); { RECOMP_REGS_OUT(); return; }
}

void sub_007B2BEE(void) {
    /* ecx = *(ebp - 0x14); tail 0x0040B220 */
    cd_ebp_load(0x007B2BEEu, -0x14, 0x0040B220u);
}

void sub_007B2BF6(void) {
    /* ecx = *(ebp - 0x14); tail 0x0040B290 */
    cd_ebp_load(0x007B2BF6u, -0x14, 0x0040B290u);
}

void sub_007B2BFE(void) {
    /* ecx = *(ebp - 0x14); tail 0x0040B2E0 */
    cd_ebp_load(0x007B2BFEu, -0x14, 0x0040B2E0u);
}

void sub_007B2C06(void) {
    /* ecx = *(ebp - 0x14); tail 0x0040B340 */
    cd_ebp_load(0x007B2C06u, -0x14, 0x0040B340u);
}

void sub_007B2C0E(void) {
    /* ecx = *(ebp - 0x18); tail 0x005EB980 */
    cd_ebp_load(0x007B2C0Eu, -0x18, 0x005EB980u);
}

void sub_007B2C16(void) {
    /* ecx = *(ebp - 0x18); tail 0x005EB960 */
    cd_ebp_load(0x007B2C16u, -0x18, 0x005EB960u);
}

void sub_007B2C1E(void) {
    /* GS cookie [edx - 0x18] from [edx + 0xC], vtable 0x0083CA30, tail deleting destructor */
    cd_gs_cookie(0x007B2C1Eu, 0xC, -0x18, 0x0083CA30u);
}

void sub_007B2C40(void) {
    /* ecx = ebp - 0x438; tail 0x005F3D00 */
    cd_ebp_lea(0x007B2C40u, -0x438, 0x005F3D00u);
}

void sub_007B2C4B(void) {
    /* ecx = ebp - 0x424; tail 0x00419790 */
    cd_ebp_lea(0x007B2C4Bu, -0x424, 0x00419790u);
}

void sub_007B2C56(void) {
    /* GS cookies [edx - 0x458] and [edx - 0x8] from [edx - 0x454], eax += 0xC, vtable 0x0083CAA0, tail deleting destructor */
    cd_gs_cookie2(0x007B2C56u, -0x454, -0x458, 0xC, -0x8, 0x0083CAA0u);
}

void sub_007B2C90(void) {
    /* ecx = *(ebp - 0x18); tail 0x0040A000 */
    cd_ebp_load(0x007B2C90u, -0x18, 0x0040A000u);
}

void sub_007B2C98(void) {
    /* ecx = *(ebp - 0x14); tail 0x0040A000 */
    cd_ebp_load(0x007B2C98u, -0x14, 0x0040A000u);
}

void sub_007B2CA0(void) {
    /* GS cookie [edx - 0x28] from [edx - 0x24], vtable 0x0083CAD4, tail deleting destructor */
    cd_gs_cookie(0x007B2CA0u, -0x24, -0x28, 0x0083CAD4u);
}

void sub_007B2CC0(void) {
    /* ecx = ebp - 0x30; tail 0x005F3D00 */
    cd_ebp_lea(0x007B2CC0u, -0x30, 0x005F3D00u);
}

void sub_007B2CC8(void) {
    /* ecx = ebp - 0x1C; tail 0x00419790 */
    cd_ebp_lea(0x007B2CC8u, -0x1C, 0x00419790u);
}

void sub_007B2CD0(void) {
    /* ecx = *(ebp - 0x34); tail 0x0040A000 */
    cd_ebp_load(0x007B2CD0u, -0x34, 0x0040A000u);
}

void sub_007B2CD8(void) {
    /* ecx = *(ebp - 0x3C); tail 0x0040A000 */
    cd_ebp_load(0x007B2CD8u, -0x3C, 0x0040A000u);
}

void sub_007B2CE0(void) {
    /* GS cookie [edx - 0x40] from [edx - 0x3C], vtable 0x0083CB08, tail deleting destructor */
    cd_gs_cookie(0x007B2CE0u, -0x3C, -0x40, 0x0083CB08u);
}

void sub_007B2D00(void) {
    /* tail 0x00409980 */
    cd_tail(0x007B2D00u, 0x00409980u);
}

void sub_007B2D05(void) {
    /* GS cookie [edx - 0x18] from [edx + 0xC], vtable 0x0083CB4C, tail deleting destructor */
    cd_gs_cookie(0x007B2D05u, 0xC, -0x18, 0x0083CB4Cu);
}

void sub_007B2D20(void) {
    /* GS cookie [edx - 0x20] from [edx + 0xC], vtable 0x0083CBAC, tail deleting destructor */
    cd_gs_cookie(0x007B2D20u, 0xC, -0x20, 0x0083CBACu);
}

void sub_007B2D40(void) {
    /* GS cookie [edx - 0x1C] from [edx + 0xC], vtable 0x0083CC04, tail deleting destructor */
    cd_gs_cookie(0x007B2D40u, 0xC, -0x1C, 0x0083CC04u);
}

void sub_007B2D60(void) {
    /* ecx = *(ebp - 0x18); tail 0x0040A000 */
    cd_ebp_load(0x007B2D60u, -0x18, 0x0040A000u);
}

void sub_007B2D68(void) {
    /* ecx = *(ebp - 0x1C); tail 0x0040A000 */
    cd_ebp_load(0x007B2D68u, -0x1C, 0x0040A000u);
}

void sub_007B2D70(void) {
    /* ecx = *(ebp - 0x1C); tail 0x0040A000 */
    cd_ebp_load(0x007B2D70u, -0x1C, 0x0040A000u);
}

void sub_007B2D78(void) {
    /* ecx = *(ebp - 0x18); tail 0x0040A000 */
    cd_ebp_load(0x007B2D78u, -0x18, 0x0040A000u);
}

void sub_007B2D80(void) {
    /* ecx = *(ebp - 0x1C); tail 0x0040A000 */
    cd_ebp_load(0x007B2D80u, -0x1C, 0x0040A000u);
}

void sub_007B2D88(void) {
    /* ecx = *(ebp - 0x18); tail 0x0040A000 */
    cd_ebp_load(0x007B2D88u, -0x18, 0x0040A000u);
}

void sub_007B2D90(void) {
    /* GS cookie [edx - 0x1C] from [edx + 0xC], vtable 0x0083CC5C, tail deleting destructor */
    cd_gs_cookie(0x007B2D90u, 0xC, -0x1C, 0x0083CC5Cu);
}

void sub_007B2DB0(void) {
    /* ecx = *(ebp - 0x18); tail 0x0040A000 */
    cd_ebp_load(0x007B2DB0u, -0x18, 0x0040A000u);
}

void sub_007B2DB8(void) {
    /* ecx = *(ebp - 0x1C); tail 0x0040A000 */
    cd_ebp_load(0x007B2DB8u, -0x1C, 0x0040A000u);
}

void sub_007B2DC0(void) {
    /* GS cookie [edx - 0x2C] from [edx + 0xC], vtable 0x0083CCB0, tail deleting destructor */
    cd_gs_cookie(0x007B2DC0u, 0xC, -0x2C, 0x0083CCB0u);
}

void sub_007B2DE0(void) {
    /* ecx = *(ebp - 0x10); tail 0x005FA9D0 */
    cd_ebp_load(0x007B2DE0u, -0x10, 0x005FA9D0u);
}

void sub_007B2DE8(void) {
    /* GS cookie [edx - 0xC] from [edx + 0xC], vtable 0x0083CCE4, tail deleting destructor */
    cd_gs_cookie(0x007B2DE8u, 0xC, -0xC, 0x0083CCE4u);
}

void sub_007B2E10(void) {
    /* ecx = 0x00865DF0; tail 0x0040A000 */
    cd_ecx_set(0x007B2E10u, 0x00865DF0u, 0x0040A000u);
}

void sub_007B2E1A(void) {
    /* ecx = 0x00865E08; tail 0x0040A000 */
    cd_ecx_set(0x007B2E1Au, 0x00865E08u, 0x0040A000u);
}

void sub_007B2E24(void) {
    /* GS cookie [edx - 0x4] from [edx + 0xC], vtable 0x0083CD10, tail deleting destructor */
    cd_gs_cookie(0x007B2E24u, 0xC, -0x4, 0x0083CD10u);
}

void sub_007B2E40(void) {
    /* ecx = *(ebp - 0x14); tail 0x0040A000 */
    cd_ebp_load(0x007B2E40u, -0x14, 0x0040A000u);
}

void sub_007B2E48(void) {
    /* ecx = *(ebp - 0x10); tail 0x005FA9D0 */
    cd_ebp_load(0x007B2E48u, -0x10, 0x005FA9D0u);
}

void sub_007B2E50(void) {
    /* GS cookie [edx - 0x10] from [edx + 0xC], vtable 0x0083CD44, tail deleting destructor */
    cd_gs_cookie(0x007B2E50u, 0xC, -0x10, 0x0083CD44u);
}
