#define RECOMP_GENERATED_CODE

#include "functions.h"
#include "crashday_thunks.h"

void sub_007BEA0C(void) {
    uint32_t _cf = 0;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x007BEA0Cu);
    ecx = MEM32(ebp + (-0x14)); /* 0x007BEA0C: mov ecx, dword ptr [ebp - 0x14] */
    _flag_a = (uint32_t)(ecx); _flag_b = (uint32_t)(8);
    _cf = (uint32_t)((uint32_t)(_flag_a + _flag_b) < (uint32_t)_flag_a);
    ecx = ecx + 8; /* 0x007BEA0F: add ecx, 8 */
    _flag_k = FK_ADD;
    RECOMP_ITAIL(0x006367A0u); { RECOMP_REGS_OUT(); return; }
}

void sub_007BEA17(void) {
    uint32_t _cf = 0;
    int _df = 1;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    uint32_t _itail_tgt = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x007BEA17u);

L_007BEA17:
    eax = MEM32(ebp + (-0x14)); /* 0x007BEA17: mov eax, dword ptr [ebp - 0x14] */
    PUSH32(esp, eax); /* 0x007BEA1A: push eax */
    RECOMP_ICALL(MEM32(0x7CC694)); /* 0x007BEA1B: call dword ptr [0x7cc694] */
    RECOMP_FLAGS_IN();
    ecx = POP32_VAL(esp); /* 0x007BEA21: pop ecx */
    RECOMP_FLAGS_OUT(); esp += 4; { RECOMP_REGS_OUT(); return; } /* 0x007BEA22: ret  */
    RECOMP_REGS_OUT();
}

void sub_007BEA23(void) {
    uint32_t _cf = 0;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x007BEA23u);
    ecx = MEM32(ebp + (-0x14)); /* 0x007BEA23: mov ecx, dword ptr [ebp - 0x14] */
    _flag_a = (uint32_t)(ecx); _flag_b = (uint32_t)(8);
    _cf = (uint32_t)((uint32_t)(_flag_a + _flag_b) < (uint32_t)_flag_a);
    ecx = ecx + 8; /* 0x007BEA26: add ecx, 8 */
    _flag_k = FK_ADD;
    RECOMP_ITAIL(0x006367A0u); { RECOMP_REGS_OUT(); return; }
}

void sub_007BEA2E(void) {
    /* ecx = *(ebp - 0x14); tail 0x0040A000 */
    cd_ebp_load(0x007BEA2Eu, -0x14, 0x0040A000u);
}

void sub_007BEA36(void) {
    /* ecx = *(ebp - 0x10); tail 0x0040A000 */
    cd_ebp_load(0x007BEA36u, -0x10, 0x0040A000u);
}

void sub_007BEA3E(void) {
    /* GS cookie [edx - 0x1C] from [edx + 0xC], vtable 0x00848498, tail deleting destructor */
    cd_gs_cookie(0x007BEA3Eu, 0xC, -0x1C, 0x00848498u);
}

void sub_007BEA60(void) {
    /* ecx = *(ebp - 0x34); tail 0x0040A000 */
    cd_ebp_load(0x007BEA60u, -0x34, 0x0040A000u);
}

void sub_007BEA68(void) {
    /* ecx = *(ebp - 0x38); tail 0x0040A000 */
    cd_ebp_load(0x007BEA68u, -0x38, 0x0040A000u);
}

void sub_007BEA70(void) {
    /* ecx = *(ebp - 0x38); tail 0x0040A000 */
    cd_ebp_load(0x007BEA70u, -0x38, 0x0040A000u);
}

void sub_007BEA78(void) {
    /* ecx = *(ebp - 0x34); tail 0x0040A000 */
    cd_ebp_load(0x007BEA78u, -0x34, 0x0040A000u);
}

void sub_007BEA80(void) {
    /* ecx = ebp - 0x2C; tail 0x0040A000 */
    cd_ebp_lea(0x007BEA80u, -0x2C, 0x0040A000u);
}

void sub_007BEA88(void) {
    /* ecx = *(ebp - 0x38); tail 0x0040A000 */
    cd_ebp_load(0x007BEA88u, -0x38, 0x0040A000u);
}

void sub_007BEA90(void) {
    /* ecx = *(ebp - 0x34); tail 0x0040A000 */
    cd_ebp_load(0x007BEA90u, -0x34, 0x0040A000u);
}

void sub_007BEA98(void) {
    /* ecx = *(ebp - 0x40); tail 0x0040A000 */
    cd_ebp_load(0x007BEA98u, -0x40, 0x0040A000u);
}

void sub_007BEAA0(void) {
    /* ecx = *(ebp - 0x3C); tail 0x0040A000 */
    cd_ebp_load(0x007BEAA0u, -0x3C, 0x0040A000u);
}

void sub_007BEAA8(void) {
    /* ecx = ebp - 0x2C; tail 0x0040A000 */
    cd_ebp_lea(0x007BEAA8u, -0x2C, 0x0040A000u);
}

void sub_007BEAB0(void) {
    /* ecx = *(ebp - 0x3C); tail 0x0040A000 */
    cd_ebp_load(0x007BEAB0u, -0x3C, 0x0040A000u);
}

void sub_007BEAB8(void) {
    /* ecx = *(ebp - 0x40); tail 0x0040A000 */
    cd_ebp_load(0x007BEAB8u, -0x40, 0x0040A000u);
}

void sub_007BEAC0(void) {
    /* GS cookies [edx - 0x48] and [edx - 0x8] from [edx + 0xC], eax += 0, vtable 0x008484F0, tail deleting destructor */
    cd_gs_cookie2(0x007BEAC0u, 0xC, -0x48, 0, -0x8, 0x008484F0u);
}

void sub_007BEAF0(void) {
    /* ecx = *(ebp + 0x8); tail 0x0040A000 */
    cd_ebp_load(0x007BEAF0u, 0x8, 0x0040A000u);
}

void sub_007BEAF8(void) {
    /* ecx = *(ebp - 0x18); tail 0x0040A000 */
    cd_ebp_load(0x007BEAF8u, -0x18, 0x0040A000u);
}

void sub_007BEB00(void) {
    /* ecx = *(ebp + 0x8); tail 0x0040A000 */
    cd_ebp_load(0x007BEB00u, 0x8, 0x0040A000u);
}

void sub_007BEB08(void) {
    /* ecx = *(ebp - 0x18); tail 0x0040A000 */
    cd_ebp_load(0x007BEB08u, -0x18, 0x0040A000u);
}

void sub_007BEB10(void) {
    /* ecx = *(ebp + 0x8); tail 0x0040A000 */
    cd_ebp_load(0x007BEB10u, 0x8, 0x0040A000u);
}

void sub_007BEB18(void) {
    /* ecx = *(ebp - 0x18); tail 0x0040A000 */
    cd_ebp_load(0x007BEB18u, -0x18, 0x0040A000u);
}

void sub_007BEB20(void) {
    /* ecx = *(ebp + 0x8); tail 0x0040A000 */
    cd_ebp_load(0x007BEB20u, 0x8, 0x0040A000u);
}

void sub_007BEB28(void) {
    /* ecx = *(ebp - 0x18); tail 0x0040A000 */
    cd_ebp_load(0x007BEB28u, -0x18, 0x0040A000u);
}

void sub_007BEB30(void) {
    /* ecx = *(ebp - 0x1C); tail 0x0040A000 */
    cd_ebp_load(0x007BEB30u, -0x1C, 0x0040A000u);
}

void sub_007BEB38(void) {
    /* ecx = *(ebp - 0x20); tail 0x0040A000 */
    cd_ebp_load(0x007BEB38u, -0x20, 0x0040A000u);
}

void sub_007BEB40(void) {
    /* ecx = *(ebp + 0x8); tail 0x0040A000 */
    cd_ebp_load(0x007BEB40u, 0x8, 0x0040A000u);
}

void sub_007BEB48(void) {
    /* ecx = *(ebp - 0x10); tail 0x0040A000 */
    cd_ebp_load(0x007BEB48u, -0x10, 0x0040A000u);
}

void sub_007BEB50(void) {
    /* GS cookie [edx - 0x28] from [edx + 0xC], vtable 0x00848578, tail deleting destructor */
    cd_gs_cookie(0x007BEB50u, 0xC, -0x28, 0x00848578u);
}

void sub_007BEB70(void) {
    /* ecx = *(ebp + 0x8); tail 0x0040A000 */
    cd_ebp_load(0x007BEB70u, 0x8, 0x0040A000u);
}

void sub_007BEB78(void) {
    /* ecx = *(ebp - 0x14); tail 0x0040A000 */
    cd_ebp_load(0x007BEB78u, -0x14, 0x0040A000u);
}

void sub_007BEB80(void) {
    /* ecx = *(ebp + 0x8); tail 0x0040A000 */
    cd_ebp_load(0x007BEB80u, 0x8, 0x0040A000u);
}

void sub_007BEB88(void) {
    /* ecx = *(ebp - 0x14); tail 0x0040A000 */
    cd_ebp_load(0x007BEB88u, -0x14, 0x0040A000u);
}

void sub_007BEB90(void) {
    /* ecx = *(ebp + 0x8); tail 0x0040A000 */
    cd_ebp_load(0x007BEB90u, 0x8, 0x0040A000u);
}

void sub_007BEB98(void) {
    /* ecx = *(ebp - 0x14); tail 0x0040A000 */
    cd_ebp_load(0x007BEB98u, -0x14, 0x0040A000u);
}

void sub_007BEBA0(void) {
    /* ecx = *(ebp + 0x8); tail 0x0040A000 */
    cd_ebp_load(0x007BEBA0u, 0x8, 0x0040A000u);
}

void sub_007BEBA8(void) {
    /* ecx = *(ebp - 0x14); tail 0x0040A000 */
    cd_ebp_load(0x007BEBA8u, -0x14, 0x0040A000u);
}

void sub_007BEBB0(void) {
    /* ecx = *(ebp - 0x14); tail 0x0040A000 */
    cd_ebp_load(0x007BEBB0u, -0x14, 0x0040A000u);
}

void sub_007BEBB8(void) {
    /* ecx = *(ebp - 0x18); tail 0x0040A000 */
    cd_ebp_load(0x007BEBB8u, -0x18, 0x0040A000u);
}

void sub_007BEBC0(void) {
    /* ecx = *(ebp + 0x8); tail 0x0040A000 */
    cd_ebp_load(0x007BEBC0u, 0x8, 0x0040A000u);
}

void sub_007BEBC8(void) {
    /* ecx = *(ebp - 0x1C); tail 0x0040A000 */
    cd_ebp_load(0x007BEBC8u, -0x1C, 0x0040A000u);
}

void sub_007BEBD0(void) {
    /* ecx = *(ebp + 0x8); tail 0x0040A000 */
    cd_ebp_load(0x007BEBD0u, 0x8, 0x0040A000u);
}

void sub_007BEBD8(void) {
    /* ecx = *(ebp - 0x1C); tail 0x0040A000 */
    cd_ebp_load(0x007BEBD8u, -0x1C, 0x0040A000u);
}

void sub_007BEBE0(void) {
    /* GS cookie [edx - 0x20] from [edx + 0xC], vtable 0x00848600, tail deleting destructor */
    cd_gs_cookie(0x007BEBE0u, 0xC, -0x20, 0x00848600u);
}

void sub_007BEC00(void) {
    /* ecx = ebp - 0x2C; tail 0x0040A000 */
    cd_ebp_lea(0x007BEC00u, -0x2C, 0x0040A000u);
}

void sub_007BEC08(void) {
    /* ecx = *(ebp - 0x3C); tail 0x0040A000 */
    cd_ebp_load(0x007BEC08u, -0x3C, 0x0040A000u);
}

void sub_007BEC10(void) {
    /* ecx = *(ebp - 0x40); tail 0x0040A000 */
    cd_ebp_load(0x007BEC10u, -0x40, 0x0040A000u);
}

void sub_007BEC18(void) {
    /* ecx = *(ebp - 0x3C); tail 0x0040A000 */
    cd_ebp_load(0x007BEC18u, -0x3C, 0x0040A000u);
}

void sub_007BEC20(void) {
    /* ecx = *(ebp - 0x40); tail 0x0040A000 */
    cd_ebp_load(0x007BEC20u, -0x40, 0x0040A000u);
}

void sub_007BEC28(void) {
    /* ecx = *(ebp - 0x3C); tail 0x0040A000 */
    cd_ebp_load(0x007BEC28u, -0x3C, 0x0040A000u);
}

void sub_007BEC30(void) {
    /* ecx = *(ebp - 0x40); tail 0x0040A000 */
    cd_ebp_load(0x007BEC30u, -0x40, 0x0040A000u);
}

void sub_007BEC38(void) {
    /* GS cookies [edx - 0x50] and [edx - 0x8] from [edx - 0x4C], eax += 0xC, vtable 0x00848698, tail deleting destructor */
    cd_gs_cookie2(0x007BEC38u, -0x4C, -0x50, 0xC, -0x8, 0x00848698u);
}

void sub_007BEC60(void) {
    /* ecx = *(ebp - 0x28); tail 0x0040A000 */
    cd_ebp_load(0x007BEC60u, -0x28, 0x0040A000u);
}

void sub_007BEC68(void) {
    /* ecx = *(ebp - 0x2C); tail 0x0040A000 */
    cd_ebp_load(0x007BEC68u, -0x2C, 0x0040A000u);
}

void sub_007BEC70(void) {
    /* GS cookie [edx - 0x30] from [edx + 0xC], vtable 0x008486F4, tail deleting destructor */
    cd_gs_cookie(0x007BEC70u, 0xC, -0x30, 0x008486F4u);
}

void sub_007BEC90(void) {
    uint32_t _cf = 0;
    int _df = 1;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    uint32_t _itail_tgt = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x007BEC90u);

L_007BEC90:
    eax = MEM32(0x928534); /* 0x007BEC90: mov eax, dword ptr [0x928534] */
    _flag_a = (uint32_t)(eax); _flag_b = (uint32_t)(0xFFFFFFFEu);
    eax = eax & 0xFFFFFFFEu; /* 0x007BEC95: and eax, 0xfffffffe */
    _cf = 0;
    _flag_k = FK_TEST;
    MEM32(0x928534) = eax; /* 0x007BEC98: mov dword ptr [0x928534], eax */
    RECOMP_FLAGS_OUT(); esp += 4; { RECOMP_REGS_OUT(); return; } /* 0x007BEC9D: ret  */
    RECOMP_REGS_OUT();
}

void sub_007BEC9E(void) {
    uint32_t _cf = 0;
    int _df = 1;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    uint32_t _itail_tgt = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x007BEC9Eu);

L_007BEC9E:
    eax = MEM32(0x928534); /* 0x007BEC9E: mov eax, dword ptr [0x928534] */
    _flag_a = (uint32_t)(eax); _flag_b = (uint32_t)(0xFFFFFFFDu);
    eax = eax & 0xFFFFFFFDu; /* 0x007BECA3: and eax, 0xfffffffd */
    _cf = 0;
    _flag_k = FK_TEST;
    MEM32(0x928534) = eax; /* 0x007BECA6: mov dword ptr [0x928534], eax */
    RECOMP_FLAGS_OUT(); esp += 4; { RECOMP_REGS_OUT(); return; } /* 0x007BECAB: ret  */
    RECOMP_REGS_OUT();
}

void sub_007BECAC(void) {
    /* ecx = *(ebp - 0x1C); tail 0x0040A000 */
    cd_ebp_load(0x007BECACu, -0x1C, 0x0040A000u);
}

void sub_007BECB4(void) {
    /* ecx = *(ebp - 0x18); tail 0x0040A000 */
    cd_ebp_load(0x007BECB4u, -0x18, 0x0040A000u);
}

void sub_007BECBC(void) {
    /* ecx = *(ebp - 0x1C); tail 0x0040A000 */
    cd_ebp_load(0x007BECBCu, -0x1C, 0x0040A000u);
}

void sub_007BECC4(void) {
    /* ecx = *(ebp - 0x18); tail 0x0040A000 */
    cd_ebp_load(0x007BECC4u, -0x18, 0x0040A000u);
}

void sub_007BECCC(void) {
    /* GS cookie [edx - 0x24] from [edx + 0xC], vtable 0x00848728, tail deleting destructor */
    cd_gs_cookie(0x007BECCCu, 0xC, -0x24, 0x00848728u);
}

void sub_007BECF0(void) {
    /* ecx = *(ebp - 0x18); tail 0x0040A000 */
    cd_ebp_load(0x007BECF0u, -0x18, 0x0040A000u);
}

void sub_007BECF8(void) {
    /* ecx = *(ebp - 0x1C); tail 0x0040A000 */
    cd_ebp_load(0x007BECF8u, -0x1C, 0x0040A000u);
}

void sub_007BED00(void) {
    /* GS cookie [edx - 0x30] from [edx + 0xC], vtable 0x0084877C, tail deleting destructor */
    cd_gs_cookie(0x007BED00u, 0xC, -0x30, 0x0084877Cu);
}

void sub_007BED20(void) {
    /* tail 0x00683640 */
    cd_tail(0x007BED20u, 0x00683640u);
}

void sub_007BED25(void) {
    uint32_t _cf = 0;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x007BED25u);
    ecx = MEM32(ebp + (-0x10)); /* 0x007BED25: mov ecx, dword ptr [ebp - 0x10] */
    _flag_a = (uint32_t)(ecx); _flag_b = (uint32_t)(8);
    _cf = (uint32_t)((uint32_t)(_flag_a + _flag_b) < (uint32_t)_flag_a);
    ecx = ecx + 8; /* 0x007BED28: add ecx, 8 */
    _flag_k = FK_ADD;
    RECOMP_ITAIL(0x00419790u); { RECOMP_REGS_OUT(); return; }
}

void sub_007BED30(void) {
    /* tail 0x00683750 */
    cd_tail(0x007BED30u, 0x00683750u);
}

void sub_007BED35(void) {
    /* tail 0x006837A0 */
    cd_tail(0x007BED35u, 0x006837A0u);
}

void sub_007BED3A(void) {
    /* GS cookie [edx - 0x8] from [edx + 0xC], vtable 0x008487B0, tail deleting destructor */
    cd_gs_cookie(0x007BED3Au, 0xC, -0x8, 0x008487B0u);
}

void sub_007BED60(void) {
    /* tail 0x006837A0 */
    cd_tail(0x007BED60u, 0x006837A0u);
}

void sub_007BED65(void) {
    /* tail 0x00683750 */
    cd_tail(0x007BED65u, 0x00683750u);
}

void sub_007BED6A(void) {
    /* tail 0x00683640 */
    cd_tail(0x007BED6Au, 0x00683640u);
}

void sub_007BED6F(void) {
    uint32_t _cf = 0;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x007BED6Fu);
    ecx = MEM32(ebp + (-0x10)); /* 0x007BED6F: mov ecx, dword ptr [ebp - 0x10] */
    _flag_a = (uint32_t)(ecx); _flag_b = (uint32_t)(8);
    _cf = (uint32_t)((uint32_t)(_flag_a + _flag_b) < (uint32_t)_flag_a);
    ecx = ecx + 8; /* 0x007BED72: add ecx, 8 */
    _flag_k = FK_ADD;
    RECOMP_ITAIL(0x00419790u); { RECOMP_REGS_OUT(); return; }
}

void sub_007BED7A(void) {
    /* GS cookie [edx - 0xC] from [edx + 0xC], vtable 0x008487F4, tail deleting destructor */
    cd_gs_cookie(0x007BED7Au, 0xC, -0xC, 0x008487F4u);
}

void sub_007BEDA0(void) {
    /* tail 0x00683750 */
    cd_tail(0x007BEDA0u, 0x00683750u);
}

void sub_007BEDA5(void) {
    /* tail 0x006837A0 */
    cd_tail(0x007BEDA5u, 0x006837A0u);
}

void sub_007BEDAA(void) {
    /* GS cookie [edx - 0x4] from [edx + 0xC], vtable 0x00848838, tail deleting destructor */
    cd_gs_cookie(0x007BEDAAu, 0xC, -0x4, 0x00848838u);
}

void sub_007BEDD0(void) {
    /* tail 0x006837A0 */
    cd_tail(0x007BEDD0u, 0x006837A0u);
}

void sub_007BEDD5(void) {
    /* GS cookie [edx - 0x4] from [edx + 0xC], vtable 0x0084886C, tail deleting destructor */
    cd_gs_cookie(0x007BEDD5u, 0xC, -0x4, 0x0084886Cu);
}

void sub_007BEDF0(void) {
    /* ecx = ebp + 0x48; tail 0x0040A000 */
    cd_ebp_lea(0x007BEDF0u, 0x48, 0x0040A000u);
}

void sub_007BEDF8(void) {
    /* ecx = ebp + 0x30; tail 0x0040A000 */
    cd_ebp_lea(0x007BEDF8u, 0x30, 0x0040A000u);
}

void sub_007BEE00(void) {
    /* ecx = ebp + 0x18; tail 0x0040A000 */
    cd_ebp_lea(0x007BEE00u, 0x18, 0x0040A000u);
}

void sub_007BEE08(void) {
    /* ecx = *(ebp - 0xA8); tail 0x0040A000 */
    cd_ebp_load(0x007BEE08u, -0xA8, 0x0040A000u);
}

void sub_007BEE13(void) {
    /* ecx = *(ebp - 0xB4); tail 0x0040A000 */
    cd_ebp_load(0x007BEE13u, -0xB4, 0x0040A000u);
}

void sub_007BEE1E(void) {
    /* ecx = *(ebp - 0xA8); tail 0x0040A000 */
    cd_ebp_load(0x007BEE1Eu, -0xA8, 0x0040A000u);
}

void sub_007BEE29(void) {
    /* ecx = *(ebp - 0xB4); tail 0x0040A000 */
    cd_ebp_load(0x007BEE29u, -0xB4, 0x0040A000u);
}

void sub_007BEE34(void) {
    /* ecx = *(ebp - 0xA8); tail 0x0040A000 */
    cd_ebp_load(0x007BEE34u, -0xA8, 0x0040A000u);
}

void sub_007BEE3F(void) {
    /* ecx = *(ebp - 0xB4); tail 0x0040A000 */
    cd_ebp_load(0x007BEE3Fu, -0xB4, 0x0040A000u);
}

void sub_007BEE4A(void) {
    /* ecx = ebp - 0x40; tail 0x0040A000 */
    cd_ebp_lea(0x007BEE4Au, -0x40, 0x0040A000u);
}

void sub_007BEE52(void) {
    uint32_t _cf = 0;
    int _df = 1;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    uint32_t _itail_tgt = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x007BEE52u);

L_007BEE52:
    eax = MEM32(ebp + (-0xA8)); /* 0x007BEE52: mov eax, dword ptr [ebp - 0xa8] */
    PUSH32(esp, eax); /* 0x007BEE58: push eax */
    RECOMP_ICALL(MEM32(0x7CC694)); /* 0x007BEE59: call dword ptr [0x7cc694] */
    RECOMP_FLAGS_IN();
    ecx = POP32_VAL(esp); /* 0x007BEE5F: pop ecx */
    RECOMP_FLAGS_OUT(); esp += 4; { RECOMP_REGS_OUT(); return; } /* 0x007BEE60: ret  */
    RECOMP_REGS_OUT();
}

void sub_007BEE61(void) {
    /* ecx = *(ebp - 0xB4); tail 0x0040A000 */
    cd_ebp_load(0x007BEE61u, -0xB4, 0x0040A000u);
}

void sub_007BEE6C(void) {
    uint32_t _cf = 0;
    int _df = 1;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    uint32_t _itail_tgt = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x007BEE6Cu);

L_007BEE6C:
    eax = MEM32(ebp + (-0xA8)); /* 0x007BEE6C: mov eax, dword ptr [ebp - 0xa8] */
    PUSH32(esp, eax); /* 0x007BEE72: push eax */
    RECOMP_ICALL(MEM32(0x7CC694)); /* 0x007BEE73: call dword ptr [0x7cc694] */
    RECOMP_FLAGS_IN();
    ecx = POP32_VAL(esp); /* 0x007BEE79: pop ecx */
    RECOMP_FLAGS_OUT(); esp += 4; { RECOMP_REGS_OUT(); return; } /* 0x007BEE7A: ret  */
    RECOMP_REGS_OUT();
}

void sub_007BEE7B(void) {
    /* ecx = *(ebp - 0xB4); tail 0x0040A000 */
    cd_ebp_load(0x007BEE7Bu, -0xB4, 0x0040A000u);
}

void sub_007BEE86(void) {
    /* ecx = ebp - 0x28; tail 0x0040A000 */
    cd_ebp_lea(0x007BEE86u, -0x28, 0x0040A000u);
}

void sub_007BEE8E(void) {
    /* ecx = ebp - 0x28; tail 0x0040A000 */
    cd_ebp_lea(0x007BEE8Eu, -0x28, 0x0040A000u);
}

void sub_007BEE96(void) {
    /* ecx = *(ebp - 0xA8); tail 0x0040A000 */
    cd_ebp_load(0x007BEE96u, -0xA8, 0x0040A000u);
}
