#define RECOMP_GENERATED_CODE

#include "functions.h"
#include "crashday_thunks.h"

void sub_0079116C(void) {
    /* ecx = *(ebp - 0x130); tail 0x0040A000 */
    cd_ebp_load(0x0079116Cu, -0x130, 0x0040A000u);
}

void sub_00791177(void) {
    /* ecx = ebp - 0x128; tail 0x0048A870 */
    cd_ebp_lea(0x00791177u, -0x128, 0x0048A870u);
}

void sub_00791182(void) {
    uint32_t _cf = 0;
    int _df = 1;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    uint32_t _itail_tgt = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x00791182u);

L_00791182:
    eax = MEM32(ebp + (-0x130)); /* 0x00791182: mov eax, dword ptr [ebp - 0x130] */
    PUSH32(esp, eax); /* 0x00791188: push eax */
    RECOMP_ICALL(MEM32(0x7CC694)); /* 0x00791189: call dword ptr [0x7cc694] */
    RECOMP_FLAGS_IN();
    ecx = POP32_VAL(esp); /* 0x0079118F: pop ecx */
    RECOMP_FLAGS_OUT(); esp += 4; { RECOMP_REGS_OUT(); return; } /* 0x00791190: ret  */
    RECOMP_REGS_OUT();
}

void sub_00791191(void) {
    /* ecx = *(ebp - 0x134); tail 0x0040A000 */
    cd_ebp_load(0x00791191u, -0x134, 0x0040A000u);
}

void sub_0079119C(void) {
    /* ecx = *(ebp - 0x12C); tail 0x0040A000 */
    cd_ebp_load(0x0079119Cu, -0x12C, 0x0040A000u);
}

void sub_007911A7(void) {
    uint32_t _cf = 0;
    int _df = 1;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    uint32_t _itail_tgt = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x007911A7u);

L_007911A7:
    eax = MEM32(ebp + (-0x130)); /* 0x007911A7: mov eax, dword ptr [ebp - 0x130] */
    PUSH32(esp, eax); /* 0x007911AD: push eax */
    RECOMP_ICALL(MEM32(0x7CC694)); /* 0x007911AE: call dword ptr [0x7cc694] */
    RECOMP_FLAGS_IN();
    ecx = POP32_VAL(esp); /* 0x007911B4: pop ecx */
    RECOMP_FLAGS_OUT(); esp += 4; { RECOMP_REGS_OUT(); return; } /* 0x007911B5: ret  */
    RECOMP_REGS_OUT();
}

void sub_007911B6(void) {
    /* ecx = *(ebp - 0x134); tail 0x0040A000 */
    cd_ebp_load(0x007911B6u, -0x134, 0x0040A000u);
}

void sub_007911C1(void) {
    /* ecx = *(ebp - 0x12C); tail 0x0040A000 */
    cd_ebp_load(0x007911C1u, -0x12C, 0x0040A000u);
}

void sub_007911CC(void) {
    /* ecx = *(ebp - 0x12C); tail 0x0040A000 */
    cd_ebp_load(0x007911CCu, -0x12C, 0x0040A000u);
}

void sub_007911D7(void) {
    /* ecx = *(ebp - 0x164); tail 0x0040A000 */
    cd_ebp_load(0x007911D7u, -0x164, 0x0040A000u);
}

void sub_007911E2(void) {
    /* GS cookies [edx - 0x16C] and [edx - 0x4] from [edx + 0xC], eax += 0, vtable 0x0081C780, tail deleting destructor */
    cd_gs_cookie2(0x007911E2u, 0xC, -0x16C, 0, -0x4, 0x0081C780u);
}

void sub_00791210(void) {
    /* ecx = *(ebp - 0x7C); tail 0x0040A000 */
    cd_ebp_load(0x00791210u, -0x7C, 0x0040A000u);
}

void sub_00791218(void) {
    /* ecx = *(ebp - 0x80); tail 0x0040A000 */
    cd_ebp_load(0x00791218u, -0x80, 0x0040A000u);
}

void sub_00791220(void) {
    /* ecx = ebp - 0x44; tail 0x0040A000 */
    cd_ebp_lea(0x00791220u, -0x44, 0x0040A000u);
}

void sub_00791228(void) {
    /* ecx = ebp - 0x2C; tail 0x0040A000 */
    cd_ebp_lea(0x00791228u, -0x2C, 0x0040A000u);
}

void sub_00791230(void) {
    /* ecx = *(ebp - 0x80); tail 0x0040A000 */
    cd_ebp_load(0x00791230u, -0x80, 0x0040A000u);
}

void sub_00791238(void) {
    /* ecx = *(ebp - 0x7C); tail 0x0040A000 */
    cd_ebp_load(0x00791238u, -0x7C, 0x0040A000u);
}

void sub_00791240(void) {
    /* ecx = ebp - 0x74; tail 0x0040A000 */
    cd_ebp_lea(0x00791240u, -0x74, 0x0040A000u);
}

void sub_00791248(void) {
    /* ecx = ebp - 0x2C; tail 0x0040A000 */
    cd_ebp_lea(0x00791248u, -0x2C, 0x0040A000u);
}

void sub_00791250(void) {
    /* ecx = ebp - 0x5C; tail 0x0040A000 */
    cd_ebp_lea(0x00791250u, -0x5C, 0x0040A000u);
}

void sub_00791258(void) {
    /* ecx = *(ebp - 0x80); tail 0x0040A000 */
    cd_ebp_load(0x00791258u, -0x80, 0x0040A000u);
}

void sub_00791260(void) {
    /* ecx = *(ebp - 0x7C); tail 0x0040A000 */
    cd_ebp_load(0x00791260u, -0x7C, 0x0040A000u);
}

void sub_00791268(void) {
    /* ecx = ebp - 0x2C; tail 0x0040A000 */
    cd_ebp_lea(0x00791268u, -0x2C, 0x0040A000u);
}

void sub_00791270(void) {
    /* ecx = ebp - 0x74; tail 0x0040A000 */
    cd_ebp_lea(0x00791270u, -0x74, 0x0040A000u);
}

void sub_00791278(void) {
    /* GS cookies [edx - 0x88] and [edx - 0x8] from [edx + 0xC], eax += 0, vtable 0x0081C8B8, tail deleting destructor */
    cd_gs_cookie2(0x00791278u, 0xC, -0x88, 0, -0x8, 0x0081C8B8u);
}

void sub_007912A0(void) {
    /* ecx = ebp + 0x8; tail 0x0040A000 */
    cd_ebp_lea(0x007912A0u, 0x8, 0x0040A000u);
}

void sub_007912A8(void) {
    /* ecx = *(ebp - 0x14); tail 0x0040A000 */
    cd_ebp_load(0x007912A8u, -0x14, 0x0040A000u);
}

void sub_007912B0(void) {
    /* ecx = *(ebp - 0x10); tail 0x0040A000 */
    cd_ebp_load(0x007912B0u, -0x10, 0x0040A000u);
}

void sub_007912B8(void) {
    /* ecx = *(ebp - 0x18); tail 0x0040A000 */
    cd_ebp_load(0x007912B8u, -0x18, 0x0040A000u);
}

void sub_007912C0(void) {
    /* ecx = *(ebp - 0x1C); tail 0x0040A000 */
    cd_ebp_load(0x007912C0u, -0x1C, 0x0040A000u);
}

void sub_007912C8(void) {
    /* GS cookie [edx - 0x24] from [edx + 0xC], vtable 0x0081C948, tail deleting destructor */
    cd_gs_cookie(0x007912C8u, 0xC, -0x24, 0x0081C948u);
}

void sub_007912F0(void) {
    /* ecx = ebp + 0x8; tail 0x0040A000 */
    cd_ebp_lea(0x007912F0u, 0x8, 0x0040A000u);
}

void sub_007912F8(void) {
    /* ecx = *(ebp - 0x18); tail 0x0040A000 */
    cd_ebp_load(0x007912F8u, -0x18, 0x0040A000u);
}

void sub_00791300(void) {
    /* ecx = *(ebp - 0x14); tail 0x0040A000 */
    cd_ebp_load(0x00791300u, -0x14, 0x0040A000u);
}

void sub_00791308(void) {
    /* ecx = *(ebp - 0x10); tail 0x0040A000 */
    cd_ebp_load(0x00791308u, -0x10, 0x0040A000u);
}

void sub_00791310(void) {
    /* ecx = *(ebp - 0x1C); tail 0x0040A000 */
    cd_ebp_load(0x00791310u, -0x1C, 0x0040A000u);
}

void sub_00791318(void) {
    /* GS cookie [edx - 0x24] from [edx + 0xC], vtable 0x0081C994, tail deleting destructor */
    cd_gs_cookie(0x00791318u, 0xC, -0x24, 0x0081C994u);
}

void sub_00791340(void) {
    uint32_t _cf = 0;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x00791340u);
    ecx = MEM32(ebp + (-0x14)); /* 0x00791340: mov ecx, dword ptr [ebp - 0x14] */
    _flag_a = (uint32_t)(ecx); _flag_b = (uint32_t)(0xCu);
    _cf = (uint32_t)((uint32_t)(_flag_a + _flag_b) < (uint32_t)_flag_a);
    ecx = ecx + 0xCu; /* 0x00791343: add ecx, 0xc */
    _flag_k = FK_ADD;
    RECOMP_ITAIL(0x0048A870u); { RECOMP_REGS_OUT(); return; }
}

void sub_0079134B(void) {
    uint32_t _cf = 0;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x0079134Bu);
    ecx = MEM32(ebp + (-0x10)); /* 0x0079134B: mov ecx, dword ptr [ebp - 0x10] */
    _flag_a = (uint32_t)(ecx); _flag_b = (uint32_t)(0x5Cu);
    _cf = (uint32_t)((uint32_t)(_flag_a + _flag_b) < (uint32_t)_flag_a);
    ecx = ecx + 0x5Cu; /* 0x0079134E: add ecx, 0x5c */
    _flag_k = FK_ADD;
    RECOMP_ITAIL(0x004D07D0u); { RECOMP_REGS_OUT(); return; }
}

void sub_00791356(void) {
    uint32_t _cf = 0;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x00791356u);
    ecx = MEM32(ebp + (-0x14)); /* 0x00791356: mov ecx, dword ptr [ebp - 0x14] */
    _flag_a = (uint32_t)(ecx); _flag_b = (uint32_t)(0xCu);
    _cf = (uint32_t)((uint32_t)(_flag_a + _flag_b) < (uint32_t)_flag_a);
    ecx = ecx + 0xCu; /* 0x00791359: add ecx, 0xc */
    _flag_k = FK_ADD;
    RECOMP_ITAIL(0x0048A870u); { RECOMP_REGS_OUT(); return; }
}

void sub_00791361(void) {
    uint32_t _cf = 0;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x00791361u);
    ecx = MEM32(ebp + (-0x10)); /* 0x00791361: mov ecx, dword ptr [ebp - 0x10] */
    _flag_a = (uint32_t)(ecx); _flag_b = (uint32_t)(0x160u);
    _cf = (uint32_t)((uint32_t)(_flag_a + _flag_b) < (uint32_t)_flag_a);
    ecx = ecx + 0x160u; /* 0x00791364: add ecx, 0x160 */
    _flag_k = FK_ADD;
    RECOMP_ITAIL(0x004D07D0u); { RECOMP_REGS_OUT(); return; }
}

void sub_0079136F(void) {
    uint32_t _cf = 0;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x0079136Fu);
    ecx = MEM32(ebp + (-0x14)); /* 0x0079136F: mov ecx, dword ptr [ebp - 0x14] */
    _flag_a = (uint32_t)(ecx); _flag_b = (uint32_t)(8);
    _cf = (uint32_t)((uint32_t)(_flag_a + _flag_b) < (uint32_t)_flag_a);
    ecx = ecx + 8; /* 0x00791372: add ecx, 8 */
    _flag_k = FK_ADD;
    RECOMP_ITAIL(0x0040A000u); { RECOMP_REGS_OUT(); return; }
}

void sub_0079137A(void) {
    uint32_t _cf = 0;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x0079137Au);
    ecx = MEM32(ebp + (-0x10)); /* 0x0079137A: mov ecx, dword ptr [ebp - 0x10] */
    _flag_a = (uint32_t)(ecx); _flag_b = (uint32_t)(0x264u);
    _cf = (uint32_t)((uint32_t)(_flag_a + _flag_b) < (uint32_t)_flag_a);
    ecx = ecx + 0x264u; /* 0x0079137D: add ecx, 0x264 */
    _flag_k = FK_ADD;
    RECOMP_ITAIL(0x004D0820u); { RECOMP_REGS_OUT(); return; }
}

void sub_00791388(void) {
    /* ecx = *(ebp - 0x14); tail 0x0040A000 */
    cd_ebp_load(0x00791388u, -0x14, 0x0040A000u);
}

void sub_00791390(void) {
    /* ecx = *(ebp - 0x18); tail 0x0040A000 */
    cd_ebp_load(0x00791390u, -0x18, 0x0040A000u);
}

void sub_00791398(void) {
    /* ecx = *(ebp - 0x18); tail 0x0040A000 */
    cd_ebp_load(0x00791398u, -0x18, 0x0040A000u);
}

void sub_007913A0(void) {
    /* ecx = *(ebp - 0x14); tail 0x0040A000 */
    cd_ebp_load(0x007913A0u, -0x14, 0x0040A000u);
}

void sub_007913A8(void) {
    uint32_t _cf = 0;
    int _df = 1;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    uint32_t _itail_tgt = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x007913A8u);

L_007913A8:
    eax = MEM32(ebp + (-0x18)); /* 0x007913A8: mov eax, dword ptr [ebp - 0x18] */
    PUSH32(esp, eax); /* 0x007913AB: push eax */
    RECOMP_ICALL(MEM32(0x7CC694)); /* 0x007913AC: call dword ptr [0x7cc694] */
    RECOMP_FLAGS_IN();
    ecx = POP32_VAL(esp); /* 0x007913B2: pop ecx */
    RECOMP_FLAGS_OUT(); esp += 4; { RECOMP_REGS_OUT(); return; } /* 0x007913B3: ret  */
    RECOMP_REGS_OUT();
}

void sub_007913B4(void) {
    /* GS cookie [edx - 0x18] from [edx + 0xC], vtable 0x0081C9E0, tail deleting destructor */
    cd_gs_cookie(0x007913B4u, 0xC, -0x18, 0x0081C9E0u);
}

void sub_007913D0(void) {
    uint32_t _cf = 0;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x007913D0u);
    ecx = MEM32(ebp + (-0x10)); /* 0x007913D0: mov ecx, dword ptr [ebp - 0x10] */
    _flag_a = (uint32_t)(ecx); _flag_b = (uint32_t)(0xCu);
    _cf = (uint32_t)((uint32_t)(_flag_a + _flag_b) < (uint32_t)_flag_a);
    ecx = ecx + 0xCu; /* 0x007913D3: add ecx, 0xc */
    _flag_k = FK_ADD;
    RECOMP_ITAIL(0x0048A870u); { RECOMP_REGS_OUT(); return; }
}

void sub_007913DB(void) {
    /* GS cookie [edx - 0x8] from [edx + 0xC], vtable 0x0081CA60, tail deleting destructor */
    cd_gs_cookie(0x007913DBu, 0xC, -0x8, 0x0081CA60u);
}

void sub_00791400(void) {
    uint32_t _cf = 0;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x00791400u);
    ecx = MEM32(ebp + (-0x10)); /* 0x00791400: mov ecx, dword ptr [ebp - 0x10] */
    _flag_a = (uint32_t)(ecx); _flag_b = (uint32_t)(8);
    _cf = (uint32_t)((uint32_t)(_flag_a + _flag_b) < (uint32_t)_flag_a);
    ecx = ecx + 8; /* 0x00791403: add ecx, 8 */
    _flag_k = FK_ADD;
    RECOMP_ITAIL(0x0040A000u); { RECOMP_REGS_OUT(); return; }
}

void sub_0079140B(void) {
    /* GS cookie [edx - 0xC] from [edx + 0xC], vtable 0x0081CA8C, tail deleting destructor */
    cd_gs_cookie(0x0079140Bu, 0xC, -0xC, 0x0081CA8Cu);
}

void sub_00791430(void) {
    uint32_t _cf = 0;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x00791430u);
    ecx = MEM32(ebp + (-0x10)); /* 0x00791430: mov ecx, dword ptr [ebp - 0x10] */
    _flag_a = (uint32_t)(ecx); _flag_b = (uint32_t)(0x5Cu);
    _cf = (uint32_t)((uint32_t)(_flag_a + _flag_b) < (uint32_t)_flag_a);
    ecx = ecx + 0x5Cu; /* 0x00791433: add ecx, 0x5c */
    _flag_k = FK_ADD;
    RECOMP_ITAIL(0x004D07D0u); { RECOMP_REGS_OUT(); return; }
}

void sub_0079143B(void) {
    uint32_t _cf = 0;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x0079143Bu);
    ecx = MEM32(ebp + (-0x10)); /* 0x0079143B: mov ecx, dword ptr [ebp - 0x10] */
    _flag_a = (uint32_t)(ecx); _flag_b = (uint32_t)(0x160u);
    _cf = (uint32_t)((uint32_t)(_flag_a + _flag_b) < (uint32_t)_flag_a);
    ecx = ecx + 0x160u; /* 0x0079143E: add ecx, 0x160 */
    _flag_k = FK_ADD;
    RECOMP_ITAIL(0x004D07D0u); { RECOMP_REGS_OUT(); return; }
}

void sub_00791449(void) {
    uint32_t _cf = 0;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x00791449u);
    ecx = MEM32(ebp + (-0x10)); /* 0x00791449: mov ecx, dword ptr [ebp - 0x10] */
    _flag_a = (uint32_t)(ecx); _flag_b = (uint32_t)(0x264u);
    _cf = (uint32_t)((uint32_t)(_flag_a + _flag_b) < (uint32_t)_flag_a);
    ecx = ecx + 0x264u; /* 0x0079144C: add ecx, 0x264 */
    _flag_k = FK_ADD;
    RECOMP_ITAIL(0x004D0820u); { RECOMP_REGS_OUT(); return; }
}

void sub_00791457(void) {
    uint32_t _cf = 0;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x00791457u);
    ecx = MEM32(ebp + (-0x14)); /* 0x00791457: mov ecx, dword ptr [ebp - 0x14] */
    _flag_a = (uint32_t)(ecx); _flag_b = (uint32_t)(8);
    _cf = (uint32_t)((uint32_t)(_flag_a + _flag_b) < (uint32_t)_flag_a);
    ecx = ecx + 8; /* 0x0079145A: add ecx, 8 */
    _flag_k = FK_ADD;
    RECOMP_ITAIL(0x0040A000u); { RECOMP_REGS_OUT(); return; }
}

void sub_00791462(void) {
    uint32_t _cf = 0;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x00791462u);
    ecx = MEM32(ebp + (-0x14)); /* 0x00791462: mov ecx, dword ptr [ebp - 0x14] */
    _flag_a = (uint32_t)(ecx); _flag_b = (uint32_t)(0xCu);
    _cf = (uint32_t)((uint32_t)(_flag_a + _flag_b) < (uint32_t)_flag_a);
    ecx = ecx + 0xCu; /* 0x00791465: add ecx, 0xc */
    _flag_k = FK_ADD;
    RECOMP_ITAIL(0x0048A870u); { RECOMP_REGS_OUT(); return; }
}

void sub_0079146D(void) {
    uint32_t _cf = 0;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x0079146Du);
    ecx = MEM32(ebp + (-0x14)); /* 0x0079146D: mov ecx, dword ptr [ebp - 0x14] */
    _flag_a = (uint32_t)(ecx); _flag_b = (uint32_t)(0xCu);
    _cf = (uint32_t)((uint32_t)(_flag_a + _flag_b) < (uint32_t)_flag_a);
    ecx = ecx + 0xCu; /* 0x00791470: add ecx, 0xc */
    _flag_k = FK_ADD;
    RECOMP_ITAIL(0x0048A870u); { RECOMP_REGS_OUT(); return; }
}

void sub_00791478(void) {
    /* GS cookie [edx - 0x14] from [edx + 0xC], vtable 0x0081CAB8, tail deleting destructor */
    cd_gs_cookie(0x00791478u, 0xC, -0x14, 0x0081CAB8u);
}

void sub_007914A0(void) {
    /* ecx = ebp - 0x28; tail 0x0040A000 */
    cd_ebp_lea(0x007914A0u, -0x28, 0x0040A000u);
}

void sub_007914A8(void) {
    /* ecx = ebp - 0x40; tail 0x0040A000 */
    cd_ebp_lea(0x007914A8u, -0x40, 0x0040A000u);
}

void sub_007914B0(void) {
    /* ecx = ebp - 0x28; tail 0x0040A000 */
    cd_ebp_lea(0x007914B0u, -0x28, 0x0040A000u);
}

void sub_007914B8(void) {
    /* ecx = ebp - 0x40; tail 0x0040A000 */
    cd_ebp_lea(0x007914B8u, -0x40, 0x0040A000u);
}

void sub_007914C0(void) {
    /* ecx = ebp - 0x28; tail 0x0040A000 */
    cd_ebp_lea(0x007914C0u, -0x28, 0x0040A000u);
}

void sub_007914C8(void) {
    /* ecx = ebp - 0x40; tail 0x0040A000 */
    cd_ebp_lea(0x007914C8u, -0x40, 0x0040A000u);
}

void sub_007914D0(void) {
    /* ecx = ebp - 0x28; tail 0x0040A000 */
    cd_ebp_lea(0x007914D0u, -0x28, 0x0040A000u);
}

void sub_007914D8(void) {
    /* GS cookies [edx - 0x3C] and [edx - 0x4] from [edx + 0xC], eax += 0, vtable 0x0081CB0C, tail deleting destructor */
    cd_gs_cookie2(0x007914D8u, 0xC, -0x3C, 0, -0x4, 0x0081CB0Cu);
}

void sub_00791500(void) {
    /* ecx = *(ebp - 0x114); tail 0x0040A000 */
    cd_ebp_load(0x00791500u, -0x114, 0x0040A000u);
}

void sub_0079150B(void) {
    /* ecx = ebp - 0x110; tail 0x0048A870 */
    cd_ebp_lea(0x0079150Bu, -0x110, 0x0048A870u);
}

void sub_00791516(void) {
    /* ecx = *(ebp - 0x114); tail 0x0040A000 */
    cd_ebp_load(0x00791516u, -0x114, 0x0040A000u);
}

void sub_00791521(void) {
    /* ecx = ebp - 0x110; tail 0x0048A870 */
    cd_ebp_lea(0x00791521u, -0x110, 0x0048A870u);
}

void sub_0079152C(void) {
    uint32_t _cf = 0;
    int _df = 1;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    uint32_t _itail_tgt = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x0079152Cu);

L_0079152C:
    eax = MEM32(ebp + (-0x114)); /* 0x0079152C: mov eax, dword ptr [ebp - 0x114] */
    PUSH32(esp, eax); /* 0x00791532: push eax */
    RECOMP_ICALL(MEM32(0x7CC6A8)); /* 0x00791533: call dword ptr [0x7cc6a8] */
    RECOMP_FLAGS_IN();
    ecx = POP32_VAL(esp); /* 0x00791539: pop ecx */
    RECOMP_FLAGS_OUT(); esp += 4; { RECOMP_REGS_OUT(); return; } /* 0x0079153A: ret  */
    RECOMP_REGS_OUT();
}

void sub_0079153B(void) {
    /* GS cookies [edx - 0x118] and [edx - 0x8] from [edx - 0x114], eax += 0xC, vtable 0x0081CB68, tail deleting destructor */
    cd_gs_cookie2(0x0079153Bu, -0x114, -0x118, 0xC, -0x8, 0x0081CB68u);
}

void sub_00791570(void) {
    /* ecx = *(ebp - 0x30); tail 0x0040A000 */
    cd_ebp_load(0x00791570u, -0x30, 0x0040A000u);
}

void sub_00791578(void) {
    /* ecx = *(ebp - 0x30); tail 0x0040A000 */
    cd_ebp_load(0x00791578u, -0x30, 0x0040A000u);
}

void sub_00791580(void) {
    /* ecx = *(ebp - 0x30); tail 0x0040A000 */
    cd_ebp_load(0x00791580u, -0x30, 0x0040A000u);
}

void sub_00791588(void) {
    /* ecx = *(ebp - 0x30); tail 0x0040A000 */
    cd_ebp_load(0x00791588u, -0x30, 0x0040A000u);
}

void sub_00791590(void) {
    /* ecx = *(ebp - 0x30); tail 0x0040A000 */
    cd_ebp_load(0x00791590u, -0x30, 0x0040A000u);
}

void sub_00791598(void) {
    /* ecx = *(ebp - 0x30); tail 0x0040A000 */
    cd_ebp_load(0x00791598u, -0x30, 0x0040A000u);
}

void sub_007915A0(void) {
    /* GS cookie [edx - 0x34] from [edx + 0xC], vtable 0x0081CBB4, tail deleting destructor */
    cd_gs_cookie(0x007915A0u, 0xC, -0x34, 0x0081CBB4u);
}

void sub_007915C0(void) {
    /* ecx = *(ebp - 0x40); tail 0x0040A000 */
    cd_ebp_load(0x007915C0u, -0x40, 0x0040A000u);
}

void sub_007915C8(void) {
    /* ecx = *(ebp - 0x44); tail 0x0040A000 */
    cd_ebp_load(0x007915C8u, -0x44, 0x0040A000u);
}

void sub_007915D0(void) {
    /* ecx = *(ebp - 0x2C); tail 0x0040A000 */
    cd_ebp_load(0x007915D0u, -0x2C, 0x0040A000u);
}

void sub_007915D8(void) {
    /* ecx = *(ebp - 0x44); tail 0x0040A000 */
    cd_ebp_load(0x007915D8u, -0x44, 0x0040A000u);
}

void sub_007915E0(void) {
    /* ecx = *(ebp - 0x2C); tail 0x0040A000 */
    cd_ebp_load(0x007915E0u, -0x2C, 0x0040A000u);
}

void sub_007915E8(void) {
    /* ecx = *(ebp - 0x44); tail 0x0040A000 */
    cd_ebp_load(0x007915E8u, -0x44, 0x0040A000u);
}

void sub_007915F0(void) {
    /* ecx = *(ebp - 0x40); tail 0x0040A000 */
    cd_ebp_load(0x007915F0u, -0x40, 0x0040A000u);
}

void sub_007915F8(void) {
    /* ecx = *(ebp - 0x44); tail 0x0040A000 */
    cd_ebp_load(0x007915F8u, -0x44, 0x0040A000u);
}

void sub_00791600(void) {
    /* ecx = *(ebp - 0x40); tail 0x0040A000 */
    cd_ebp_load(0x00791600u, -0x40, 0x0040A000u);
}

void sub_00791608(void) {
    /* ecx = *(ebp - 0x44); tail 0x0040A000 */
    cd_ebp_load(0x00791608u, -0x44, 0x0040A000u);
}

void sub_00791610(void) {
    /* ecx = *(ebp - 0x40); tail 0x0040A000 */
    cd_ebp_load(0x00791610u, -0x40, 0x0040A000u);
}

void sub_00791618(void) {
    /* GS cookie [edx - 0x4C] from [edx + 0xC], vtable 0x0081CC08, tail deleting destructor */
    cd_gs_cookie(0x00791618u, 0xC, -0x4C, 0x0081CC08u);
}

void sub_00791640(void) {
    /* ecx = *(ebp - 0x2C); tail 0x0040A000 */
    cd_ebp_load(0x00791640u, -0x2C, 0x0040A000u);
}

void sub_00791648(void) {
    /* ecx = *(ebp - 0x20); tail 0x0040A000 */
    cd_ebp_load(0x00791648u, -0x20, 0x0040A000u);
}

void sub_00791650(void) {
    /* ecx = *(ebp - 0x20); tail 0x0040A000 */
    cd_ebp_load(0x00791650u, -0x20, 0x0040A000u);
}

void sub_00791658(void) {
    /* ecx = *(ebp - 0x38); tail 0x0040A000 */
    cd_ebp_load(0x00791658u, -0x38, 0x0040A000u);
}

void sub_00791660(void) {
    /* ecx = *(ebp - 0x38); tail 0x0040A000 */
    cd_ebp_load(0x00791660u, -0x38, 0x0040A000u);
}

void sub_00791668(void) {
    /* ecx = *(ebp - 0x20); tail 0x0040A000 */
    cd_ebp_load(0x00791668u, -0x20, 0x0040A000u);
}

void sub_00791670(void) {
    /* ecx = *(ebp - 0x38); tail 0x0040A000 */
    cd_ebp_load(0x00791670u, -0x38, 0x0040A000u);
}
