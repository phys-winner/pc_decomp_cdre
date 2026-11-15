#define RECOMP_GENERATED_CODE

#include "functions.h"
#include "crashday_thunks.h"

void sub_007BA9C6(void) {
    /* ecx = *(ebp - 0x110); tail 0x0040A000 */
    cd_ebp_load(0x007BA9C6u, -0x110, 0x0040A000u);
}

void sub_007BA9D1(void) {
    /* ecx = *(ebp - 0xF8); tail 0x0040A000 */
    cd_ebp_load(0x007BA9D1u, -0xF8, 0x0040A000u);
}

void sub_007BA9DC(void) {
    uint32_t _cf = 0;
    int _df = 1;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    uint32_t _itail_tgt = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x007BA9DCu);

L_007BA9DC:
    eax = MEM32(0x928524); /* 0x007BA9DC: mov eax, dword ptr [0x928524] */
    _flag_a = (uint32_t)(eax); _flag_b = (uint32_t)(0xFFFFFFFEu);
    eax = eax & 0xFFFFFFFEu; /* 0x007BA9E1: and eax, 0xfffffffe */
    _cf = 0;
    _flag_k = FK_TEST;
    MEM32(0x928524) = eax; /* 0x007BA9E4: mov dword ptr [0x928524], eax */
    RECOMP_FLAGS_OUT(); esp += 4; { RECOMP_REGS_OUT(); return; } /* 0x007BA9E9: ret  */
    RECOMP_REGS_OUT();
}

void sub_007BA9EA(void) {
    uint32_t _cf = 0;
    int _df = 1;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    uint32_t _itail_tgt = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x007BA9EAu);

L_007BA9EA:
    eax = MEM32(0x928524); /* 0x007BA9EA: mov eax, dword ptr [0x928524] */
    _flag_a = (uint32_t)(eax); _flag_b = (uint32_t)(0xFFFFFFFDu);
    eax = eax & 0xFFFFFFFDu; /* 0x007BA9EF: and eax, 0xfffffffd */
    _cf = 0;
    _flag_k = FK_TEST;
    MEM32(0x928524) = eax; /* 0x007BA9F2: mov dword ptr [0x928524], eax */
    RECOMP_FLAGS_OUT(); esp += 4; { RECOMP_REGS_OUT(); return; } /* 0x007BA9F7: ret  */
    RECOMP_REGS_OUT();
}

void sub_007BA9F8(void) {
    uint32_t _cf = 0;
    int _df = 1;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    uint32_t _itail_tgt = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x007BA9F8u);

L_007BA9F8:
    eax = MEM32(0x928524); /* 0x007BA9F8: mov eax, dword ptr [0x928524] */
    _flag_a = (uint32_t)(eax); _flag_b = (uint32_t)(0xFFFFFF7Fu);
    eax = eax & 0xFFFFFF7Fu; /* 0x007BA9FD: and eax, 0xffffff7f */
    _cf = 0;
    _flag_k = FK_TEST;
    MEM32(0x928524) = eax; /* 0x007BAA02: mov dword ptr [0x928524], eax */
    RECOMP_FLAGS_OUT(); esp += 4; { RECOMP_REGS_OUT(); return; } /* 0x007BAA07: ret  */
    RECOMP_REGS_OUT();
}

void sub_007BAA08(void) {
    uint32_t _cf = 0;
    int _df = 1;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    uint32_t _itail_tgt = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x007BAA08u);

L_007BAA08:
    eax = MEM32(0x928524); /* 0x007BAA08: mov eax, dword ptr [0x928524] */
    _flag_a = (uint32_t)(eax); _flag_b = (uint32_t)(0xFFFFFFFBu);
    eax = eax & 0xFFFFFFFBu; /* 0x007BAA0D: and eax, 0xfffffffb */
    _cf = 0;
    _flag_k = FK_TEST;
    MEM32(0x928524) = eax; /* 0x007BAA10: mov dword ptr [0x928524], eax */
    RECOMP_FLAGS_OUT(); esp += 4; { RECOMP_REGS_OUT(); return; } /* 0x007BAA15: ret  */
    RECOMP_REGS_OUT();
}

void sub_007BAA16(void) {
    uint32_t _cf = 0;
    int _df = 1;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    uint32_t _itail_tgt = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x007BAA16u);

L_007BAA16:
    eax = MEM32(0x928524); /* 0x007BAA16: mov eax, dword ptr [0x928524] */
    _flag_a = (uint32_t)(eax); _flag_b = (uint32_t)(0xFFFFFFF7u);
    eax = eax & 0xFFFFFFF7u; /* 0x007BAA1B: and eax, 0xfffffff7 */
    _cf = 0;
    _flag_k = FK_TEST;
    MEM32(0x928524) = eax; /* 0x007BAA1E: mov dword ptr [0x928524], eax */
    RECOMP_FLAGS_OUT(); esp += 4; { RECOMP_REGS_OUT(); return; } /* 0x007BAA23: ret  */
    RECOMP_REGS_OUT();
}

void sub_007BAA24(void) {
    /* ecx = *(ebp - 0xF8); tail 0x0040A000 */
    cd_ebp_load(0x007BAA24u, -0xF8, 0x0040A000u);
}

void sub_007BAA2F(void) {
    /* ecx = *(ebp - 0x110); tail 0x0040A000 */
    cd_ebp_load(0x007BAA2Fu, -0x110, 0x0040A000u);
}

void sub_007BAA3A(void) {
    uint32_t _cf = 0;
    int _df = 1;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    uint32_t _itail_tgt = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x007BAA3Au);

L_007BAA3A:
    eax = MEM32(0x928524); /* 0x007BAA3A: mov eax, dword ptr [0x928524] */
    _flag_a = (uint32_t)(eax); _flag_b = (uint32_t)(0xFFFFFFEFu);
    eax = eax & 0xFFFFFFEFu; /* 0x007BAA3F: and eax, 0xffffffef */
    _cf = 0;
    _flag_k = FK_TEST;
    MEM32(0x928524) = eax; /* 0x007BAA42: mov dword ptr [0x928524], eax */
    RECOMP_FLAGS_OUT(); esp += 4; { RECOMP_REGS_OUT(); return; } /* 0x007BAA47: ret  */
    RECOMP_REGS_OUT();
}

void sub_007BAA48(void) {
    uint32_t _cf = 0;
    int _df = 1;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    uint32_t _itail_tgt = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x007BAA48u);

L_007BAA48:
    eax = MEM32(0x928524); /* 0x007BAA48: mov eax, dword ptr [0x928524] */
    _flag_a = (uint32_t)(eax); _flag_b = (uint32_t)(0xFFFFFFDFu);
    eax = eax & 0xFFFFFFDFu; /* 0x007BAA4D: and eax, 0xffffffdf */
    _cf = 0;
    _flag_k = FK_TEST;
    MEM32(0x928524) = eax; /* 0x007BAA50: mov dword ptr [0x928524], eax */
    RECOMP_FLAGS_OUT(); esp += 4; { RECOMP_REGS_OUT(); return; } /* 0x007BAA55: ret  */
    RECOMP_REGS_OUT();
}

void sub_007BAA56(void) {
    uint32_t _cf = 0;
    int _df = 1;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    uint32_t _itail_tgt = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x007BAA56u);

L_007BAA56:
    eax = MEM32(0x928524); /* 0x007BAA56: mov eax, dword ptr [0x928524] */
    _flag_a = (uint32_t)(eax); _flag_b = (uint32_t)(0xFFFFFFBFu);
    eax = eax & 0xFFFFFFBFu; /* 0x007BAA5B: and eax, 0xffffffbf */
    _cf = 0;
    _flag_k = FK_TEST;
    MEM32(0x928524) = eax; /* 0x007BAA5E: mov dword ptr [0x928524], eax */
    RECOMP_FLAGS_OUT(); esp += 4; { RECOMP_REGS_OUT(); return; } /* 0x007BAA63: ret  */
    RECOMP_REGS_OUT();
}

void sub_007BAA64(void) {
    /* ecx = *(ebp - 0xF8); tail 0x0040A000 */
    cd_ebp_load(0x007BAA64u, -0xF8, 0x0040A000u);
}

void sub_007BAA6F(void) {
    /* ecx = *(ebp - 0x104); tail 0x0040A000 */
    cd_ebp_load(0x007BAA6Fu, -0x104, 0x0040A000u);
}

void sub_007BAA7A(void) {
    /* ecx = *(ebp - 0xF8); tail 0x0040A000 */
    cd_ebp_load(0x007BAA7Au, -0xF8, 0x0040A000u);
}

void sub_007BAA85(void) {
    /* ecx = *(ebp - 0x104); tail 0x0040A000 */
    cd_ebp_load(0x007BAA85u, -0x104, 0x0040A000u);
}

void sub_007BAA90(void) {
    /* GS cookies [edx - 0x118] and [edx - 0x8] from [edx - 0x114], eax += 0x8, vtable 0x008447E8, tail deleting destructor */
    cd_gs_cookie2(0x007BAA90u, -0x114, -0x118, 0x8, -0x8, 0x008447E8u);
}

void sub_007BAAC0(void) {
    /* ecx = *(ebp - 0x68); tail 0x0040A000 */
    cd_ebp_load(0x007BAAC0u, -0x68, 0x0040A000u);
}

void sub_007BAAC8(void) {
    /* ecx = *(ebp - 0x60); tail 0x0040A000 */
    cd_ebp_load(0x007BAAC8u, -0x60, 0x0040A000u);
}

void sub_007BAAD0(void) {
    /* GS cookies [edx - 0xB8] and [edx - 0x4] from [edx + 0xC], eax += 0, vtable 0x008448A0, tail deleting destructor */
    cd_gs_cookie2(0x007BAAD0u, 0xC, -0xB8, 0, -0x4, 0x008448A0u);
}

void sub_007BAB00(void) {
    /* ecx = *(ebp - 0x14); tail 0x0040A000 */
    cd_ebp_load(0x007BAB00u, -0x14, 0x0040A000u);
}

void sub_007BAB08(void) {
    /* ecx = *(ebp - 0x10); tail 0x0040A000 */
    cd_ebp_load(0x007BAB08u, -0x10, 0x0040A000u);
}

void sub_007BAB10(void) {
    /* ecx = *(ebp - 0x1C); tail 0x0040A000 */
    cd_ebp_load(0x007BAB10u, -0x1C, 0x0040A000u);
}

void sub_007BAB18(void) {
    /* ecx = *(ebp - 0x18); tail 0x0040A000 */
    cd_ebp_load(0x007BAB18u, -0x18, 0x0040A000u);
}

void sub_007BAB20(void) {
    /* GS cookie [edx - 0x24] from [edx + 0xC], vtable 0x008448D4, tail deleting destructor */
    cd_gs_cookie(0x007BAB20u, 0xC, -0x24, 0x008448D4u);
}

void sub_007BAB40(void) {
    /* ecx = *(ebp - 0x18); tail 0x0040A000 */
    cd_ebp_load(0x007BAB40u, -0x18, 0x0040A000u);
}

void sub_007BAB48(void) {
    /* ecx = *(ebp - 0x20); tail 0x0040A000 */
    cd_ebp_load(0x007BAB48u, -0x20, 0x0040A000u);
}

void sub_007BAB50(void) {
    /* ecx = *(ebp - 0x20); tail 0x0040A000 */
    cd_ebp_load(0x007BAB50u, -0x20, 0x0040A000u);
}

void sub_007BAB58(void) {
    /* ecx = *(ebp - 0x1C); tail 0x0040A000 */
    cd_ebp_load(0x007BAB58u, -0x1C, 0x0040A000u);
}

void sub_007BAB60(void) {
    /* GS cookie [edx - 0x24] from [edx + 0xC], vtable 0x00844918, tail deleting destructor */
    cd_gs_cookie(0x007BAB60u, 0xC, -0x24, 0x00844918u);
}

void sub_007BAB80(void) {
    /* ecx = *(ebp - 0xB4); tail 0x0040A000 */
    cd_ebp_load(0x007BAB80u, -0xB4, 0x0040A000u);
}

void sub_007BAB8B(void) {
    /* ecx = *(ebp - 0x60); tail 0x0040A000 */
    cd_ebp_load(0x007BAB8Bu, -0x60, 0x0040A000u);
}

void sub_007BAB93(void) {
    /* ecx = *(ebp - 0xB4); tail 0x0040A000 */
    cd_ebp_load(0x007BAB93u, -0xB4, 0x0040A000u);
}

void sub_007BAB9E(void) {
    /* ecx = *(ebp - 0x60); tail 0x0040A000 */
    cd_ebp_load(0x007BAB9Eu, -0x60, 0x0040A000u);
}

void sub_007BABA6(void) {
    /* GS cookies [edx - 0x10C] and [edx - 0x4] from [edx + 0xC], eax += 0, vtable 0x0084495C, tail deleting destructor */
    cd_gs_cookie2(0x007BABA6u, 0xC, -0x10C, 0, -0x4, 0x0084495Cu);
}

void sub_007BABD0(void) {
    /* ecx = *(ebp - 0xAC); tail 0x0040A000 */
    cd_ebp_load(0x007BABD0u, -0xAC, 0x0040A000u);
}

void sub_007BABDB(void) {
    /* ecx = *(ebp - 0xBC); tail 0x0040A000 */
    cd_ebp_load(0x007BABDBu, -0xBC, 0x0040A000u);
}

void sub_007BABE6(void) {
    /* ecx = *(ebp - 0xDC); tail 0x0040A000 */
    cd_ebp_load(0x007BABE6u, -0xDC, 0x0040A000u);
}

void sub_007BABF1(void) {
    /* ecx = *(ebp - 0xA4); tail 0x0040A000 */
    cd_ebp_load(0x007BABF1u, -0xA4, 0x0040A000u);
}

void sub_007BABFC(void) {
    /* GS cookies [edx - 0xE4] and [edx - 0x4] from [edx + 0xC], eax += 0, vtable 0x008449A0, tail deleting destructor */
    cd_gs_cookie2(0x007BABFCu, 0xC, -0xE4, 0, -0x4, 0x008449A0u);
}

void sub_007BAC30(void) {
    /* ecx = *(ebp - 0x68); tail 0x0040A000 */
    cd_ebp_load(0x007BAC30u, -0x68, 0x0040A000u);
}

void sub_007BAC38(void) {
    /* ecx = *(ebp - 0x78); tail 0x0040A000 */
    cd_ebp_load(0x007BAC38u, -0x78, 0x0040A000u);
}

void sub_007BAC40(void) {
    /* ecx = *(ebp - 0x68); tail 0x0040A000 */
    cd_ebp_load(0x007BAC40u, -0x68, 0x0040A000u);
}

void sub_007BAC48(void) {
    /* ecx = *(ebp - 0x78); tail 0x0040A000 */
    cd_ebp_load(0x007BAC48u, -0x78, 0x0040A000u);
}

void sub_007BAC50(void) {
    /* GS cookies [edx - 0x104] and [edx - 0x4] from [edx + 0xC], eax += 0, vtable 0x008449E4, tail deleting destructor */
    cd_gs_cookie2(0x007BAC50u, 0xC, -0x104, 0, -0x4, 0x008449E4u);
}

void sub_007BAC80(void) {
    /* ecx = *(ebp - 0x5C); tail 0x0040A000 */
    cd_ebp_load(0x007BAC80u, -0x5C, 0x0040A000u);
}

void sub_007BAC88(void) {
    /* ecx = *(ebp - 0x6C); tail 0x0040A000 */
    cd_ebp_load(0x007BAC88u, -0x6C, 0x0040A000u);
}

void sub_007BAC90(void) {
    /* ecx = *(ebp - 0xCC); tail 0x0040A000 */
    cd_ebp_load(0x007BAC90u, -0xCC, 0x0040A000u);
}

void sub_007BAC9B(void) {
    /* ecx = *(ebp - 0xB8); tail 0x0040A000 */
    cd_ebp_load(0x007BAC9Bu, -0xB8, 0x0040A000u);
}

void sub_007BACA6(void) {
    /* GS cookies [edx - 0x11C] and [edx - 0x4] from [edx + 0xC], eax += 0, vtable 0x00844A28, tail deleting destructor */
    cd_gs_cookie2(0x007BACA6u, 0xC, -0x11C, 0, -0x4, 0x00844A28u);
}

void sub_007BACD0(void) {
    /* ecx = *(ebp - 0x5C); tail 0x0040A000 */
    cd_ebp_load(0x007BACD0u, -0x5C, 0x0040A000u);
}

void sub_007BACD8(void) {
    /* ecx = *(ebp - 0x8C); tail 0x0040A000 */
    cd_ebp_load(0x007BACD8u, -0x8C, 0x0040A000u);
}

void sub_007BACE3(void) {
    /* ecx = *(ebp - 0x94); tail 0x0040A000 */
    cd_ebp_load(0x007BACE3u, -0x94, 0x0040A000u);
}

void sub_007BACEE(void) {
    /* ecx = *(ebp - 0x5C); tail 0x0040A000 */
    cd_ebp_load(0x007BACEEu, -0x5C, 0x0040A000u);
}

void sub_007BACF6(void) {
    /* GS cookies [edx - 0xEC] and [edx - 0x4] from [edx + 0xC], eax += 0, vtable 0x00844A6C, tail deleting destructor */
    cd_gs_cookie2(0x007BACF6u, 0xC, -0xEC, 0, -0x4, 0x00844A6Cu);
}

void sub_007BAD20(void) {
    /* ecx = *(ebp - 0x10); tail 0x0040A000 */
    cd_ebp_load(0x007BAD20u, -0x10, 0x0040A000u);
}

void sub_007BAD28(void) {
    /* ecx = *(ebp - 0x14); tail 0x0040A000 */
    cd_ebp_load(0x007BAD28u, -0x14, 0x0040A000u);
}

void sub_007BAD30(void) {
    /* ecx = *(ebp + 0x20); tail 0x0040A000 */
    cd_ebp_load(0x007BAD30u, 0x20, 0x0040A000u);
}

void sub_007BAD38(void) {
    /* ecx = *(ebp + 0x10); tail 0x0040A000 */
    cd_ebp_load(0x007BAD38u, 0x10, 0x0040A000u);
}

void sub_007BAD40(void) {
    /* GS cookie [edx - 0x18] from [edx + 0xC], vtable 0x00844AB0, tail deleting destructor */
    cd_gs_cookie(0x007BAD40u, 0xC, -0x18, 0x00844AB0u);
}

void sub_007BAD60(void) {
    /* ecx = *(ebp - 0x3C); tail 0x0040A000 */
    cd_ebp_load(0x007BAD60u, -0x3C, 0x0040A000u);
}

void sub_007BAD68(void) {
    /* ecx = *(ebp - 0x34); tail 0x0040A000 */
    cd_ebp_load(0x007BAD68u, -0x34, 0x0040A000u);
}

void sub_007BAD70(void) {
    /* GS cookie [edx - 0x54] from [edx + 0xC], vtable 0x00844AF4, tail deleting destructor */
    cd_gs_cookie(0x007BAD70u, 0xC, -0x54, 0x00844AF4u);
}

void sub_007BAD90(void) {
    /* ecx = *(ebp + 0x1C); tail 0x0040A000 */
    cd_ebp_load(0x007BAD90u, 0x1C, 0x0040A000u);
}

void sub_007BAD98(void) {
    /* ecx = *(ebp - 0x14); tail 0x0040A000 */
    cd_ebp_load(0x007BAD98u, -0x14, 0x0040A000u);
}

void sub_007BADA0(void) {
    /* GS cookie [edx - 0x1C] from [edx + 0xC], vtable 0x00844B28, tail deleting destructor */
    cd_gs_cookie(0x007BADA0u, 0xC, -0x1C, 0x00844B28u);
}

void sub_007BADC0(void) {
    /* ecx = *(ebp + 0x1C); tail 0x0040A000 */
    cd_ebp_load(0x007BADC0u, 0x1C, 0x0040A000u);
}

void sub_007BADC8(void) {
    /* ecx = *(ebp - 0x10); tail 0x0040A000 */
    cd_ebp_load(0x007BADC8u, -0x10, 0x0040A000u);
}

void sub_007BADD0(void) {
    /* ecx = *(ebp + 0x1C); tail 0x0040A000 */
    cd_ebp_load(0x007BADD0u, 0x1C, 0x0040A000u);
}

void sub_007BADD8(void) {
    /* ecx = *(ebp + 0x10); tail 0x0040A000 */
    cd_ebp_load(0x007BADD8u, 0x10, 0x0040A000u);
}

void sub_007BADE0(void) {
    /* GS cookie [edx - 0x1C] from [edx + 0xC], vtable 0x00844B5C, tail deleting destructor */
    cd_gs_cookie(0x007BADE0u, 0xC, -0x1C, 0x00844B5Cu);
}

void sub_007BAE00(void) {
    /* ecx = *(ebp + 0x8); tail 0x0040A000 */
    cd_ebp_load(0x007BAE00u, 0x8, 0x0040A000u);
}

void sub_007BAE08(void) {
    /* ecx = *(ebp - 0x10); tail 0x0040A000 */
    cd_ebp_load(0x007BAE08u, -0x10, 0x0040A000u);
}

void sub_007BAE10(void) {
    /* ecx = *(ebp + 0xC); tail 0x0040A000 */
    cd_ebp_load(0x007BAE10u, 0xC, 0x0040A000u);
}

void sub_007BAE18(void) {
    /* ecx = *(ebp + 0x1C); tail 0x0040A000 */
    cd_ebp_load(0x007BAE18u, 0x1C, 0x0040A000u);
}

void sub_007BAE20(void) {
    /* ecx = *(ebp + 0xC); tail 0x0040A000 */
    cd_ebp_load(0x007BAE20u, 0xC, 0x0040A000u);
}

void sub_007BAE28(void) {
    /* ecx = *(ebp + 0x10); tail 0x0040A000 */
    cd_ebp_load(0x007BAE28u, 0x10, 0x0040A000u);
}

void sub_007BAE30(void) {
    /* ecx = *(ebp + 0xC); tail 0x0040A000 */
    cd_ebp_load(0x007BAE30u, 0xC, 0x0040A000u);
}

void sub_007BAE38(void) {
    /* ecx = *(ebp + 0x10); tail 0x0040A000 */
    cd_ebp_load(0x007BAE38u, 0x10, 0x0040A000u);
}

void sub_007BAE40(void) {
    /* ecx = *(ebp + 0x18); tail 0x0040A000 */
    cd_ebp_load(0x007BAE40u, 0x18, 0x0040A000u);
}

void sub_007BAE48(void) {
    /* GS cookie [edx - 0x18] from [edx + 0xC], vtable 0x00844BA0, tail deleting destructor */
    cd_gs_cookie(0x007BAE48u, 0xC, -0x18, 0x00844BA0u);
}

void sub_007BAE70(void) {
    /* ecx = *(ebp + 0x14); tail 0x0040A000 */
    cd_ebp_load(0x007BAE70u, 0x14, 0x0040A000u);
}

void sub_007BAE78(void) {
    /* ecx = *(ebp + 0x8); tail 0x0040A000 */
    cd_ebp_load(0x007BAE78u, 0x8, 0x0040A000u);
}

void sub_007BAE80(void) {
    /* GS cookie [edx - 0x14] from [edx + 0xC], vtable 0x00844C10, tail deleting destructor */
    cd_gs_cookie(0x007BAE80u, 0xC, -0x14, 0x00844C10u);
}

void sub_007BAEA0(void) {
    /* ecx = *(ebp - 0x28); tail 0x0040A000 */
    cd_ebp_load(0x007BAEA0u, -0x28, 0x0040A000u);
}

void sub_007BAEA8(void) {
    /* ecx = *(ebp - 0x2C); tail 0x0040A000 */
    cd_ebp_load(0x007BAEA8u, -0x2C, 0x0040A000u);
}

void sub_007BAEB0(void) {
    /* ecx = *(ebp + 0x8); tail 0x0040A000 */
    cd_ebp_load(0x007BAEB0u, 0x8, 0x0040A000u);
}

void sub_007BAEB8(void) {
    /* ecx = *(ebp - 0x2C); tail 0x0040A000 */
    cd_ebp_load(0x007BAEB8u, -0x2C, 0x0040A000u);
}

void sub_007BAEC0(void) {
    /* GS cookie [edx - 0x30] from [edx + 0xC], vtable 0x00844C44, tail deleting destructor */
    cd_gs_cookie(0x007BAEC0u, 0xC, -0x30, 0x00844C44u);
}

void sub_007BAEE0(void) {
    /* ecx = *(ebp + 0x8); tail 0x0040A000 */
    cd_ebp_load(0x007BAEE0u, 0x8, 0x0040A000u);
}

void sub_007BAEE8(void) {
    /* ecx = *(ebp + 0xC); tail 0x0040A000 */
    cd_ebp_load(0x007BAEE8u, 0xC, 0x0040A000u);
}

void sub_007BAEF0(void) {
    /* ecx = *(ebp - 0x10); tail 0x0040A000 */
    cd_ebp_load(0x007BAEF0u, -0x10, 0x0040A000u);
}

void sub_007BAEF8(void) {
    /* GS cookie [edx - 0xC] from [edx + 0xC], vtable 0x00844C88, tail deleting destructor */
    cd_gs_cookie(0x007BAEF8u, 0xC, -0xC, 0x00844C88u);
}

void sub_007BAF20(void) {
    /* ecx = *(ebp - 0x38); tail 0x0040A000 */
    cd_ebp_load(0x007BAF20u, -0x38, 0x0040A000u);
}

void sub_007BAF28(void) {
    /* ecx = *(ebp - 0x44); tail 0x0040A000 */
    cd_ebp_load(0x007BAF28u, -0x44, 0x0040A000u);
}

void sub_007BAF30(void) {
    /* GS cookies [edx - 0x78] and [edx - 0x8] from [edx + 0xC], eax += 0, vtable 0x00844CC4, tail deleting destructor */
    cd_gs_cookie2(0x007BAF30u, 0xC, -0x78, 0, -0x8, 0x00844CC4u);
}

void sub_007BAF60(void) {
    /* ecx = *(ebp - 0x38); tail 0x0040A000 */
    cd_ebp_load(0x007BAF60u, -0x38, 0x0040A000u);
}

void sub_007BAF68(void) {
    /* ecx = *(ebp - 0x44); tail 0x0040A000 */
    cd_ebp_load(0x007BAF68u, -0x44, 0x0040A000u);
}

void sub_007BAF70(void) {
    /* GS cookies [edx - 0x54] and [edx - 0x4] from [edx + 0xC], eax += 0, vtable 0x00844CF8, tail deleting destructor */
    cd_gs_cookie2(0x007BAF70u, 0xC, -0x54, 0, -0x4, 0x00844CF8u);
}

void sub_007BAFA0(void) {
    /* ecx = ebp + 0x10; tail 0x0040A000 */
    cd_ebp_lea(0x007BAFA0u, 0x10, 0x0040A000u);
}
