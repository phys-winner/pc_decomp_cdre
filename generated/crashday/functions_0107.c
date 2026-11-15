#define RECOMP_GENERATED_CODE

#include "functions.h"
#include "crashday_thunks.h"

void sub_0078DE10(void) {
    /* ecx = ebp + 0x4C; tail 0x0040A000 */
    cd_ebp_lea(0x0078DE10u, 0x4C, 0x0040A000u);
}

void sub_0078DE18(void) {
    /* ecx = ebp + 0x34; tail 0x0040A000 */
    cd_ebp_lea(0x0078DE18u, 0x34, 0x0040A000u);
}

void sub_0078DE20(void) {
    /* ecx = ebp + 0x1C; tail 0x0040A000 */
    cd_ebp_lea(0x0078DE20u, 0x1C, 0x0040A000u);
}

void sub_0078DE28(void) {
    /* ecx = *(ebp - 0x50); tail 0x0040A000 */
    cd_ebp_load(0x0078DE28u, -0x50, 0x0040A000u);
}

void sub_0078DE30(void) {
    /* ecx = *(ebp - 0x4C); tail 0x0040A000 */
    cd_ebp_load(0x0078DE30u, -0x4C, 0x0040A000u);
}

void sub_0078DE38(void) {
    /* ecx = *(ebp - 0x54); tail 0x0040A000 */
    cd_ebp_load(0x0078DE38u, -0x54, 0x0040A000u);
}

void sub_0078DE40(void) {
    /* ecx = *(ebp - 0x58); tail 0x00498A70 */
    cd_ebp_load(0x0078DE40u, -0x58, 0x00498A70u);
}

void sub_0078DE48(void) {
    uint32_t _cf = 0;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x0078DE48u);
    ecx = MEM32(ebp + (-0x58)); /* 0x0078DE48: mov ecx, dword ptr [ebp - 0x58] */
    _flag_a = (uint32_t)(ecx); _flag_b = (uint32_t)(0x1F8u);
    _cf = (uint32_t)((uint32_t)(_flag_a + _flag_b) < (uint32_t)_flag_a);
    ecx = ecx + 0x1F8u; /* 0x0078DE4B: add ecx, 0x1f8 */
    _flag_k = FK_ADD;
    RECOMP_ITAIL(0x004A3630u); { RECOMP_REGS_OUT(); return; }
}

void sub_0078DE56(void) {
    /* ecx = ebp - 0x2C; tail 0x0040A000 */
    cd_ebp_lea(0x0078DE56u, -0x2C, 0x0040A000u);
}

void sub_0078DE5E(void) {
    /* ecx = ebp - 0x44; tail 0x0040A000 */
    cd_ebp_lea(0x0078DE5Eu, -0x44, 0x0040A000u);
}

void sub_0078DE66(void) {
    /* GS cookies [edx - 0x60] and [edx - 0x8] from [edx + 0xC], eax += 0, vtable 0x00818EF8, tail deleting destructor */
    cd_gs_cookie2(0x0078DE66u, 0xC, -0x60, 0, -0x8, 0x00818EF8u);
}

void sub_0078DE90(void) {
    /* ecx = *(ebp - 0x44); tail 0x00498A70 */
    cd_ebp_load(0x0078DE90u, -0x44, 0x00498A70u);
}

void sub_0078DE98(void) {
    uint32_t _cf = 0;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x0078DE98u);
    ecx = MEM32(ebp + (-0x44)); /* 0x0078DE98: mov ecx, dword ptr [ebp - 0x44] */
    _flag_a = (uint32_t)(ecx); _flag_b = (uint32_t)(0x1F8u);
    _cf = (uint32_t)((uint32_t)(_flag_a + _flag_b) < (uint32_t)_flag_a);
    ecx = ecx + 0x1F8u; /* 0x0078DE9B: add ecx, 0x1f8 */
    _flag_k = FK_ADD;
    RECOMP_ITAIL(0x004A3630u); { RECOMP_REGS_OUT(); return; }
}

void sub_0078DEA6(void) {
    /* ecx = ebp - 0x28; tail 0x0040A000 */
    cd_ebp_lea(0x0078DEA6u, -0x28, 0x0040A000u);
}

void sub_0078DEAE(void) {
    /* ecx = ebp - 0x40; tail 0x0040A000 */
    cd_ebp_lea(0x0078DEAEu, -0x40, 0x0040A000u);
}

void sub_0078DEB6(void) {
    /* ecx = *(ebp - 0x44); tail 0x004844F0 */
    cd_ebp_load(0x0078DEB6u, -0x44, 0x004844F0u);
}

void sub_0078DEBE(void) {
    /* GS cookies [edx - 0x48] and [edx - 0x4] from [edx + 0xC], eax += 0, vtable 0x00818F80, tail deleting destructor */
    cd_gs_cookie2(0x0078DEBEu, 0xC, -0x48, 0, -0x4, 0x00818F80u);
}

void sub_0078DEF0(void) {
    /* ecx = ebp - 0x44; tail 0x0040A000 */
    cd_ebp_lea(0x0078DEF0u, -0x44, 0x0040A000u);
}

void sub_0078DEF8(void) {
    /* ecx = ebp - 0x2C; tail 0x0040A000 */
    cd_ebp_lea(0x0078DEF8u, -0x2C, 0x0040A000u);
}

void sub_0078DF00(void) {
    /* GS cookies [edx - 0x68] and [edx - 0x8] from [edx - 0x64], eax += 0xC, vtable 0x00818FCC, tail deleting destructor */
    cd_gs_cookie2(0x0078DF00u, -0x64, -0x68, 0xC, -0x8, 0x00818FCCu);
}

void sub_0078DF30(void) {
    /* ecx = *(ebp - 0x24); tail 0x0040A000 */
    cd_ebp_load(0x0078DF30u, -0x24, 0x0040A000u);
}

void sub_0078DF38(void) {
    /* ecx = *(ebp - 0x20); tail 0x0040A000 */
    cd_ebp_load(0x0078DF38u, -0x20, 0x0040A000u);
}

void sub_0078DF40(void) {
    /* GS cookie [edx - 0x28] from [edx + 0xC], vtable 0x00819000, tail deleting destructor */
    cd_gs_cookie(0x0078DF40u, 0xC, -0x28, 0x00819000u);
}

void sub_0078DF60(void) {
    /* ecx = ebp + 0x60; tail 0x004A2010 */
    cd_ebp_lea(0x0078DF60u, 0x60, 0x004A2010u);
}

void sub_0078DF68(void) {
    /* ecx = ebp + 0x8; tail 0x004A2010 */
    cd_ebp_lea(0x0078DF68u, 0x8, 0x004A2010u);
}

void sub_0078DF70(void) {
    /* GS cookie [edx - 0x8] from [edx + 0xC], vtable 0x00819034, tail deleting destructor */
    cd_gs_cookie(0x0078DF70u, 0xC, -0x8, 0x00819034u);
}

void sub_0078DF90(void) {
    /* ecx = *(ebp - 0x10); tail 0x0040A000 */
    cd_ebp_load(0x0078DF90u, -0x10, 0x0040A000u);
}

void sub_0078DF98(void) {
    uint32_t _cf = 0;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x0078DF98u);
    ecx = MEM32(ebp + (-0x10)); /* 0x0078DF98: mov ecx, dword ptr [ebp - 0x10] */
    _flag_a = (uint32_t)(ecx); _flag_b = (uint32_t)(0x18u);
    _cf = (uint32_t)((uint32_t)(_flag_a + _flag_b) < (uint32_t)_flag_a);
    ecx = ecx + 0x18u; /* 0x0078DF9B: add ecx, 0x18 */
    _flag_k = FK_ADD;
    RECOMP_ITAIL(0x0040A000u); { RECOMP_REGS_OUT(); return; }
}

void sub_0078DFA3(void) {
    uint32_t _cf = 0;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x0078DFA3u);
    ecx = MEM32(ebp + (-0x10)); /* 0x0078DFA3: mov ecx, dword ptr [ebp - 0x10] */
    _flag_a = (uint32_t)(ecx); _flag_b = (uint32_t)(0x40u);
    _cf = (uint32_t)((uint32_t)(_flag_a + _flag_b) < (uint32_t)_flag_a);
    ecx = ecx + 0x40u; /* 0x0078DFA6: add ecx, 0x40 */
    _flag_k = FK_ADD;
    RECOMP_ITAIL(0x0040A000u); { RECOMP_REGS_OUT(); return; }
}

void sub_0078DFAE(void) {
    /* GS cookie [edx - 0x10] from [edx + 0xC], vtable 0x00819068, tail deleting destructor */
    cd_gs_cookie(0x0078DFAEu, 0xC, -0x10, 0x00819068u);
}

void sub_0078DFD0(void) {
    /* ecx = ebp + 0x14; tail 0x0040A000 */
    cd_ebp_lea(0x0078DFD0u, 0x14, 0x0040A000u);
}

void sub_0078DFD8(void) {
    /* ecx = ebp - 0x2C; tail 0x0040A000 */
    cd_ebp_lea(0x0078DFD8u, -0x2C, 0x0040A000u);
}

void sub_0078DFE0(void) {
    /* ecx = ebp - 0x84; tail 0x0040A000 */
    cd_ebp_lea(0x0078DFE0u, -0x84, 0x0040A000u);
}

void sub_0078DFEB(void) {
    /* ecx = ebp - 0x6C; tail 0x0040A000 */
    cd_ebp_lea(0x0078DFEBu, -0x6C, 0x0040A000u);
}

void sub_0078DFF3(void) {
    /* ecx = ebp - 0x84; tail 0x004A2010 */
    cd_ebp_lea(0x0078DFF3u, -0x84, 0x004A2010u);
}

void sub_0078DFFE(void) {
    /* ecx = *(ebp - 0x8C); tail 0x004A2010 */
    cd_ebp_load(0x0078DFFEu, -0x8C, 0x004A2010u);
}

void sub_0078E009(void) {
    /* ecx = *(ebp - 0x88); tail 0x004A2010 */
    cd_ebp_load(0x0078E009u, -0x88, 0x004A2010u);
}

void sub_0078E014(void) {
    /* ecx = *(ebp - 0x8C); tail 0x004A2010 */
    cd_ebp_load(0x0078E014u, -0x8C, 0x004A2010u);
}

void sub_0078E01F(void) {
    /* ecx = *(ebp - 0x88); tail 0x004A2010 */
    cd_ebp_load(0x0078E01Fu, -0x88, 0x004A2010u);
}

void sub_0078E02A(void) {
    /* ecx = ebp - 0x2C; tail 0x0040A000 */
    cd_ebp_lea(0x0078E02Au, -0x2C, 0x0040A000u);
}

void sub_0078E032(void) {
    /* ecx = ebp - 0x2C; tail 0x0040A000 */
    cd_ebp_lea(0x0078E032u, -0x2C, 0x0040A000u);
}

void sub_0078E03A(void) {
    /* GS cookies [edx - 0x98] and [edx - 0x8] from [edx + 0xC], eax += 0, vtable 0x008190A8, tail deleting destructor */
    cd_gs_cookie2(0x0078E03Au, 0xC, -0x98, 0, -0x8, 0x008190A8u);
}

void sub_0078E070(void) {
    /* ecx = *(ebp - 0x74); tail 0x0040A000 */
    cd_ebp_load(0x0078E070u, -0x74, 0x0040A000u);
}

void sub_0078E078(void) {
    /* ecx = *(ebp - 0x78); tail 0x0040A000 */
    cd_ebp_load(0x0078E078u, -0x78, 0x0040A000u);
}

void sub_0078E080(void) {
    /* ecx = ebp - 0x6C; tail 0x0040A000 */
    cd_ebp_lea(0x0078E080u, -0x6C, 0x0040A000u);
}

void sub_0078E088(void) {
    /* ecx = ebp - 0x54; tail 0x0040A000 */
    cd_ebp_lea(0x0078E088u, -0x54, 0x0040A000u);
}

void sub_0078E090(void) {
    /* ecx = ebp - 0x2C; tail 0x0040A000 */
    cd_ebp_lea(0x0078E090u, -0x2C, 0x0040A000u);
}

void sub_0078E098(void) {
    /* ecx = ebp - 0x6C; tail 0x004A2010 */
    cd_ebp_lea(0x0078E098u, -0x6C, 0x004A2010u);
}

void sub_0078E0A0(void) {
    /* GS cookies [edx - 0x80] and [edx - 0x8] from [edx + 0xC], eax += 0, vtable 0x00819128, tail deleting destructor */
    cd_gs_cookie2(0x0078E0A0u, 0xC, -0x80, 0, -0x8, 0x00819128u);
}

void sub_0078E0D0(void) {
    /* ecx = ebp + 0x8; tail 0x0040A000 */
    cd_ebp_lea(0x0078E0D0u, 0x8, 0x0040A000u);
}

void sub_0078E0D8(void) {
    /* ecx = *(ebp - 0x10); tail 0x0040A000 */
    cd_ebp_load(0x0078E0D8u, -0x10, 0x0040A000u);
}

void sub_0078E0E0(void) {
    /* ecx = *(ebp - 0x18); tail 0x0040A000 */
    cd_ebp_load(0x0078E0E0u, -0x18, 0x0040A000u);
}

void sub_0078E0E8(void) {
    /* ecx = *(ebp - 0x1C); tail 0x0040A000 */
    cd_ebp_load(0x0078E0E8u, -0x1C, 0x0040A000u);
}

void sub_0078E0F0(void) {
    /* ecx = *(ebp - 0x20); tail 0x0040A000 */
    cd_ebp_load(0x0078E0F0u, -0x20, 0x0040A000u);
}

void sub_0078E0F8(void) {
    /* GS cookie [edx - 0x24] from [edx + 0xC], vtable 0x0081917C, tail deleting destructor */
    cd_gs_cookie(0x0078E0F8u, 0xC, -0x24, 0x0081917Cu);
}

void sub_0078E120(void) {
    /* ecx = ebp + 0xC; tail 0x0040A000 */
    cd_ebp_lea(0x0078E120u, 0xC, 0x0040A000u);
}

void sub_0078E128(void) {
    /* ecx = ebp - 0x2C; tail 0x0040A000 */
    cd_ebp_lea(0x0078E128u, -0x2C, 0x0040A000u);
}

void sub_0078E130(void) {
    /* ecx = ebp - 0x44; tail 0x0040A000 */
    cd_ebp_lea(0x0078E130u, -0x44, 0x0040A000u);
}

void sub_0078E138(void) {
    /* GS cookies [edx - 0x58] and [edx - 0x8] from [edx + 0xC], eax += 0, vtable 0x008191C8, tail deleting destructor */
    cd_gs_cookie2(0x0078E138u, 0xC, -0x58, 0, -0x8, 0x008191C8u);
}

void sub_0078E160(void) {
    /* ecx = *(ebp + 0xC); tail 0x0040A000 */
    cd_ebp_load(0x0078E160u, 0xC, 0x0040A000u);
}

void sub_0078E168(void) {
    /* ecx = *(ebp - 0x14); tail 0x0040A000 */
    cd_ebp_load(0x0078E168u, -0x14, 0x0040A000u);
}

void sub_0078E170(void) {
    uint32_t _cf = 0;
    int _df = 1;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    uint32_t _itail_tgt = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x0078E170u);

L_0078E170:
    eax = MEM32(ebp + (-0x10)); /* 0x0078E170: mov eax, dword ptr [ebp - 0x10] */
    _flag_a = (uint32_t)(eax); _flag_b = (uint32_t)(1);
    eax = eax & 1; /* 0x0078E173: and eax, 1 */
    _cf = 0;
    _flag_k = FK_TEST;
    if (TEST_Z(_flag_a, _flag_b)) goto L_0078E188; /* 0x0078E176: je 0x78e188 */
L_0078E17C:
    _flag_a = (uint32_t)(MEM32(ebp + (-0x10))); _flag_b = (uint32_t)(0xFFFFFFFEu);
    MEM32(ebp + (-0x10)) = MEM32(ebp + (-0x10)) & 0xFFFFFFFEu; /* 0x0078E17C: and dword ptr [ebp - 0x10], 0xfffffffe */
    _cf = 0;
    _flag_k = FK_TEST;
    ecx = MEM32(ebp + 0x8); /* 0x0078E180: mov ecx, dword ptr [ebp + 8] */
    goto L_0040A000; /* 0x0078E183: jmp 0x40a000 */
L_0078E188:
    RECOMP_FLAGS_OUT(); esp += 4; { RECOMP_REGS_OUT(); return; } /* 0x0078E188: ret  */
    L_0040A000: RECOMP_ITAIL(0x0040A000u); { RECOMP_REGS_OUT(); return; }
    RECOMP_REGS_OUT();
}

void sub_0078E189(void) {
    /* GS cookie [edx - 0x14] from [edx + 0xC], vtable 0x00819204, tail deleting destructor */
    cd_gs_cookie(0x0078E189u, 0xC, -0x14, 0x00819204u);
}

void sub_0078E1B0(void) {
    /* GS cookie [edx - 0x18] from [edx + 0xC], vtable 0x00819240, tail deleting destructor */
    cd_gs_cookie(0x0078E1B0u, 0xC, -0x18, 0x00819240u);
}

void sub_0078E1D0(void) {
    /* GS cookie [edx - 0x1C] from [edx + 0xC], vtable 0x00819298, tail deleting destructor */
    cd_gs_cookie(0x0078E1D0u, 0xC, -0x1C, 0x00819298u);
}

void sub_0078E1F0(void) {
    /* tail 0x00409980 */
    cd_tail(0x0078E1F0u, 0x00409980u);
}

void sub_0078E1F5(void) {
    /* ecx = *(ebp - 0x1C); tail 0x0040A000 */
    cd_ebp_load(0x0078E1F5u, -0x1C, 0x0040A000u);
}

void sub_0078E1FD(void) {
    uint32_t _cf = 0;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x0078E1FDu);
    ecx = MEM32(ebp + (-0x1C)); /* 0x0078E1FD: mov ecx, dword ptr [ebp - 0x1c] */
    _flag_a = (uint32_t)(ecx); _flag_b = (uint32_t)(0x18u);
    _cf = (uint32_t)((uint32_t)(_flag_a + _flag_b) < (uint32_t)_flag_a);
    ecx = ecx + 0x18u; /* 0x0078E200: add ecx, 0x18 */
    _flag_k = FK_ADD;
    RECOMP_ITAIL(0x0040A000u); { RECOMP_REGS_OUT(); return; }
}

void sub_0078E208(void) {
    uint32_t _cf = 0;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x0078E208u);
    ecx = MEM32(ebp + (-0x1C)); /* 0x0078E208: mov ecx, dword ptr [ebp - 0x1c] */
    _flag_a = (uint32_t)(ecx); _flag_b = (uint32_t)(0x40u);
    _cf = (uint32_t)((uint32_t)(_flag_a + _flag_b) < (uint32_t)_flag_a);
    ecx = ecx + 0x40u; /* 0x0078E20B: add ecx, 0x40 */
    _flag_k = FK_ADD;
    RECOMP_ITAIL(0x0040A000u); { RECOMP_REGS_OUT(); return; }
}

void sub_0078E213(void) {
    /* GS cookie [edx - 0x24] from [edx + 0xC], vtable 0x008192F0, tail deleting destructor */
    cd_gs_cookie(0x0078E213u, 0xC, -0x24, 0x008192F0u);
}

void sub_0078E230(void) {
    /* tail 0x00409980 */
    cd_tail(0x0078E230u, 0x00409980u);
}

void sub_0078E235(void) {
    /* GS cookie [edx - 0x1C] from [edx + 0xC], vtable 0x00819368, tail deleting destructor */
    cd_gs_cookie(0x0078E235u, 0xC, -0x1C, 0x00819368u);
}

void sub_0078E250(void) {
    /* ecx = ebp + 0x4C; tail 0x0040A000 */
    cd_ebp_lea(0x0078E250u, 0x4C, 0x0040A000u);
}

void sub_0078E258(void) {
    /* ecx = ebp + 0x34; tail 0x0040A000 */
    cd_ebp_lea(0x0078E258u, 0x34, 0x0040A000u);
}

void sub_0078E260(void) {
    /* ecx = ebp + 0x1C; tail 0x0040A000 */
    cd_ebp_lea(0x0078E260u, 0x1C, 0x0040A000u);
}

void sub_0078E268(void) {
    /* ecx = *(ebp - 0x14); tail 0x0040A000 */
    cd_ebp_load(0x0078E268u, -0x14, 0x0040A000u);
}

void sub_0078E270(void) {
    /* ecx = *(ebp - 0x18); tail 0x0040A000 */
    cd_ebp_load(0x0078E270u, -0x18, 0x0040A000u);
}

void sub_0078E278(void) {
    /* ecx = *(ebp - 0x20); tail 0x0040A000 */
    cd_ebp_load(0x0078E278u, -0x20, 0x0040A000u);
}

void sub_0078E280(void) {
    /* ecx = *(ebp - 0x1C); tail 0x004844F0 */
    cd_ebp_load(0x0078E280u, -0x1C, 0x004844F0u);
}

void sub_0078E288(void) {
    uint32_t _cf = 0;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x0078E288u);
    ecx = MEM32(ebp + (-0x1C)); /* 0x0078E288: mov ecx, dword ptr [ebp - 0x1c] */
    _flag_a = (uint32_t)(ecx); _flag_b = (uint32_t)(0x1E8u);
    _cf = (uint32_t)((uint32_t)(_flag_a + _flag_b) < (uint32_t)_flag_a);
    ecx = ecx + 0x1E8u; /* 0x0078E28B: add ecx, 0x1e8 */
    _flag_k = FK_ADD;
    RECOMP_ITAIL(0x0040A000u); { RECOMP_REGS_OUT(); return; }
}

void sub_0078E296(void) {
    /* GS cookie [edx - 0x20] from [edx + 0xC], vtable 0x008193C8, tail deleting destructor */
    cd_gs_cookie(0x0078E296u, 0xC, -0x20, 0x008193C8u);
}

void sub_0078E2C0(void) {
    /* ecx = *(ebp - 0x2C); tail 0x004844F0 */
    cd_ebp_load(0x0078E2C0u, -0x2C, 0x004844F0u);
}

void sub_0078E2C8(void) {
    uint32_t _cf = 0;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x0078E2C8u);
    ecx = MEM32(ebp + (-0x2C)); /* 0x0078E2C8: mov ecx, dword ptr [ebp - 0x2c] */
    _flag_a = (uint32_t)(ecx); _flag_b = (uint32_t)(0x1E8u);
    _cf = (uint32_t)((uint32_t)(_flag_a + _flag_b) < (uint32_t)_flag_a);
    ecx = ecx + 0x1E8u; /* 0x0078E2CB: add ecx, 0x1e8 */
    _flag_k = FK_ADD;
    RECOMP_ITAIL(0x0040A000u); { RECOMP_REGS_OUT(); return; }
}

void sub_0078E2D6(void) {
    /* ecx = ebp - 0x28; tail 0x0040A000 */
    cd_ebp_lea(0x0078E2D6u, -0x28, 0x0040A000u);
}

void sub_0078E2DE(void) {
    /* GS cookies [edx - 0x2C] and [edx - 0x4] from [edx + 0xC], eax += 0, vtable 0x00819430, tail deleting destructor */
    cd_gs_cookie2(0x0078E2DEu, 0xC, -0x2C, 0, -0x4, 0x00819430u);
}

void sub_0078E310(void) {
    /* ecx = ebp - 0x2C; tail 0x0040A000 */
    cd_ebp_lea(0x0078E310u, -0x2C, 0x0040A000u);
}

void sub_0078E318(void) {
    /* GS cookies [edx - 0x40] and [edx - 0x8] from [edx - 0x3C], eax += 0xC, vtable 0x0081946C, tail deleting destructor */
    cd_gs_cookie2(0x0078E318u, -0x3C, -0x40, 0xC, -0x8, 0x0081946Cu);
}

void sub_0078E340(void) {
    /* ecx = ebp + 0x14; tail 0x0040A000 */
    cd_ebp_lea(0x0078E340u, 0x14, 0x0040A000u);
}

void sub_0078E348(void) {
    /* ecx = ebp - 0x2C; tail 0x0040A000 */
    cd_ebp_lea(0x0078E348u, -0x2C, 0x0040A000u);
}

void sub_0078E350(void) {
    /* GS cookies [edx - 0x38] and [edx - 0x8] from [edx + 0xC], eax += 0, vtable 0x00819498, tail deleting destructor */
    cd_gs_cookie2(0x0078E350u, 0xC, -0x38, 0, -0x8, 0x00819498u);
}

void sub_0078E380(void) {
    /* ecx = ebp + 0x8; tail 0x0040A000 */
    cd_ebp_lea(0x0078E380u, 0x8, 0x0040A000u);
}

void sub_0078E388(void) {
    /* ecx = ebp - 0x28; tail 0x0040A000 */
    cd_ebp_lea(0x0078E388u, -0x28, 0x0040A000u);
}

void sub_0078E390(void) {
    /* ecx = ebp - 0x28; tail 0x0040A000 */
    cd_ebp_lea(0x0078E390u, -0x28, 0x0040A000u);
}

void sub_0078E398(void) {
    /* GS cookies [edx - 0x34] and [edx - 0x4] from [edx + 0xC], eax += 0, vtable 0x008194CC, tail deleting destructor */
    cd_gs_cookie2(0x0078E398u, 0xC, -0x34, 0, -0x4, 0x008194CCu);
}

void sub_0078E3C0(void) {
    /* ecx = ebp + 0x4C; tail 0x0040A000 */
    cd_ebp_lea(0x0078E3C0u, 0x4C, 0x0040A000u);
}

void sub_0078E3C8(void) {
    /* ecx = ebp + 0x34; tail 0x0040A000 */
    cd_ebp_lea(0x0078E3C8u, 0x34, 0x0040A000u);
}

void sub_0078E3D0(void) {
    /* ecx = ebp + 0x1C; tail 0x0040A000 */
    cd_ebp_lea(0x0078E3D0u, 0x1C, 0x0040A000u);
}

void sub_0078E3D8(void) {
    /* ecx = *(ebp - 0x34); tail 0x0040A000 */
    cd_ebp_load(0x0078E3D8u, -0x34, 0x0040A000u);
}

void sub_0078E3E0(void) {
    /* ecx = *(ebp - 0x3C); tail 0x0040A000 */
    cd_ebp_load(0x0078E3E0u, -0x3C, 0x0040A000u);
}

void sub_0078E3E8(void) {
    /* ecx = *(ebp - 0x38); tail 0x0040A000 */
    cd_ebp_load(0x0078E3E8u, -0x38, 0x0040A000u);
}
