#define RECOMP_GENERATED_CODE

#include "functions.h"
#include "crashday_thunks.h"

void sub_007AF400(void) {
    /* GS cookie [edx - 0x1C] from [edx + 0xC], vtable 0x00838F08, tail deleting destructor */
    cd_gs_cookie(0x007AF400u, 0xC, -0x1C, 0x00838F08u);
}

void sub_007AF420(void) {
    uint32_t _cf = 0;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x007AF420u);
    ecx = MEM32(ebp + 0x8); /* 0x007AF420: mov ecx, dword ptr [ebp + 8] */
    _flag_a = (uint32_t)(ecx); _flag_b = (uint32_t)(8);
    _cf = (uint32_t)((uint32_t)(_flag_a + _flag_b) < (uint32_t)_flag_a);
    ecx = ecx + 8; /* 0x007AF423: add ecx, 8 */
    _flag_k = FK_ADD;
    RECOMP_ITAIL(0x005D7D50u); { RECOMP_REGS_OUT(); return; }
}

void sub_007AF42B(void) {
    uint32_t _cf = 0;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x007AF42Bu);
    ecx = MEM32(ebp + 0x8); /* 0x007AF42B: mov ecx, dword ptr [ebp + 8] */
    _flag_a = (uint32_t)(ecx); _flag_b = (uint32_t)(4);
    _cf = (uint32_t)((uint32_t)(_flag_a + _flag_b) < (uint32_t)_flag_a);
    ecx = ecx + 4; /* 0x007AF42E: add ecx, 4 */
    _flag_k = FK_ADD;
    RECOMP_ITAIL(0x005D6D20u); { RECOMP_REGS_OUT(); return; }
}

void sub_007AF436(void) {
    /* GS cookie [edx - 0x8] from [edx + 0xC], vtable 0x00838F60, tail deleting destructor */
    cd_gs_cookie(0x007AF436u, 0xC, -0x8, 0x00838F60u);
}

void sub_007AF460(void) {
    /* GS cookie [edx - 0x18] from [edx + 0xC], vtable 0x00838F94, tail deleting destructor */
    cd_gs_cookie(0x007AF460u, 0xC, -0x18, 0x00838F94u);
}

void sub_007AF480(void) {
    uint32_t _cf = 0;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x007AF480u);
    ecx = MEM32(ebp + 0xC); /* 0x007AF480: mov ecx, dword ptr [ebp + 0xc] */
    _flag_a = (uint32_t)(ecx); _flag_b = (uint32_t)(8);
    _cf = (uint32_t)((uint32_t)(_flag_a + _flag_b) < (uint32_t)_flag_a);
    ecx = ecx + 8; /* 0x007AF483: add ecx, 8 */
    _flag_k = FK_ADD;
    RECOMP_ITAIL(0x005D7D50u); { RECOMP_REGS_OUT(); return; }
}

void sub_007AF48B(void) {
    uint32_t _cf = 0;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x007AF48Bu);
    ecx = MEM32(ebp + 0xC); /* 0x007AF48B: mov ecx, dword ptr [ebp + 0xc] */
    _flag_a = (uint32_t)(ecx); _flag_b = (uint32_t)(4);
    _cf = (uint32_t)((uint32_t)(_flag_a + _flag_b) < (uint32_t)_flag_a);
    ecx = ecx + 4; /* 0x007AF48E: add ecx, 4 */
    _flag_k = FK_ADD;
    RECOMP_ITAIL(0x005D6D20u); { RECOMP_REGS_OUT(); return; }
}

void sub_007AF496(void) {
    /* GS cookie [edx - 0x10] from [edx + 0xC], vtable 0x00838FEC, tail deleting destructor */
    cd_gs_cookie(0x007AF496u, 0xC, -0x10, 0x00838FECu);
}

void sub_007AF4C0(void) {
    /* GS cookie [edx - 0x1C] from [edx + 0xC], vtable 0x00839020, tail deleting destructor */
    cd_gs_cookie(0x007AF4C0u, 0xC, -0x1C, 0x00839020u);
}

void sub_007AF4E0(void) {
    uint32_t _cf = 0;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x007AF4E0u);
    ecx = MEM32(ebp + 0x8); /* 0x007AF4E0: mov ecx, dword ptr [ebp + 8] */
    _flag_a = (uint32_t)(ecx); _flag_b = (uint32_t)(0xCCu);
    _cf = (uint32_t)((uint32_t)(_flag_a + _flag_b) < (uint32_t)_flag_a);
    ecx = ecx + 0xCCu; /* 0x007AF4E3: add ecx, 0xcc */
    _flag_k = FK_ADD;
    RECOMP_ITAIL(0x00419790u); { RECOMP_REGS_OUT(); return; }
}

void sub_007AF4EE(void) {
    /* GS cookie [edx - 0x8] from [edx + 0xC], vtable 0x00839078, tail deleting destructor */
    cd_gs_cookie(0x007AF4EEu, 0xC, -0x8, 0x00839078u);
}

void sub_007AF510(void) {
    /* tail 0x00409980 */
    cd_tail(0x007AF510u, 0x00409980u);
}

void sub_007AF515(void) {
    /* GS cookie [edx - 0x1C] from [edx + 0xC], vtable 0x008390A4, tail deleting destructor */
    cd_gs_cookie(0x007AF515u, 0xC, -0x1C, 0x008390A4u);
}

void sub_007AF530(void) {
    uint32_t _cf = 0;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x007AF530u);
    ecx = MEM32(ebp + (-0x10)); /* 0x007AF530: mov ecx, dword ptr [ebp - 0x10] */
    _flag_a = (uint32_t)(ecx); _flag_b = (uint32_t)(0xCCu);
    _cf = (uint32_t)((uint32_t)(_flag_a + _flag_b) < (uint32_t)_flag_a);
    ecx = ecx + 0xCCu; /* 0x007AF533: add ecx, 0xcc */
    _flag_k = FK_ADD;
    RECOMP_ITAIL(0x00419790u); { RECOMP_REGS_OUT(); return; }
}

void sub_007AF53E(void) {
    /* GS cookie [edx - 0xC] from [edx + 0xC], vtable 0x00839104, tail deleting destructor */
    cd_gs_cookie(0x007AF53Eu, 0xC, -0xC, 0x00839104u);
}

void sub_007AF560(void) {
    /* GS cookie [edx - 0x18] from [edx + 0xC], vtable 0x00839130, tail deleting destructor */
    cd_gs_cookie(0x007AF560u, 0xC, -0x18, 0x00839130u);
}

void sub_007AF580(void) {
    /* GS cookie [edx - 0x18] from [edx + 0xC], vtable 0x00839188, tail deleting destructor */
    cd_gs_cookie(0x007AF580u, 0xC, -0x18, 0x00839188u);
}

void sub_007AF5A0(void) {
    /* GS cookie [edx - 0x18] from [edx + 0xC], vtable 0x008391E0, tail deleting destructor */
    cd_gs_cookie(0x007AF5A0u, 0xC, -0x18, 0x008391E0u);
}

void sub_007AF5C0(void) {
    /* ecx = *(ebp - 0x10); tail 0x005FA9D0 */
    cd_ebp_load(0x007AF5C0u, -0x10, 0x005FA9D0u);
}

void sub_007AF5C8(void) {
    uint32_t _cf = 0;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x007AF5C8u);
    ecx = MEM32(ebp + (-0x10)); /* 0x007AF5C8: mov ecx, dword ptr [ebp - 0x10] */
    _flag_a = (uint32_t)(ecx); _flag_b = (uint32_t)(0xCAC4u);
    _cf = (uint32_t)((uint32_t)(_flag_a + _flag_b) < (uint32_t)_flag_a);
    ecx = ecx + 0xCAC4u; /* 0x007AF5CB: add ecx, 0xcac4 */
    _flag_k = FK_ADD;
    RECOMP_ITAIL(0x0052E240u); { RECOMP_REGS_OUT(); return; }
}

void sub_007AF5D6(void) {
    uint32_t _cf = 0;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x007AF5D6u);
    ecx = MEM32(ebp + (-0x10)); /* 0x007AF5D6: mov ecx, dword ptr [ebp - 0x10] */
    _flag_a = (uint32_t)(ecx); _flag_b = (uint32_t)(0xCAD8u);
    _cf = (uint32_t)((uint32_t)(_flag_a + _flag_b) < (uint32_t)_flag_a);
    ecx = ecx + 0xCAD8u; /* 0x007AF5D9: add ecx, 0xcad8 */
    _flag_k = FK_ADD;
    RECOMP_ITAIL(0x0048A290u); { RECOMP_REGS_OUT(); return; }
}

void sub_007AF5E4(void) {
    uint32_t _cf = 0;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x007AF5E4u);
    ecx = MEM32(ebp + (-0x10)); /* 0x007AF5E4: mov ecx, dword ptr [ebp - 0x10] */
    _flag_a = (uint32_t)(ecx); _flag_b = (uint32_t)(0xCAECu);
    _cf = (uint32_t)((uint32_t)(_flag_a + _flag_b) < (uint32_t)_flag_a);
    ecx = ecx + 0xCAECu; /* 0x007AF5E7: add ecx, 0xcaec */
    _flag_k = FK_ADD;
    RECOMP_ITAIL(0x005DD990u); { RECOMP_REGS_OUT(); return; }
}

void sub_007AF5F2(void) {
    uint32_t _cf = 0;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x007AF5F2u);
    ecx = MEM32(ebp + (-0x10)); /* 0x007AF5F2: mov ecx, dword ptr [ebp - 0x10] */
    _flag_a = (uint32_t)(ecx); _flag_b = (uint32_t)(0xCB00u);
    _cf = (uint32_t)((uint32_t)(_flag_a + _flag_b) < (uint32_t)_flag_a);
    ecx = ecx + 0xCB00u; /* 0x007AF5F5: add ecx, 0xcb00 */
    _flag_k = FK_ADD;
    RECOMP_ITAIL(0x005E0B90u); { RECOMP_REGS_OUT(); return; }
}

void sub_007AF600(void) {
    uint32_t _cf = 0;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x007AF600u);
    ecx = MEM32(ebp + (-0x10)); /* 0x007AF600: mov ecx, dword ptr [ebp - 0x10] */
    _flag_a = (uint32_t)(ecx); _flag_b = (uint32_t)(0xCBC0u);
    _cf = (uint32_t)((uint32_t)(_flag_a + _flag_b) < (uint32_t)_flag_a);
    ecx = ecx + 0xCBC0u; /* 0x007AF603: add ecx, 0xcbc0 */
    _flag_k = FK_ADD;
    RECOMP_ITAIL(0x005DD9F0u); { RECOMP_REGS_OUT(); return; }
}

void sub_007AF60E(void) {
    /* ecx = *(ebp - 0x14); tail 0x005E0310 */
    cd_ebp_load(0x007AF60Eu, -0x14, 0x005E0310u);
}

void sub_007AF616(void) {
    /* ecx = *(ebp - 0x14); tail 0x0040B290 */
    cd_ebp_load(0x007AF616u, -0x14, 0x0040B290u);
}

void sub_007AF61E(void) {
    /* ecx = *(ebp - 0x14); tail 0x0040B2E0 */
    cd_ebp_load(0x007AF61Eu, -0x14, 0x0040B2E0u);
}

void sub_007AF626(void) {
    /* ecx = *(ebp - 0x14); tail 0x0040B340 */
    cd_ebp_load(0x007AF626u, -0x14, 0x0040B340u);
}

void sub_007AF62E(void) {
    /* ecx = *(ebp - 0x18); tail 0x005E0190 */
    cd_ebp_load(0x007AF62Eu, -0x18, 0x005E0190u);
}

void sub_007AF636(void) {
    /* ecx = *(ebp - 0x18); tail 0x004964E0 */
    cd_ebp_load(0x007AF636u, -0x18, 0x004964E0u);
}

void sub_007AF63E(void) {
    /* ecx = *(ebp - 0x18); tail 0x0053CC70 */
    cd_ebp_load(0x007AF63Eu, -0x18, 0x0053CC70u);
}

void sub_007AF646(void) {
    /* GS cookie [edx - 0x1C] from [edx + 0xC], vtable 0x00839238, tail deleting destructor */
    cd_gs_cookie(0x007AF646u, 0xC, -0x1C, 0x00839238u);
}

void sub_007AF670(void) {
    /* ecx = *(ebp - 0x10); tail 0x005E0190 */
    cd_ebp_load(0x007AF670u, -0x10, 0x005E0190u);
}

void sub_007AF678(void) {
    /* GS cookie [edx - 0x8] from [edx + 0xC], vtable 0x008392C8, tail deleting destructor */
    cd_gs_cookie(0x007AF678u, 0xC, -0x8, 0x008392C8u);
}

void sub_007AF6A0(void) {
    /* ecx = *(ebp - 0x10); tail 0x005E0310 */
    cd_ebp_load(0x007AF6A0u, -0x10, 0x005E0310u);
}

void sub_007AF6A8(void) {
    /* ecx = *(ebp - 0x10); tail 0x0040B290 */
    cd_ebp_load(0x007AF6A8u, -0x10, 0x0040B290u);
}

void sub_007AF6B0(void) {
    /* ecx = *(ebp - 0x10); tail 0x0040B2E0 */
    cd_ebp_load(0x007AF6B0u, -0x10, 0x0040B2E0u);
}

void sub_007AF6B8(void) {
    /* ecx = *(ebp - 0x10); tail 0x0040B340 */
    cd_ebp_load(0x007AF6B8u, -0x10, 0x0040B340u);
}

void sub_007AF6C0(void) {
    /* GS cookie [edx - 0x10] from [edx + 0xC], vtable 0x008392F4, tail deleting destructor */
    cd_gs_cookie(0x007AF6C0u, 0xC, -0x10, 0x008392F4u);
}

void sub_007AF6E0(void) {
    /* ecx = ebp - 0x9A0; tail 0x0040A000 */
    cd_ebp_lea(0x007AF6E0u, -0x9A0, 0x0040A000u);
}

void sub_007AF6EB(void) {
    /* ecx = ebp - 0x988; tail 0x0040A000 */
    cd_ebp_lea(0x007AF6EBu, -0x988, 0x0040A000u);
}

void sub_007AF6F6(void) {
    /* ecx = ebp - 0x9A8; tail 0x0051C800 */
    cd_ebp_lea(0x007AF6F6u, -0x9A8, 0x0051C800u);
}

void sub_007AF701(void) {
    /* ecx = ebp - 0x95C; tail 0x0040A000 */
    cd_ebp_lea(0x007AF701u, -0x95C, 0x0040A000u);
}

void sub_007AF70C(void) {
    /* ecx = ebp - 0x944; tail 0x0040A000 */
    cd_ebp_lea(0x007AF70Cu, -0x944, 0x0040A000u);
}

void sub_007AF717(void) {
    /* ecx = ebp - 0x964; tail 0x0051C800 */
    cd_ebp_lea(0x007AF717u, -0x964, 0x0051C800u);
}

void sub_007AF722(void) {
    /* ecx = ebp - 0x918; tail 0x0040A000 */
    cd_ebp_lea(0x007AF722u, -0x918, 0x0040A000u);
}

void sub_007AF72D(void) {
    /* ecx = ebp - 0x900; tail 0x0040A000 */
    cd_ebp_lea(0x007AF72Du, -0x900, 0x0040A000u);
}

void sub_007AF738(void) {
    /* ecx = ebp - 0x920; tail 0x0051C800 */
    cd_ebp_lea(0x007AF738u, -0x920, 0x0051C800u);
}

void sub_007AF743(void) {
    /* ecx = ebp - 0x8D4; tail 0x0040A000 */
    cd_ebp_lea(0x007AF743u, -0x8D4, 0x0040A000u);
}

void sub_007AF74E(void) {
    /* ecx = ebp - 0x8BC; tail 0x0040A000 */
    cd_ebp_lea(0x007AF74Eu, -0x8BC, 0x0040A000u);
}

void sub_007AF759(void) {
    /* ecx = ebp - 0x8DC; tail 0x0051C800 */
    cd_ebp_lea(0x007AF759u, -0x8DC, 0x0051C800u);
}

void sub_007AF764(void) {
    /* ecx = ebp - 0x890; tail 0x0040A000 */
    cd_ebp_lea(0x007AF764u, -0x890, 0x0040A000u);
}

void sub_007AF76F(void) {
    /* ecx = ebp - 0x878; tail 0x0040A000 */
    cd_ebp_lea(0x007AF76Fu, -0x878, 0x0040A000u);
}

void sub_007AF77A(void) {
    /* ecx = ebp - 0x898; tail 0x0051C800 */
    cd_ebp_lea(0x007AF77Au, -0x898, 0x0051C800u);
}

void sub_007AF785(void) {
    /* ecx = ebp - 0x84C; tail 0x0040A000 */
    cd_ebp_lea(0x007AF785u, -0x84C, 0x0040A000u);
}

void sub_007AF790(void) {
    /* ecx = ebp - 0x834; tail 0x0040A000 */
    cd_ebp_lea(0x007AF790u, -0x834, 0x0040A000u);
}

void sub_007AF79B(void) {
    /* ecx = ebp - 0x854; tail 0x0051C800 */
    cd_ebp_lea(0x007AF79Bu, -0x854, 0x0051C800u);
}

void sub_007AF7A6(void) {
    /* ecx = ebp - 0x808; tail 0x0040A000 */
    cd_ebp_lea(0x007AF7A6u, -0x808, 0x0040A000u);
}

void sub_007AF7B1(void) {
    /* ecx = ebp - 0x7F0; tail 0x0040A000 */
    cd_ebp_lea(0x007AF7B1u, -0x7F0, 0x0040A000u);
}

void sub_007AF7BC(void) {
    /* ecx = ebp - 0x810; tail 0x0051C800 */
    cd_ebp_lea(0x007AF7BCu, -0x810, 0x0051C800u);
}

void sub_007AF7C7(void) {
    /* ecx = ebp - 0x7C4; tail 0x0040A000 */
    cd_ebp_lea(0x007AF7C7u, -0x7C4, 0x0040A000u);
}

void sub_007AF7D2(void) {
    /* ecx = ebp - 0x7AC; tail 0x0040A000 */
    cd_ebp_lea(0x007AF7D2u, -0x7AC, 0x0040A000u);
}

void sub_007AF7DD(void) {
    /* ecx = ebp - 0x7CC; tail 0x0051C800 */
    cd_ebp_lea(0x007AF7DDu, -0x7CC, 0x0051C800u);
}

void sub_007AF7E8(void) {
    /* ecx = ebp - 0x780; tail 0x0040A000 */
    cd_ebp_lea(0x007AF7E8u, -0x780, 0x0040A000u);
}

void sub_007AF7F3(void) {
    /* ecx = ebp - 0x768; tail 0x0040A000 */
    cd_ebp_lea(0x007AF7F3u, -0x768, 0x0040A000u);
}

void sub_007AF7FE(void) {
    /* ecx = ebp - 0x788; tail 0x0051C800 */
    cd_ebp_lea(0x007AF7FEu, -0x788, 0x0051C800u);
}

void sub_007AF809(void) {
    /* ecx = ebp - 0x73C; tail 0x0040A000 */
    cd_ebp_lea(0x007AF809u, -0x73C, 0x0040A000u);
}

void sub_007AF814(void) {
    /* ecx = ebp - 0x724; tail 0x0040A000 */
    cd_ebp_lea(0x007AF814u, -0x724, 0x0040A000u);
}

void sub_007AF81F(void) {
    /* ecx = ebp - 0x744; tail 0x0051C800 */
    cd_ebp_lea(0x007AF81Fu, -0x744, 0x0051C800u);
}

void sub_007AF82A(void) {
    /* ecx = ebp - 0x6F8; tail 0x0040A000 */
    cd_ebp_lea(0x007AF82Au, -0x6F8, 0x0040A000u);
}

void sub_007AF835(void) {
    /* ecx = ebp - 0x6E0; tail 0x0040A000 */
    cd_ebp_lea(0x007AF835u, -0x6E0, 0x0040A000u);
}

void sub_007AF840(void) {
    /* ecx = ebp - 0x700; tail 0x0051C800 */
    cd_ebp_lea(0x007AF840u, -0x700, 0x0051C800u);
}

void sub_007AF84B(void) {
    /* ecx = ebp - 0x6B4; tail 0x0040A000 */
    cd_ebp_lea(0x007AF84Bu, -0x6B4, 0x0040A000u);
}

void sub_007AF856(void) {
    /* ecx = ebp - 0x69C; tail 0x0040A000 */
    cd_ebp_lea(0x007AF856u, -0x69C, 0x0040A000u);
}

void sub_007AF861(void) {
    /* ecx = ebp - 0x6BC; tail 0x0051C800 */
    cd_ebp_lea(0x007AF861u, -0x6BC, 0x0051C800u);
}

void sub_007AF86C(void) {
    /* ecx = ebp - 0x670; tail 0x0040A000 */
    cd_ebp_lea(0x007AF86Cu, -0x670, 0x0040A000u);
}

void sub_007AF877(void) {
    /* ecx = ebp - 0x658; tail 0x0040A000 */
    cd_ebp_lea(0x007AF877u, -0x658, 0x0040A000u);
}

void sub_007AF882(void) {
    /* ecx = ebp - 0x678; tail 0x0051C800 */
    cd_ebp_lea(0x007AF882u, -0x678, 0x0051C800u);
}

void sub_007AF88D(void) {
    /* ecx = ebp - 0x62C; tail 0x0040A000 */
    cd_ebp_lea(0x007AF88Du, -0x62C, 0x0040A000u);
}

void sub_007AF898(void) {
    /* ecx = ebp - 0x614; tail 0x0040A000 */
    cd_ebp_lea(0x007AF898u, -0x614, 0x0040A000u);
}

void sub_007AF8A3(void) {
    /* ecx = ebp - 0x634; tail 0x0051C800 */
    cd_ebp_lea(0x007AF8A3u, -0x634, 0x0051C800u);
}

void sub_007AF8AE(void) {
    /* ecx = ebp - 0x5E8; tail 0x0040A000 */
    cd_ebp_lea(0x007AF8AEu, -0x5E8, 0x0040A000u);
}

void sub_007AF8B9(void) {
    /* ecx = ebp - 0x5D0; tail 0x0040A000 */
    cd_ebp_lea(0x007AF8B9u, -0x5D0, 0x0040A000u);
}

void sub_007AF8C4(void) {
    /* ecx = ebp - 0x5F0; tail 0x0051C800 */
    cd_ebp_lea(0x007AF8C4u, -0x5F0, 0x0051C800u);
}

void sub_007AF8CF(void) {
    /* ecx = ebp - 0x5A4; tail 0x0040A000 */
    cd_ebp_lea(0x007AF8CFu, -0x5A4, 0x0040A000u);
}

void sub_007AF8DA(void) {
    /* ecx = ebp - 0x58C; tail 0x0040A000 */
    cd_ebp_lea(0x007AF8DAu, -0x58C, 0x0040A000u);
}

void sub_007AF8E5(void) {
    /* ecx = ebp - 0x5AC; tail 0x0051C800 */
    cd_ebp_lea(0x007AF8E5u, -0x5AC, 0x0051C800u);
}

void sub_007AF8F0(void) {
    /* ecx = ebp - 0x560; tail 0x0040A000 */
    cd_ebp_lea(0x007AF8F0u, -0x560, 0x0040A000u);
}

void sub_007AF8FB(void) {
    /* ecx = ebp - 0x548; tail 0x0040A000 */
    cd_ebp_lea(0x007AF8FBu, -0x548, 0x0040A000u);
}

void sub_007AF906(void) {
    /* ecx = ebp - 0x568; tail 0x0051C800 */
    cd_ebp_lea(0x007AF906u, -0x568, 0x0051C800u);
}

void sub_007AF911(void) {
    /* ecx = ebp - 0x51C; tail 0x0040A000 */
    cd_ebp_lea(0x007AF911u, -0x51C, 0x0040A000u);
}

void sub_007AF91C(void) {
    /* ecx = ebp - 0x504; tail 0x0040A000 */
    cd_ebp_lea(0x007AF91Cu, -0x504, 0x0040A000u);
}

void sub_007AF927(void) {
    /* ecx = ebp - 0x524; tail 0x0051C800 */
    cd_ebp_lea(0x007AF927u, -0x524, 0x0051C800u);
}

void sub_007AF932(void) {
    /* ecx = ebp - 0x4D8; tail 0x0040A000 */
    cd_ebp_lea(0x007AF932u, -0x4D8, 0x0040A000u);
}

void sub_007AF93D(void) {
    /* ecx = ebp - 0x4C0; tail 0x0040A000 */
    cd_ebp_lea(0x007AF93Du, -0x4C0, 0x0040A000u);
}

void sub_007AF948(void) {
    /* ecx = ebp - 0x4E0; tail 0x0051C800 */
    cd_ebp_lea(0x007AF948u, -0x4E0, 0x0051C800u);
}

void sub_007AF953(void) {
    /* ecx = ebp - 0x494; tail 0x0040A000 */
    cd_ebp_lea(0x007AF953u, -0x494, 0x0040A000u);
}

void sub_007AF95E(void) {
    /* ecx = ebp - 0x47C; tail 0x0040A000 */
    cd_ebp_lea(0x007AF95Eu, -0x47C, 0x0040A000u);
}

void sub_007AF969(void) {
    /* ecx = ebp - 0x49C; tail 0x0051C800 */
    cd_ebp_lea(0x007AF969u, -0x49C, 0x0051C800u);
}

void sub_007AF974(void) {
    /* ecx = ebp - 0x450; tail 0x0040A000 */
    cd_ebp_lea(0x007AF974u, -0x450, 0x0040A000u);
}
