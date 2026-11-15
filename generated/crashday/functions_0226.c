#define RECOMP_GENERATED_CODE

#include "functions.h"
#include "crashday_thunks.h"

void sub_007B1D00(void) {
    /* GS cookie [edx - 0x18] from [edx + 0xC], vtable 0x0083B9F4, tail deleting destructor */
    cd_gs_cookie(0x007B1D00u, 0xC, -0x18, 0x0083B9F4u);
}

void sub_007B1D20(void) {
    uint32_t _cf = 0;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x007B1D20u);
    ecx = MEM32(ebp + 0x8); /* 0x007B1D20: mov ecx, dword ptr [ebp + 8] */
    _flag_a = (uint32_t)(ecx); _flag_b = (uint32_t)(8);
    _cf = (uint32_t)((uint32_t)(_flag_a + _flag_b) < (uint32_t)_flag_a);
    ecx = ecx + 8; /* 0x007B1D23: add ecx, 8 */
    _flag_k = FK_ADD;
    RECOMP_ITAIL(0x005E3440u); { RECOMP_REGS_OUT(); return; }
}

void sub_007B1D2B(void) {
    /* GS cookie [edx - 0x8] from [edx + 0xC], vtable 0x0083BA4C, tail deleting destructor */
    cd_gs_cookie(0x007B1D2Bu, 0xC, -0x8, 0x0083BA4Cu);
}

void sub_007B1D50(void) {
    /* GS cookie [edx - 0x18] from [edx + 0xC], vtable 0x0083BA78, tail deleting destructor */
    cd_gs_cookie(0x007B1D50u, 0xC, -0x18, 0x0083BA78u);
}

void sub_007B1D70(void) {
    /* ecx = *(ebp - 0x10); tail 0x0040A000 */
    cd_ebp_load(0x007B1D70u, -0x10, 0x0040A000u);
}

void sub_007B1D78(void) {
    uint32_t _cf = 0;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x007B1D78u);
    ecx = MEM32(ebp + (-0x10)); /* 0x007B1D78: mov ecx, dword ptr [ebp - 0x10] */
    _flag_a = (uint32_t)(ecx); _flag_b = (uint32_t)(0x18u);
    _cf = (uint32_t)((uint32_t)(_flag_a + _flag_b) < (uint32_t)_flag_a);
    ecx = ecx + 0x18u; /* 0x007B1D7B: add ecx, 0x18 */
    _flag_k = FK_ADD;
    RECOMP_ITAIL(0x0040A000u); { RECOMP_REGS_OUT(); return; }
}

void sub_007B1D83(void) {
    /* GS cookie [edx - 0x10] from [edx + 0xC], vtable 0x0083BAD0, tail deleting destructor */
    cd_gs_cookie(0x007B1D83u, 0xC, -0x10, 0x0083BAD0u);
}

void sub_007B1DA0(void) {
    /* ecx = *(ebp - 0x14); tail 0x00441610 */
    cd_ebp_load(0x007B1DA0u, -0x14, 0x00441610u);
}

void sub_007B1DA8(void) {
    uint32_t _cf = 0;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x007B1DA8u);
    ecx = MEM32(ebp + (-0x14)); /* 0x007B1DA8: mov ecx, dword ptr [ebp - 0x14] */
    _flag_a = (uint32_t)(ecx); _flag_b = (uint32_t)(0x48u);
    _cf = (uint32_t)((uint32_t)(_flag_a + _flag_b) < (uint32_t)_flag_a);
    ecx = ecx + 0x48u; /* 0x007B1DAB: add ecx, 0x48 */
    _flag_k = FK_ADD;
    RECOMP_ITAIL(0x00419790u); { RECOMP_REGS_OUT(); return; }
}

void sub_007B1DB3(void) {
    /* ecx = *(ebp - 0x10); tail 0x0054EBE0 */
    cd_ebp_load(0x007B1DB3u, -0x10, 0x0054EBE0u);
}

void sub_007B1DBB(void) {
    /* GS cookie [edx - 0x14] from [edx + 0xC], vtable 0x0083BB04, tail deleting destructor */
    cd_gs_cookie(0x007B1DBBu, 0xC, -0x14, 0x0083BB04u);
}

void sub_007B1DE0(void) {
    uint32_t _cf = 0;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x007B1DE0u);
    ecx = MEM32(ebp + 0xC); /* 0x007B1DE0: mov ecx, dword ptr [ebp + 0xc] */
    _flag_a = (uint32_t)(ecx); _flag_b = (uint32_t)(8);
    _cf = (uint32_t)((uint32_t)(_flag_a + _flag_b) < (uint32_t)_flag_a);
    ecx = ecx + 8; /* 0x007B1DE3: add ecx, 8 */
    _flag_k = FK_ADD;
    RECOMP_ITAIL(0x005E3440u); { RECOMP_REGS_OUT(); return; }
}

void sub_007B1DEB(void) {
    /* GS cookie [edx - 0x10] from [edx + 0xC], vtable 0x0083BB40, tail deleting destructor */
    cd_gs_cookie(0x007B1DEBu, 0xC, -0x10, 0x0083BB40u);
}

void sub_007B1E10(void) {
    /* ecx = ebp - 0x160; tail 0x0054E9F0 */
    cd_ebp_lea(0x007B1E10u, -0x160, 0x0054E9F0u);
}

void sub_007B1E1B(void) {
    /* ecx = ebp - 0x80; tail 0x0054E9F0 */
    cd_ebp_lea(0x007B1E1Bu, -0x80, 0x0054E9F0u);
}

void sub_007B1E23(void) {
    /* ecx = ebp - 0xF0; tail 0x0054E9F0 */
    cd_ebp_lea(0x007B1E23u, -0xF0, 0x0054E9F0u);
}

void sub_007B1E2E(void) {
    /* ecx = ebp - 0x1D0; tail 0x0054E9F0 */
    cd_ebp_lea(0x007B1E2Eu, -0x1D0, 0x0054E9F0u);
}

void sub_007B1E39(void) {
    /* ecx = ebp - 0x240; tail 0x0054E9F0 */
    cd_ebp_lea(0x007B1E39u, -0x240, 0x0054E9F0u);
}

void sub_007B1E44(void) {
    /* ecx = ebp - 0x320; tail 0x0054E9F0 */
    cd_ebp_lea(0x007B1E44u, -0x320, 0x0054E9F0u);
}

void sub_007B1E4F(void) {
    /* ecx = ebp - 0x2B0; tail 0x0054E9F0 */
    cd_ebp_lea(0x007B1E4Fu, -0x2B0, 0x0054E9F0u);
}

void sub_007B1E5A(void) {
    /* GS cookies [edx - 0x33C] and [edx - 0x4] from [edx + 0xC], eax += 0, vtable 0x0083BB6C, tail deleting destructor */
    cd_gs_cookie2(0x007B1E5Au, 0xC, -0x33C, 0, -0x4, 0x0083BB6Cu);
}

void sub_007B1E90(void) {
    /* GS cookie [edx - 0x1C] from [edx + 0xC], vtable 0x0083BBC8, tail deleting destructor */
    cd_gs_cookie(0x007B1E90u, 0xC, -0x1C, 0x0083BBC8u);
}

void sub_007B1EB0(void) {
    /* ecx = *(ebp + 0x8); tail 0x00441610 */
    cd_ebp_load(0x007B1EB0u, 0x8, 0x00441610u);
}

void sub_007B1EB8(void) {
    uint32_t _cf = 0;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x007B1EB8u);
    ecx = MEM32(ebp + 0x8); /* 0x007B1EB8: mov ecx, dword ptr [ebp + 8] */
    _flag_a = (uint32_t)(ecx); _flag_b = (uint32_t)(0x48u);
    _cf = (uint32_t)((uint32_t)(_flag_a + _flag_b) < (uint32_t)_flag_a);
    ecx = ecx + 0x48u; /* 0x007B1EBB: add ecx, 0x48 */
    _flag_k = FK_ADD;
    RECOMP_ITAIL(0x00419790u); { RECOMP_REGS_OUT(); return; }
}

void sub_007B1EC3(void) {
    /* GS cookie [edx - 0x8] from [edx + 0xC], vtable 0x0083BC20, tail deleting destructor */
    cd_gs_cookie(0x007B1EC3u, 0xC, -0x8, 0x0083BC20u);
}

void sub_007B1EE0(void) {
    /* ecx = *(ebp + 0x8); tail 0x0054EBE0 */
    cd_ebp_load(0x007B1EE0u, 0x8, 0x0054EBE0u);
}

void sub_007B1EE8(void) {
    /* ecx = *(ebp + 0x8); tail 0x00441610 */
    cd_ebp_load(0x007B1EE8u, 0x8, 0x00441610u);
}

void sub_007B1EF0(void) {
    uint32_t _cf = 0;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x007B1EF0u);
    ecx = MEM32(ebp + 0x8); /* 0x007B1EF0: mov ecx, dword ptr [ebp + 8] */
    _flag_a = (uint32_t)(ecx); _flag_b = (uint32_t)(0x48u);
    _cf = (uint32_t)((uint32_t)(_flag_a + _flag_b) < (uint32_t)_flag_a);
    ecx = ecx + 0x48u; /* 0x007B1EF3: add ecx, 0x48 */
    _flag_k = FK_ADD;
    RECOMP_ITAIL(0x00419790u); { RECOMP_REGS_OUT(); return; }
}

void sub_007B1EFB(void) {
    /* GS cookie [edx - 0x8] from [edx + 0xC], vtable 0x0083BC54, tail deleting destructor */
    cd_gs_cookie(0x007B1EFBu, 0xC, -0x8, 0x0083BC54u);
}

void sub_007B1F20(void) {
    /* ecx = ebp - 0x84; tail 0x0054E9F0 */
    cd_ebp_lea(0x007B1F20u, -0x84, 0x0054E9F0u);
}

void sub_007B1F2B(void) {
    /* GS cookies [edx - 0x90] and [edx - 0x8] from [edx + 0xC], eax += 0, vtable 0x0083BC90, tail deleting destructor */
    cd_gs_cookie2(0x007B1F2Bu, 0xC, -0x90, 0, -0x8, 0x0083BC90u);
}

void sub_007B1F60(void) {
    /* ecx = ebp - 0x84; tail 0x0054E9F0 */
    cd_ebp_lea(0x007B1F60u, -0x84, 0x0054E9F0u);
}

void sub_007B1F6B(void) {
    /* GS cookies [edx - 0x88] and [edx - 0x8] from [edx + 0xC], eax += 0, vtable 0x0083BCBC, tail deleting destructor */
    cd_gs_cookie2(0x007B1F6Bu, 0xC, -0x88, 0, -0x8, 0x0083BCBCu);
}

void sub_007B1FA0(void) {
    /* ecx = ebp - 0x80; tail 0x0054E9F0 */
    cd_ebp_lea(0x007B1FA0u, -0x80, 0x0054E9F0u);
}

void sub_007B1FA8(void) {
    /* GS cookies [edx - 0x94] and [edx - 0x4] from [edx + 0xC], eax += 0, vtable 0x0083BCE8, tail deleting destructor */
    cd_gs_cookie2(0x007B1FA8u, 0xC, -0x94, 0, -0x4, 0x0083BCE8u);
}

void sub_007B1FD0(void) {
    /* tail 0x00409980 */
    cd_tail(0x007B1FD0u, 0x00409980u);
}

void sub_007B1FD5(void) {
    /* GS cookie [edx - 0x1C] from [edx + 0xC], vtable 0x0083BD14, tail deleting destructor */
    cd_gs_cookie(0x007B1FD5u, 0xC, -0x1C, 0x0083BD14u);
}

void sub_007B1FF0(void) {
    /* tail 0x00409980 */
    cd_tail(0x007B1FF0u, 0x00409980u);
}

void sub_007B1FF5(void) {
    /* GS cookie [edx - 0x1C] from [edx + 0xC], vtable 0x0083BD74, tail deleting destructor */
    cd_gs_cookie(0x007B1FF5u, 0xC, -0x1C, 0x0083BD74u);
}

void sub_007B2010(void) {
    /* tail 0x00409980 */
    cd_tail(0x007B2010u, 0x00409980u);
}

void sub_007B2015(void) {
    /* ecx = *(ebp - 0x18); tail 0x00441610 */
    cd_ebp_load(0x007B2015u, -0x18, 0x00441610u);
}

void sub_007B201D(void) {
    uint32_t _cf = 0;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x007B201Du);
    ecx = MEM32(ebp + (-0x18)); /* 0x007B201D: mov ecx, dword ptr [ebp - 0x18] */
    _flag_a = (uint32_t)(ecx); _flag_b = (uint32_t)(0x48u);
    _cf = (uint32_t)((uint32_t)(_flag_a + _flag_b) < (uint32_t)_flag_a);
    ecx = ecx + 0x48u; /* 0x007B2020: add ecx, 0x48 */
    _flag_k = FK_ADD;
    RECOMP_ITAIL(0x00419790u); { RECOMP_REGS_OUT(); return; }
}

void sub_007B2028(void) {
    /* GS cookie [edx - 0x20] from [edx + 0xC], vtable 0x0083BDD4, tail deleting destructor */
    cd_gs_cookie(0x007B2028u, 0xC, -0x20, 0x0083BDD4u);
}

void sub_007B2050(void) {
    /* tail 0x00409980 */
    cd_tail(0x007B2050u, 0x00409980u);
}

void sub_007B2055(void) {
    /* ecx = *(ebp - 0x1C); tail 0x00441610 */
    cd_ebp_load(0x007B2055u, -0x1C, 0x00441610u);
}

void sub_007B205D(void) {
    uint32_t _cf = 0;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x007B205Du);
    ecx = MEM32(ebp + (-0x1C)); /* 0x007B205D: mov ecx, dword ptr [ebp - 0x1c] */
    _flag_a = (uint32_t)(ecx); _flag_b = (uint32_t)(0x48u);
    _cf = (uint32_t)((uint32_t)(_flag_a + _flag_b) < (uint32_t)_flag_a);
    ecx = ecx + 0x48u; /* 0x007B2060: add ecx, 0x48 */
    _flag_k = FK_ADD;
    RECOMP_ITAIL(0x00419790u); { RECOMP_REGS_OUT(); return; }
}

void sub_007B2068(void) {
    /* ecx = *(ebp - 0x18); tail 0x0054EBE0 */
    cd_ebp_load(0x007B2068u, -0x18, 0x0054EBE0u);
}

void sub_007B2070(void) {
    /* GS cookie [edx - 0x24] from [edx + 0xC], vtable 0x0083BE44, tail deleting destructor */
    cd_gs_cookie(0x007B2070u, 0xC, -0x24, 0x0083BE44u);
}

void sub_007B2090(void) {
    /* tail 0x00409980 */
    cd_tail(0x007B2090u, 0x00409980u);
}

void sub_007B2095(void) {
    /* GS cookie [edx - 0x1C] from [edx + 0xC], vtable 0x0083BEBC, tail deleting destructor */
    cd_gs_cookie(0x007B2095u, 0xC, -0x1C, 0x0083BEBCu);
}

void sub_007B20B0(void) {
    /* ecx = ebp - 0x80; tail 0x0054E9F0 */
    cd_ebp_lea(0x007B20B0u, -0x80, 0x0054E9F0u);
}

void sub_007B20B8(void) {
    /* ecx = ebp - 0x80; tail 0x0054E9F0 */
    cd_ebp_lea(0x007B20B8u, -0x80, 0x0054E9F0u);
}

void sub_007B20C0(void) {
    /* ecx = ebp - 0x80; tail 0x0054E9F0 */
    cd_ebp_lea(0x007B20C0u, -0x80, 0x0054E9F0u);
}

void sub_007B20C8(void) {
    /* GS cookies [edx - 0x84] and [edx - 0x4] from [edx + 0xC], eax += 0, vtable 0x0083BF1C, tail deleting destructor */
    cd_gs_cookie2(0x007B20C8u, 0xC, -0x84, 0, -0x4, 0x0083BF1Cu);
}

void sub_007B20F0(void) {
    /* tail 0x00409980 */
    cd_tail(0x007B20F0u, 0x00409980u);
}

void sub_007B20F5(void) {
    /* ecx = *(ebp + 0x10); tail 0x005EB9B0 */
    cd_ebp_load(0x007B20F5u, 0x10, 0x005EB9B0u);
}

void sub_007B20FD(void) {
    uint32_t _cf = 0;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x007B20FDu);
    ecx = MEM32(ebp + 0x10); /* 0x007B20FD: mov ecx, dword ptr [ebp + 0x10] */
    _flag_a = (uint32_t)(ecx); _flag_b = (uint32_t)(0xCu);
    _cf = (uint32_t)((uint32_t)(_flag_a + _flag_b) < (uint32_t)_flag_a);
    ecx = ecx + 0xCu; /* 0x007B2100: add ecx, 0xc */
    _flag_k = FK_ADD;
    RECOMP_ITAIL(0x005EB9B0u); { RECOMP_REGS_OUT(); return; }
}

void sub_007B2108(void) {
    uint32_t _cf = 0;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x007B2108u);
    ecx = MEM32(ebp + 0x8); /* 0x007B2108: mov ecx, dword ptr [ebp + 8] */
    _flag_a = (uint32_t)(ecx); _flag_b = (uint32_t)(8);
    _cf = (uint32_t)((uint32_t)(_flag_a + _flag_b) < (uint32_t)_flag_a);
    ecx = ecx + 8; /* 0x007B210B: add ecx, 8 */
    _flag_k = FK_ADD;
    RECOMP_ITAIL(0x005E3440u); { RECOMP_REGS_OUT(); return; }
}

void sub_007B2113(void) {
    /* ecx = *(ebp + 0x8); tail 0x005E34F0 */
    cd_ebp_load(0x007B2113u, 0x8, 0x005E34F0u);
}

void sub_007B211B(void) {
    /* GS cookie [edx - 0x4] from [edx + 0xC], vtable 0x0083BF58, tail deleting destructor */
    cd_gs_cookie(0x007B211Bu, 0xC, -0x4, 0x0083BF58u);
}

void sub_007B2140(void) {
    /* ecx = *(ebp - 0x14); tail 0x005F3D00 */
    cd_ebp_load(0x007B2140u, -0x14, 0x005F3D00u);
}

void sub_007B2148(void) {
    /* GS cookie [edx - 0x18] from [edx + 0xC], vtable 0x0083BFA4, tail deleting destructor */
    cd_gs_cookie(0x007B2148u, 0xC, -0x18, 0x0083BFA4u);
}

void sub_007B2170(void) {
    /* ecx = ebp - 0x30; tail 0x005F00D0 */
    cd_ebp_lea(0x007B2170u, -0x30, 0x005F00D0u);
}

void sub_007B2178(void) {
    /* ecx = ebp - 0x30; tail 0x005F3D00 */
    cd_ebp_lea(0x007B2178u, -0x30, 0x005F3D00u);
}

void sub_007B2180(void) {
    /* ecx = ebp - 0x1C; tail 0x00419790 */
    cd_ebp_lea(0x007B2180u, -0x1C, 0x00419790u);
}

void sub_007B2188(void) {
    /* GS cookie [edx - 0x40] from [edx - 0x3C], vtable 0x0083BFD0, tail deleting destructor */
    cd_gs_cookie(0x007B2188u, -0x3C, -0x40, 0x0083BFD0u);
}

void sub_007B21B0(void) {
    /* ecx = *(ebp - 0x10); tail 0x005F3D00 */
    cd_ebp_load(0x007B21B0u, -0x10, 0x005F3D00u);
}

void sub_007B21B8(void) {
    uint32_t _cf = 0;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x007B21B8u);
    ecx = MEM32(ebp + (-0x10)); /* 0x007B21B8: mov ecx, dword ptr [ebp - 0x10] */
    _flag_a = (uint32_t)(ecx); _flag_b = (uint32_t)(0x14u);
    _cf = (uint32_t)((uint32_t)(_flag_a + _flag_b) < (uint32_t)_flag_a);
    ecx = ecx + 0x14u; /* 0x007B21BB: add ecx, 0x14 */
    _flag_k = FK_ADD;
    RECOMP_ITAIL(0x00419790u); { RECOMP_REGS_OUT(); return; }
}

void sub_007B21C3(void) {
    /* GS cookie [edx - 0xC] from [edx + 0xC], vtable 0x0083C00C, tail deleting destructor */
    cd_gs_cookie(0x007B21C3u, 0xC, -0xC, 0x0083C00Cu);
}

void sub_007B21E0(void) {
    /* ecx = ebp + 0xC; tail 0x005F3D00 */
    cd_ebp_lea(0x007B21E0u, 0xC, 0x005F3D00u);
}

void sub_007B21E8(void) {
    /* ecx = ebp + 0x20; tail 0x00419790 */
    cd_ebp_lea(0x007B21E8u, 0x20, 0x00419790u);
}

void sub_007B21F0(void) {
    /* GS cookie [edx - 0x18] from [edx + 0xC], vtable 0x0083C040, tail deleting destructor */
    cd_gs_cookie(0x007B21F0u, 0xC, -0x18, 0x0083C040u);
}

void sub_007B2210(void) {
    /* ecx = ebp + 0xC; tail 0x005F3D00 */
    cd_ebp_lea(0x007B2210u, 0xC, 0x005F3D00u);
}

void sub_007B2218(void) {
    uint32_t _cf = 0;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x007B2218u);
    ecx = MEM32(ebp + (-0x10)); /* 0x007B2218: mov ecx, dword ptr [ebp - 0x10] */
    _flag_a = (uint32_t)(ecx); _flag_b = (uint32_t)(0x14u);
    _cf = (uint32_t)((uint32_t)(_flag_a + _flag_b) < (uint32_t)_flag_a);
    ecx = ecx + 0x14u; /* 0x007B221B: add ecx, 0x14 */
    _flag_k = FK_ADD;
    RECOMP_ITAIL(0x00419790u); { RECOMP_REGS_OUT(); return; }
}

void sub_007B2223(void) {
    /* ecx = *(ebp + 0x8); tail 0x005F3D00 */
    cd_ebp_load(0x007B2223u, 0x8, 0x005F3D00u);
}

void sub_007B222B(void) {
    /* ecx = ebp + 0x20; tail 0x00419790 */
    cd_ebp_lea(0x007B222Bu, 0x20, 0x00419790u);
}

void sub_007B2233(void) {
    uint32_t _cf = 0;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x007B2233u);
    ecx = MEM32(ebp + 0x8); /* 0x007B2233: mov ecx, dword ptr [ebp + 8] */
    _flag_a = (uint32_t)(ecx); _flag_b = (uint32_t)(0x14u);
    _cf = (uint32_t)((uint32_t)(_flag_a + _flag_b) < (uint32_t)_flag_a);
    ecx = ecx + 0x14u; /* 0x007B2236: add ecx, 0x14 */
    _flag_k = FK_ADD;
    RECOMP_ITAIL(0x00419790u); { RECOMP_REGS_OUT(); return; }
}

void sub_007B223E(void) {
    /* ecx = ebp - 0x50; tail 0x005F3D00 */
    cd_ebp_lea(0x007B223Eu, -0x50, 0x005F3D00u);
}

void sub_007B2246(void) {
    /* ecx = ebp - 0x1C; tail 0x00419790 */
    cd_ebp_lea(0x007B2246u, -0x1C, 0x00419790u);
}

void sub_007B224E(void) {
    /* ecx = ebp - 0x30; tail 0x005F3D00 */
    cd_ebp_lea(0x007B224Eu, -0x30, 0x005F3D00u);
}

void sub_007B2256(void) {
    /* ecx = ebp - 0x3C; tail 0x00419790 */
    cd_ebp_lea(0x007B2256u, -0x3C, 0x00419790u);
}

void sub_007B225E(void) {
    /* ecx = ebp - 0x30; tail 0x005F00D0 */
    cd_ebp_lea(0x007B225Eu, -0x30, 0x005F00D0u);
}

void sub_007B2266(void) {
    /* ecx = ebp - 0x30; tail 0x005F3D00 */
    cd_ebp_lea(0x007B2266u, -0x30, 0x005F3D00u);
}

void sub_007B226E(void) {
    /* ecx = ebp - 0x1C; tail 0x00419790 */
    cd_ebp_lea(0x007B226Eu, -0x1C, 0x00419790u);
}

void sub_007B2276(void) {
    /* GS cookie [edx - 0x54] from [edx + 0xC], vtable 0x0083C078, tail deleting destructor */
    cd_gs_cookie(0x007B2276u, 0xC, -0x54, 0x0083C078u);
}

void sub_007B22A0(void) {
    uint32_t _cf = 0;
    int _df = 1;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    uint32_t _itail_tgt = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x007B22A0u);

L_007B22A0:
    eax = MEM32(ebp + (-0x10)); /* 0x007B22A0: mov eax, dword ptr [ebp - 0x10] */
    PUSH32(esp, eax); /* 0x007B22A3: push eax */
    RECOMP_ICALL(MEM32(0x7CC694)); /* 0x007B22A4: call dword ptr [0x7cc694] */
    RECOMP_FLAGS_IN();
    ecx = POP32_VAL(esp); /* 0x007B22AA: pop ecx */
    RECOMP_FLAGS_OUT(); esp += 4; { RECOMP_REGS_OUT(); return; } /* 0x007B22AB: ret  */
    RECOMP_REGS_OUT();
}

void sub_007B22AC(void) {
    /* GS cookie [edx - 0x14] from [edx + 0xC], vtable 0x0083C100, tail deleting destructor */
    cd_gs_cookie(0x007B22ACu, 0xC, -0x14, 0x0083C100u);
}

void sub_007B22D0(void) {
    /* ecx = *(ebp - 0x38); tail 0x0040A000 */
    cd_ebp_load(0x007B22D0u, -0x38, 0x0040A000u);
}

void sub_007B22D8(void) {
    uint32_t _cf = 0;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x007B22D8u);
    ecx = MEM32(ebp + (-0x38)); /* 0x007B22D8: mov ecx, dword ptr [ebp - 0x38] */
    _flag_a = (uint32_t)(ecx); _flag_b = (uint32_t)(0x20u);
    _cf = (uint32_t)((uint32_t)(_flag_a + _flag_b) < (uint32_t)_flag_a);
    ecx = ecx + 0x20u; /* 0x007B22DB: add ecx, 0x20 */
    _flag_k = FK_ADD;
    RECOMP_ITAIL(0x0048A1D0u); { RECOMP_REGS_OUT(); return; }
}

void sub_007B22E3(void) {
    uint32_t _cf = 0;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x007B22E3u);
    ecx = MEM32(ebp + (-0x38)); /* 0x007B22E3: mov ecx, dword ptr [ebp - 0x38] */
    _flag_a = (uint32_t)(ecx); _flag_b = (uint32_t)(0x34u);
    _cf = (uint32_t)((uint32_t)(_flag_a + _flag_b) < (uint32_t)_flag_a);
    ecx = ecx + 0x34u; /* 0x007B22E6: add ecx, 0x34 */
    _flag_k = FK_ADD;
    RECOMP_ITAIL(0x005E4020u); { RECOMP_REGS_OUT(); return; }
}

void sub_007B22EE(void) {
    uint32_t _cf = 0;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x007B22EEu);
    ecx = MEM32(ebp + (-0x38)); /* 0x007B22EE: mov ecx, dword ptr [ebp - 0x38] */
    _flag_a = (uint32_t)(ecx); _flag_b = (uint32_t)(0x48u);
    _cf = (uint32_t)((uint32_t)(_flag_a + _flag_b) < (uint32_t)_flag_a);
    ecx = ecx + 0x48u; /* 0x007B22F1: add ecx, 0x48 */
    _flag_k = FK_ADD;
    RECOMP_ITAIL(0x005F0D00u); { RECOMP_REGS_OUT(); return; }
}

void sub_007B22F9(void) {
    uint32_t _cf = 0;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x007B22F9u);
    ecx = MEM32(ebp + (-0x38)); /* 0x007B22F9: mov ecx, dword ptr [ebp - 0x38] */
    _flag_a = (uint32_t)(ecx); _flag_b = (uint32_t)(0x5Cu);
    _cf = (uint32_t)((uint32_t)(_flag_a + _flag_b) < (uint32_t)_flag_a);
    ecx = ecx + 0x5Cu; /* 0x007B22FC: add ecx, 0x5c */
    _flag_k = FK_ADD;
    RECOMP_ITAIL(0x0048A1D0u); { RECOMP_REGS_OUT(); return; }
}

void sub_007B2304(void) {
    uint32_t _cf = 0;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x007B2304u);
    ecx = MEM32(ebp + (-0x38)); /* 0x007B2304: mov ecx, dword ptr [ebp - 0x38] */
    _flag_a = (uint32_t)(ecx); _flag_b = (uint32_t)(0x70u);
    _cf = (uint32_t)((uint32_t)(_flag_a + _flag_b) < (uint32_t)_flag_a);
    ecx = ecx + 0x70u; /* 0x007B2307: add ecx, 0x70 */
    _flag_k = FK_ADD;
    RECOMP_ITAIL(0x005F0D60u); { RECOMP_REGS_OUT(); return; }
}

void sub_007B230F(void) {
    uint32_t _cf = 0;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x007B230Fu);
    ecx = MEM32(ebp + (-0x38)); /* 0x007B230F: mov ecx, dword ptr [ebp - 0x38] */
    _flag_a = (uint32_t)(ecx); _flag_b = (uint32_t)(0x84u);
    _cf = (uint32_t)((uint32_t)(_flag_a + _flag_b) < (uint32_t)_flag_a);
    ecx = ecx + 0x84u; /* 0x007B2312: add ecx, 0x84 */
    _flag_k = FK_ADD;
    RECOMP_ITAIL(0x005E4020u); { RECOMP_REGS_OUT(); return; }
}

void sub_007B231D(void) {
    uint32_t _cf = 0;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x007B231Du);
    ecx = MEM32(ebp + (-0x38)); /* 0x007B231D: mov ecx, dword ptr [ebp - 0x38] */
    _flag_a = (uint32_t)(ecx); _flag_b = (uint32_t)(0x98u);
    _cf = (uint32_t)((uint32_t)(_flag_a + _flag_b) < (uint32_t)_flag_a);
    ecx = ecx + 0x98u; /* 0x007B2320: add ecx, 0x98 */
    _flag_k = FK_ADD;
    RECOMP_ITAIL(0x005E4080u); { RECOMP_REGS_OUT(); return; }
}

void sub_007B232B(void) {
    uint32_t _cf = 0;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x007B232Bu);
    ecx = MEM32(ebp + (-0x38)); /* 0x007B232B: mov ecx, dword ptr [ebp - 0x38] */
    _flag_a = (uint32_t)(ecx); _flag_b = (uint32_t)(0xB8u);
    _cf = (uint32_t)((uint32_t)(_flag_a + _flag_b) < (uint32_t)_flag_a);
    ecx = ecx + 0xB8u; /* 0x007B232E: add ecx, 0xb8 */
    _flag_k = FK_ADD;
    RECOMP_ITAIL(0x0040A000u); { RECOMP_REGS_OUT(); return; }
}

void sub_007B2339(void) {
    /* ecx = *(ebp - 0x2C); tail 0x005EC870 */
    cd_ebp_load(0x007B2339u, -0x2C, 0x005EC870u);
}

void sub_007B2341(void) {
    /* ecx = *(ebp - 0x30); tail 0x005EC0F0 */
    cd_ebp_load(0x007B2341u, -0x30, 0x005EC0F0u);
}

void sub_007B2349(void) {
    uint32_t _cf = 0;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x007B2349u);
    ecx = MEM32(ebp + (-0x38)); /* 0x007B2349: mov ecx, dword ptr [ebp - 0x38] */
    _flag_a = (uint32_t)(ecx); _flag_b = (uint32_t)(0xD0u);
    _cf = (uint32_t)((uint32_t)(_flag_a + _flag_b) < (uint32_t)_flag_a);
    ecx = ecx + 0xD0u; /* 0x007B234C: add ecx, 0xd0 */
    _flag_k = FK_ADD;
    RECOMP_ITAIL(0x005E3C10u); { RECOMP_REGS_OUT(); return; }
}

void sub_007B2357(void) {
    uint32_t _cf = 0;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x007B2357u);
    ecx = MEM32(ebp + (-0x38)); /* 0x007B2357: mov ecx, dword ptr [ebp - 0x38] */
    _flag_a = (uint32_t)(ecx); _flag_b = (uint32_t)(0xE4u);
    _cf = (uint32_t)((uint32_t)(_flag_a + _flag_b) < (uint32_t)_flag_a);
    ecx = ecx + 0xE4u; /* 0x007B235A: add ecx, 0xe4 */
    _flag_k = FK_ADD;
    RECOMP_ITAIL(0x00419790u); { RECOMP_REGS_OUT(); return; }
}
