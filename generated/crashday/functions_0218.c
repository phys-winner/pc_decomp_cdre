#define RECOMP_GENERATED_CODE

#include "functions.h"
#include "crashday_thunks.h"

void sub_007AEE1A(void) {
    /* ecx = ebp - 0x54; tail 0x005D7D50 */
    cd_ebp_lea(0x007AEE1Au, -0x54, 0x005D7D50u);
}

void sub_007AEE22(void) {
    /* ecx = ebp - 0x5C; tail 0x005D7C40 */
    cd_ebp_lea(0x007AEE22u, -0x5C, 0x005D7C40u);
}

void sub_007AEE2A(void) {
    /* ecx = ebp - 0x54; tail 0x005D7D50 */
    cd_ebp_lea(0x007AEE2Au, -0x54, 0x005D7D50u);
}

void sub_007AEE32(void) {
    uint32_t _cf = 0;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x007AEE32u);
    ecx = MEM32(ebp + (-0x28)); /* 0x007AEE32: mov ecx, dword ptr [ebp - 0x28] */
    _flag_a = (uint32_t)(ecx); _flag_b = (uint32_t)(4);
    _cf = (uint32_t)((uint32_t)(_flag_a + _flag_b) < (uint32_t)_flag_a);
    ecx = ecx + 4; /* 0x007AEE35: add ecx, 4 */
    _flag_k = FK_ADD;
    RECOMP_ITAIL(0x005D6D20u); { RECOMP_REGS_OUT(); return; }
}

void sub_007AEE3D(void) {
    /* GS cookie [edx - 0x64] from [edx + 0xC], vtable 0x00838798, tail deleting destructor */
    cd_gs_cookie(0x007AEE3Du, 0xC, -0x64, 0x00838798u);
}

void sub_007AEE60(void) {
    /* ecx = ebp - 0x30; tail 0x005F3D00 */
    cd_ebp_lea(0x007AEE60u, -0x30, 0x005F3D00u);
}

void sub_007AEE68(void) {
    /* ecx = ebp - 0x1C; tail 0x00419790 */
    cd_ebp_lea(0x007AEE68u, -0x1C, 0x00419790u);
}

void sub_007AEE70(void) {
    /* GS cookie [edx - 0x2C] from [edx + 0xC], vtable 0x00838828, tail deleting destructor */
    cd_gs_cookie(0x007AEE70u, 0xC, -0x2C, 0x00838828u);
}

void sub_007AEE90(void) {
    /* ecx = *(ebp - 0x40); tail 0x0040A000 */
    cd_ebp_load(0x007AEE90u, -0x40, 0x0040A000u);
}

void sub_007AEE98(void) {
    /* ecx = *(ebp - 0x38); tail 0x0040A000 */
    cd_ebp_load(0x007AEE98u, -0x38, 0x0040A000u);
}

void sub_007AEEA0(void) {
    /* ecx = ebp - 0x30; tail 0x005F3D00 */
    cd_ebp_lea(0x007AEEA0u, -0x30, 0x005F3D00u);
}

void sub_007AEEA8(void) {
    /* ecx = ebp - 0x1C; tail 0x00419790 */
    cd_ebp_lea(0x007AEEA8u, -0x1C, 0x00419790u);
}

void sub_007AEEB0(void) {
    /* GS cookie [edx - 0x48] from [edx - 0x44], vtable 0x0083885C, tail deleting destructor */
    cd_gs_cookie(0x007AEEB0u, -0x44, -0x48, 0x0083885Cu);
}

void sub_007AEED0(void) {
    /* ecx = *(ebp - 0x48); tail 0x0040A000 */
    cd_ebp_load(0x007AEED0u, -0x48, 0x0040A000u);
}

void sub_007AEED8(void) {
    /* ecx = *(ebp - 0x4C); tail 0x0040A000 */
    cd_ebp_load(0x007AEED8u, -0x4C, 0x0040A000u);
}

void sub_007AEEE0(void) {
    /* ecx = ebp - 0x30; tail 0x005F3D00 */
    cd_ebp_lea(0x007AEEE0u, -0x30, 0x005F3D00u);
}

void sub_007AEEE8(void) {
    /* ecx = *(ebp - 0x4C); tail 0x0040A000 */
    cd_ebp_load(0x007AEEE8u, -0x4C, 0x0040A000u);
}

void sub_007AEEF0(void) {
    /* ecx = *(ebp - 0x50); tail 0x0040A000 */
    cd_ebp_load(0x007AEEF0u, -0x50, 0x0040A000u);
}

void sub_007AEEF8(void) {
    /* ecx = ebp - 0x1C; tail 0x00419790 */
    cd_ebp_lea(0x007AEEF8u, -0x1C, 0x00419790u);
}

void sub_007AEF00(void) {
    /* GS cookie [edx - 0x58] from [edx - 0x54], vtable 0x008388A0, tail deleting destructor */
    cd_gs_cookie(0x007AEF00u, -0x54, -0x58, 0x008388A0u);
}

void sub_007AEF20(void) {
    /* ecx = ebp - 0x30; tail 0x005F3D00 */
    cd_ebp_lea(0x007AEF20u, -0x30, 0x005F3D00u);
}

void sub_007AEF28(void) {
    /* ecx = ebp - 0x1C; tail 0x00419790 */
    cd_ebp_lea(0x007AEF28u, -0x1C, 0x00419790u);
}

void sub_007AEF30(void) {
    /* GS cookie [edx - 0x30] from [edx + 0xC], vtable 0x00838918, tail deleting destructor */
    cd_gs_cookie(0x007AEF30u, 0xC, -0x30, 0x00838918u);
}

void sub_007AEF50(void) {
    /* ecx = ebp - 0x34; tail 0x005F3D00 */
    cd_ebp_lea(0x007AEF50u, -0x34, 0x005F3D00u);
}

void sub_007AEF58(void) {
    /* ecx = ebp - 0x20; tail 0x00419790 */
    cd_ebp_lea(0x007AEF58u, -0x20, 0x00419790u);
}

void sub_007AEF60(void) {
    /* GS cookie [edx - 0x3C] from [edx + 0xC], vtable 0x0083894C, tail deleting destructor */
    cd_gs_cookie(0x007AEF60u, 0xC, -0x3C, 0x0083894Cu);
}

void sub_007AEF80(void) {
    /* ecx = ebp - 0x30; tail 0x005F3D00 */
    cd_ebp_lea(0x007AEF80u, -0x30, 0x005F3D00u);
}

void sub_007AEF88(void) {
    /* GS cookie [edx - 0x2C] from [edx + 0xC], vtable 0x00838980, tail deleting destructor */
    cd_gs_cookie(0x007AEF88u, 0xC, -0x2C, 0x00838980u);
}

void sub_007AEFB0(void) {
    /* ecx = ebp - 0x3C; tail 0x005F3D00 */
    cd_ebp_lea(0x007AEFB0u, -0x3C, 0x005F3D00u);
}

void sub_007AEFB8(void) {
    /* ecx = ebp - 0x5C; tail 0x005F3D00 */
    cd_ebp_lea(0x007AEFB8u, -0x5C, 0x005F3D00u);
}

void sub_007AEFC0(void) {
    /* ecx = ebp - 0x48; tail 0x00419790 */
    cd_ebp_lea(0x007AEFC0u, -0x48, 0x00419790u);
}

void sub_007AEFC8(void) {
    uint32_t _cf = 0;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x007AEFC8u);
    ecx = MEM32(ebp + (-0x10)); /* 0x007AEFC8: mov ecx, dword ptr [ebp - 0x10] */
    _flag_a = (uint32_t)(ecx); _flag_b = (uint32_t)(0x14u);
    _cf = (uint32_t)((uint32_t)(_flag_a + _flag_b) < (uint32_t)_flag_a);
    ecx = ecx + 0x14u; /* 0x007AEFCB: add ecx, 0x14 */
    _flag_k = FK_ADD;
    RECOMP_ITAIL(0x00419790u); { RECOMP_REGS_OUT(); return; }
}

void sub_007AEFD3(void) {
    /* ecx = *(ebp - 0x14); tail 0x005F3D00 */
    cd_ebp_load(0x007AEFD3u, -0x14, 0x005F3D00u);
}

void sub_007AEFDB(void) {
    /* ecx = ebp - 0x28; tail 0x00419790 */
    cd_ebp_lea(0x007AEFDBu, -0x28, 0x00419790u);
}

void sub_007AEFE3(void) {
    /* GS cookie [edx - 0x64] from [edx + 0xC], vtable 0x008389AC, tail deleting destructor */
    cd_gs_cookie(0x007AEFE3u, 0xC, -0x64, 0x008389ACu);
}

void sub_007AF000(void) {
    uint32_t _cf = 0;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x007AF000u);
    ecx = MEM32(ebp + (-0x10)); /* 0x007AF000: mov ecx, dword ptr [ebp - 0x10] */
    _flag_a = (uint32_t)(ecx); _flag_b = (uint32_t)(0x14u);
    _cf = (uint32_t)((uint32_t)(_flag_a + _flag_b) < (uint32_t)_flag_a);
    ecx = ecx + 0x14u; /* 0x007AF003: add ecx, 0x14 */
    _flag_k = FK_ADD;
    RECOMP_ITAIL(0x00419790u); { RECOMP_REGS_OUT(); return; }
}

void sub_007AF00B(void) {
    /* ecx = *(ebp + 0xC); tail 0x005F3D00 */
    cd_ebp_load(0x007AF00Bu, 0xC, 0x005F3D00u);
}

void sub_007AF013(void) {
    /* GS cookie [edx - 0x14] from [edx + 0xC], vtable 0x00838A00, tail deleting destructor */
    cd_gs_cookie(0x007AF013u, 0xC, -0x14, 0x00838A00u);
}

void sub_007AF030(void) {
    /* ecx = ebp - 0x30; tail 0x005F3D00 */
    cd_ebp_lea(0x007AF030u, -0x30, 0x005F3D00u);
}

void sub_007AF038(void) {
    /* ecx = ebp - 0x1C; tail 0x00419790 */
    cd_ebp_lea(0x007AF038u, -0x1C, 0x00419790u);
}

void sub_007AF040(void) {
    /* GS cookie [edx - 0x38] from [edx + 0xC], vtable 0x00838A34, tail deleting destructor */
    cd_gs_cookie(0x007AF040u, 0xC, -0x38, 0x00838A34u);
}

void sub_007AF060(void) {
    /* ecx = ebp - 0x80; tail 0x0054E9F0 */
    cd_ebp_lea(0x007AF060u, -0x80, 0x0054E9F0u);
}

void sub_007AF068(void) {
    uint32_t _cf = 0;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x007AF068u);
    ecx = MEM32(ebp + (-0xB4)); /* 0x007AF068: mov ecx, dword ptr [ebp - 0xb4] */
    _flag_a = (uint32_t)(ecx); _flag_b = (uint32_t)(4);
    _cf = (uint32_t)((uint32_t)(_flag_a + _flag_b) < (uint32_t)_flag_a);
    ecx = ecx + 4; /* 0x007AF06E: add ecx, 4 */
    _flag_k = FK_ADD;
    RECOMP_ITAIL(0x005DBAA0u); { RECOMP_REGS_OUT(); return; }
}

void sub_007AF076(void) {
    uint32_t _cf = 0;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x007AF076u);
    ecx = MEM32(ebp + (-0xB8)); /* 0x007AF076: mov ecx, dword ptr [ebp - 0xb8] */
    _flag_a = (uint32_t)(ecx); _flag_b = (uint32_t)(8);
    _cf = (uint32_t)((uint32_t)(_flag_a + _flag_b) < (uint32_t)_flag_a);
    ecx = ecx + 8; /* 0x007AF07C: add ecx, 8 */
    _flag_k = FK_ADD;
    RECOMP_ITAIL(0x005D6DF0u); { RECOMP_REGS_OUT(); return; }
}

void sub_007AF084(void) {
    uint32_t _cf = 0;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x007AF084u);
    ecx = MEM32(ebp + (-0xBC)); /* 0x007AF084: mov ecx, dword ptr [ebp - 0xbc] */
    _flag_a = (uint32_t)(ecx); _flag_b = (uint32_t)(4);
    _cf = (uint32_t)((uint32_t)(_flag_a + _flag_b) < (uint32_t)_flag_a);
    ecx = ecx + 4; /* 0x007AF08A: add ecx, 4 */
    _flag_k = FK_ADD;
    RECOMP_ITAIL(0x005DBAA0u); { RECOMP_REGS_OUT(); return; }
}

void sub_007AF092(void) {
    uint32_t _cf = 0;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x007AF092u);
    ecx = MEM32(ebp + (-0xB8)); /* 0x007AF092: mov ecx, dword ptr [ebp - 0xb8] */
    _flag_a = (uint32_t)(ecx); _flag_b = (uint32_t)(0x18u);
    _cf = (uint32_t)((uint32_t)(_flag_a + _flag_b) < (uint32_t)_flag_a);
    ecx = ecx + 0x18u; /* 0x007AF098: add ecx, 0x18 */
    _flag_k = FK_ADD;
    RECOMP_ITAIL(0x005D6DF0u); { RECOMP_REGS_OUT(); return; }
}

void sub_007AF0A0(void) {
    /* ecx = ebp - 0xA8; tail 0x005D6D20 */
    cd_ebp_lea(0x007AF0A0u, -0xA8, 0x005D6D20u);
}

void sub_007AF0AB(void) {
    /* ecx = ebp - 0xAC; tail 0x005D7D50 */
    cd_ebp_lea(0x007AF0ABu, -0xAC, 0x005D7D50u);
}

void sub_007AF0B6(void) {
    /* ecx = ebp - 0xA8; tail 0x005D6D20 */
    cd_ebp_lea(0x007AF0B6u, -0xA8, 0x005D6D20u);
}

void sub_007AF0C1(void) {
    /* GS cookies [edx - 0xC4] and [edx - 0x4] from [edx + 0xC], eax += 0, vtable 0x00838A68, tail deleting destructor */
    cd_gs_cookie2(0x007AF0C1u, 0xC, -0xC4, 0, -0x4, 0x00838A68u);
}

void sub_007AF0F0(void) {
    /* ecx = ebp + 0xC; tail 0x005F3D00 */
    cd_ebp_lea(0x007AF0F0u, 0xC, 0x005F3D00u);
}

void sub_007AF0F8(void) {
    /* ecx = ebp - 0x2C; tail 0x0040A000 */
    cd_ebp_lea(0x007AF0F8u, -0x2C, 0x0040A000u);
}

void sub_007AF100(void) {
    /* ecx = ebp - 0x5C; tail 0x0040A000 */
    cd_ebp_lea(0x007AF100u, -0x5C, 0x0040A000u);
}

void sub_007AF108(void) {
    /* ecx = ebp - 0x44; tail 0x0040A000 */
    cd_ebp_lea(0x007AF108u, -0x44, 0x0040A000u);
}

void sub_007AF110(void) {
    /* ecx = *(ebp - 0xDC); tail 0x0040A000 */
    cd_ebp_load(0x007AF110u, -0xDC, 0x0040A000u);
}

void sub_007AF11B(void) {
    /* ecx = ebp - 0x2C; tail 0x0040A000 */
    cd_ebp_lea(0x007AF11Bu, -0x2C, 0x0040A000u);
}

void sub_007AF123(void) {
    /* ecx = ebp - 0x44; tail 0x0040A000 */
    cd_ebp_lea(0x007AF123u, -0x44, 0x0040A000u);
}

void sub_007AF12B(void) {
    /* ecx = *(ebp - 0xDC); tail 0x0040A000 */
    cd_ebp_load(0x007AF12Bu, -0xDC, 0x0040A000u);
}

void sub_007AF136(void) {
    /* ecx = ebp - 0x144; tail 0x005D7D50 */
    cd_ebp_lea(0x007AF136u, -0x144, 0x005D7D50u);
}

void sub_007AF141(void) {
    /* ecx = ebp - 0x140; tail 0x005D6D20 */
    cd_ebp_lea(0x007AF141u, -0x140, 0x005D6D20u);
}

void sub_007AF14C(void) {
    /* ecx = ebp - 0xCC; tail 0x0054E9F0 */
    cd_ebp_lea(0x007AF14Cu, -0xCC, 0x0054E9F0u);
}

void sub_007AF157(void) {
    /* ecx = ebp - 0x10C; tail 0x005D6D20 */
    cd_ebp_lea(0x007AF157u, -0x10C, 0x005D6D20u);
}

void sub_007AF162(void) {
    /* ecx = ebp - 0x110; tail 0x005D7D50 */
    cd_ebp_lea(0x007AF162u, -0x110, 0x005D7D50u);
}

void sub_007AF16D(void) {
    /* ecx = ebp - 0x10C; tail 0x005D6D20 */
    cd_ebp_lea(0x007AF16Du, -0x10C, 0x005D6D20u);
}

void sub_007AF178(void) {
    /* ecx = ebp - 0x2C; tail 0x0040A000 */
    cd_ebp_lea(0x007AF178u, -0x2C, 0x0040A000u);
}

void sub_007AF180(void) {
    /* ecx = ebp - 0x44; tail 0x0040A000 */
    cd_ebp_lea(0x007AF180u, -0x44, 0x0040A000u);
}

void sub_007AF188(void) {
    /* ecx = ebp + 0x20; tail 0x00419790 */
    cd_ebp_lea(0x007AF188u, 0x20, 0x00419790u);
}

void sub_007AF190(void) {
    /* GS cookies [edx - 0x148] and [edx - 0x8] from [edx + 0xC], eax += 0, vtable 0x00838AD0, tail deleting destructor */
    cd_gs_cookie2(0x007AF190u, 0xC, -0x148, 0, -0x8, 0x00838AD0u);
}

void sub_007AF1C0(void) {
    /* ecx = ebp - 0x38; tail 0x005F3D00 */
    cd_ebp_lea(0x007AF1C0u, -0x38, 0x005F3D00u);
}

void sub_007AF1C8(void) {
    /* ecx = ebp - 0x24; tail 0x00419790 */
    cd_ebp_lea(0x007AF1C8u, -0x24, 0x00419790u);
}

void sub_007AF1D0(void) {
    /* GS cookie [edx - 0x38] from [edx + 0xC], vtable 0x00838B80, tail deleting destructor */
    cd_gs_cookie(0x007AF1D0u, 0xC, -0x38, 0x00838B80u);
}

void sub_007AF1F0(void) {
    /* GS cookie [edx - 0x18] from [edx + 0xC], vtable 0x00838BB4, tail deleting destructor */
    cd_gs_cookie(0x007AF1F0u, 0xC, -0x18, 0x00838BB4u);
}

void sub_007AF210(void) {
    /* GS cookie [edx - 0x1C] from [edx + 0xC], vtable 0x00838C0C, tail deleting destructor */
    cd_gs_cookie(0x007AF210u, 0xC, -0x1C, 0x00838C0Cu);
}

void sub_007AF230(void) {
    /* ecx = *(ebp - 0x10); tail 0x0040B2E0 */
    cd_ebp_load(0x007AF230u, -0x10, 0x0040B2E0u);
}

void sub_007AF238(void) {
    /* ecx = *(ebp - 0x10); tail 0x0040B340 */
    cd_ebp_load(0x007AF238u, -0x10, 0x0040B340u);
}

void sub_007AF240(void) {
    /* GS cookie [edx - 0x14] from [edx + 0xC], vtable 0x00838C64, tail deleting destructor */
    cd_gs_cookie(0x007AF240u, 0xC, -0x14, 0x00838C64u);
}

void sub_007AF260(void) {
    uint32_t _cf = 0;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x007AF260u);
    ecx = MEM32(ebp + (-0x14)); /* 0x007AF260: mov ecx, dword ptr [ebp - 0x14] */
    _flag_a = (uint32_t)(ecx); _flag_b = (uint32_t)(8);
    _cf = (uint32_t)((uint32_t)(_flag_a + _flag_b) < (uint32_t)_flag_a);
    ecx = ecx + 8; /* 0x007AF263: add ecx, 8 */
    _flag_k = FK_ADD;
    RECOMP_ITAIL(0x005D7D50u); { RECOMP_REGS_OUT(); return; }
}

void sub_007AF26B(void) {
    uint32_t _cf = 0;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x007AF26Bu);
    ecx = MEM32(ebp + (-0x14)); /* 0x007AF26B: mov ecx, dword ptr [ebp - 0x14] */
    _flag_a = (uint32_t)(ecx); _flag_b = (uint32_t)(4);
    _cf = (uint32_t)((uint32_t)(_flag_a + _flag_b) < (uint32_t)_flag_a);
    ecx = ecx + 4; /* 0x007AF26E: add ecx, 4 */
    _flag_k = FK_ADD;
    RECOMP_ITAIL(0x005D6D20u); { RECOMP_REGS_OUT(); return; }
}

void sub_007AF276(void) {
    /* GS cookie [edx - 0x18] from [edx + 0xC], vtable 0x00838C98, tail deleting destructor */
    cd_gs_cookie(0x007AF276u, 0xC, -0x18, 0x00838C98u);
}

void sub_007AF2A0(void) {
    uint32_t _cf = 0;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x007AF2A0u);
    ecx = MEM32(ebp + 0x8); /* 0x007AF2A0: mov ecx, dword ptr [ebp + 8] */
    _flag_a = (uint32_t)(ecx); _flag_b = (uint32_t)(8);
    _cf = (uint32_t)((uint32_t)(_flag_a + _flag_b) < (uint32_t)_flag_a);
    ecx = ecx + 8; /* 0x007AF2A3: add ecx, 8 */
    _flag_k = FK_ADD;
    RECOMP_ITAIL(0x005D7D50u); { RECOMP_REGS_OUT(); return; }
}

void sub_007AF2AB(void) {
    uint32_t _cf = 0;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x007AF2ABu);
    ecx = MEM32(ebp + 0x8); /* 0x007AF2AB: mov ecx, dword ptr [ebp + 8] */
    _flag_a = (uint32_t)(ecx); _flag_b = (uint32_t)(4);
    _cf = (uint32_t)((uint32_t)(_flag_a + _flag_b) < (uint32_t)_flag_a);
    ecx = ecx + 4; /* 0x007AF2AE: add ecx, 4 */
    _flag_k = FK_ADD;
    RECOMP_ITAIL(0x005D6D20u); { RECOMP_REGS_OUT(); return; }
}

void sub_007AF2B6(void) {
    /* GS cookie [edx - 0x14] from [edx + 0xC], vtable 0x00838CCC, tail deleting destructor */
    cd_gs_cookie(0x007AF2B6u, 0xC, -0x14, 0x00838CCCu);
}

void sub_007AF2E0(void) {
    /* GS cookie [edx - 0x1C] from [edx + 0xC], vtable 0x00838D00, tail deleting destructor */
    cd_gs_cookie(0x007AF2E0u, 0xC, -0x1C, 0x00838D00u);
}

void sub_007AF300(void) {
    /* ecx = *(ebp + 0xC); tail 0x0040A000 */
    cd_ebp_load(0x007AF300u, 0xC, 0x0040A000u);
}

void sub_007AF308(void) {
    /* ecx = *(ebp - 0x10); tail 0x0040A000 */
    cd_ebp_load(0x007AF308u, -0x10, 0x0040A000u);
}

void sub_007AF310(void) {
    /* ecx = *(ebp + 0xC); tail 0x0040A000 */
    cd_ebp_load(0x007AF310u, 0xC, 0x0040A000u);
}

void sub_007AF318(void) {
    /* ecx = *(ebp + 0x8); tail 0x0040A000 */
    cd_ebp_load(0x007AF318u, 0x8, 0x0040A000u);
}

void sub_007AF320(void) {
    /* ecx = *(ebp + 0xC); tail 0x0040A000 */
    cd_ebp_load(0x007AF320u, 0xC, 0x0040A000u);
}

void sub_007AF328(void) {
    /* ecx = *(ebp + 0x8); tail 0x0040A000 */
    cd_ebp_load(0x007AF328u, 0x8, 0x0040A000u);
}

void sub_007AF330(void) {
    /* GS cookie [edx - 0x10] from [edx + 0xC], vtable 0x00838D58, tail deleting destructor */
    cd_gs_cookie(0x007AF330u, 0xC, -0x10, 0x00838D58u);
}

void sub_007AF350(void) {
    /* tail 0x00409980 */
    cd_tail(0x007AF350u, 0x00409980u);
}

void sub_007AF355(void) {
    /* GS cookie [edx - 0x14] from [edx + 0xC], vtable 0x00838DAC, tail deleting destructor */
    cd_gs_cookie(0x007AF355u, 0xC, -0x14, 0x00838DACu);
}

void sub_007AF370(void) {
    /* tail 0x00409980 */
    cd_tail(0x007AF370u, 0x00409980u);
}

void sub_007AF375(void) {
    uint32_t _cf = 0;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x007AF375u);
    ecx = MEM32(ebp + (-0x1C)); /* 0x007AF375: mov ecx, dword ptr [ebp - 0x1c] */
    _flag_a = (uint32_t)(ecx); _flag_b = (uint32_t)(4);
    _cf = (uint32_t)((uint32_t)(_flag_a + _flag_b) < (uint32_t)_flag_a);
    ecx = ecx + 4; /* 0x007AF378: add ecx, 4 */
    _flag_k = FK_ADD;
    RECOMP_ITAIL(0x005D6D20u); { RECOMP_REGS_OUT(); return; }
}

void sub_007AF380(void) {
    uint32_t _cf = 0;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x007AF380u);
    ecx = MEM32(ebp + (-0x18)); /* 0x007AF380: mov ecx, dword ptr [ebp - 0x18] */
    _flag_a = (uint32_t)(ecx); _flag_b = (uint32_t)(8);
    _cf = (uint32_t)((uint32_t)(_flag_a + _flag_b) < (uint32_t)_flag_a);
    ecx = ecx + 8; /* 0x007AF383: add ecx, 8 */
    _flag_k = FK_ADD;
    RECOMP_ITAIL(0x005D7D50u); { RECOMP_REGS_OUT(); return; }
}

void sub_007AF38B(void) {
    /* ecx = *(ebp - 0x18); tail 0x005D7C40 */
    cd_ebp_load(0x007AF38Bu, -0x18, 0x005D7C40u);
}

void sub_007AF393(void) {
    /* GS cookie [edx - 0x20] from [edx + 0xC], vtable 0x00838E0C, tail deleting destructor */
    cd_gs_cookie(0x007AF393u, 0xC, -0x20, 0x00838E0Cu);
}

void sub_007AF3B0(void) {
    /* GS cookie [edx - 0x20] from [edx + 0xC], vtable 0x00838E84, tail deleting destructor */
    cd_gs_cookie(0x007AF3B0u, 0xC, -0x20, 0x00838E84u);
}

void sub_007AF3D0(void) {
    uint32_t _cf = 0;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x007AF3D0u);
    ecx = MEM32(ebp + (-0x10)); /* 0x007AF3D0: mov ecx, dword ptr [ebp - 0x10] */
    _flag_a = (uint32_t)(ecx); _flag_b = (uint32_t)(0xCCu);
    _cf = (uint32_t)((uint32_t)(_flag_a + _flag_b) < (uint32_t)_flag_a);
    ecx = ecx + 0xCCu; /* 0x007AF3D3: add ecx, 0xcc */
    _flag_k = FK_ADD;
    RECOMP_ITAIL(0x00419790u); { RECOMP_REGS_OUT(); return; }
}

void sub_007AF3DE(void) {
    /* GS cookie [edx - 0x14] from [edx + 0xC], vtable 0x00838EDC, tail deleting destructor */
    cd_gs_cookie(0x007AF3DEu, 0xC, -0x14, 0x00838EDCu);
}
