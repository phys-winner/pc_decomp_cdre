#define RECOMP_GENERATED_CODE

#include "functions.h"
#include "crashday_thunks.h"

void sub_007B90C8(void) {
    /* ecx = *(ebp - 0x18); tail 0x0040A000 */
    cd_ebp_load(0x007B90C8u, -0x18, 0x0040A000u);
}

void sub_007B90D0(void) {
    /* GS cookie [edx - 0x28] from [edx + 0xC], vtable 0x00843220, tail deleting destructor */
    cd_gs_cookie(0x007B90D0u, 0xC, -0x28, 0x00843220u);
}

void sub_007B90F0(void) {
    /* ecx = *(ebp - 0x1C); tail 0x0040A000 */
    cd_ebp_load(0x007B90F0u, -0x1C, 0x0040A000u);
}

void sub_007B90F8(void) {
    /* ecx = *(ebp - 0x18); tail 0x0040A000 */
    cd_ebp_load(0x007B90F8u, -0x18, 0x0040A000u);
}

void sub_007B9100(void) {
    /* ecx = *(ebp - 0x24); tail 0x0040A000 */
    cd_ebp_load(0x007B9100u, -0x24, 0x0040A000u);
}

void sub_007B9108(void) {
    /* ecx = *(ebp - 0x14); tail 0x0040A000 */
    cd_ebp_load(0x007B9108u, -0x14, 0x0040A000u);
}

void sub_007B9110(void) {
    /* ecx = *(ebp - 0x14); tail 0x0040A000 */
    cd_ebp_load(0x007B9110u, -0x14, 0x0040A000u);
}

void sub_007B9118(void) {
    /* ecx = *(ebp - 0x18); tail 0x0040A000 */
    cd_ebp_load(0x007B9118u, -0x18, 0x0040A000u);
}

void sub_007B9120(void) {
    /* ecx = *(ebp - 0x1C); tail 0x0040A000 */
    cd_ebp_load(0x007B9120u, -0x1C, 0x0040A000u);
}

void sub_007B9128(void) {
    /* GS cookie [edx - 0x28] from [edx - 0x24], vtable 0x00843254, tail deleting destructor */
    cd_gs_cookie(0x007B9128u, -0x24, -0x28, 0x00843254u);
}

void sub_007B9150(void) {
    /* tail 0x006382A0 */
    cd_tail(0x007B9150u, 0x006382A0u);
}

void sub_007B9155(void) {
    /* GS cookie [edx - 0x4] from [edx + 0xC], vtable 0x008432B0, tail deleting destructor */
    cd_gs_cookie(0x007B9155u, 0xC, -0x4, 0x008432B0u);
}

void sub_007B9170(void) {
    /* ecx = ebp - 0x2C; tail 0x0040A000 */
    cd_ebp_lea(0x007B9170u, -0x2C, 0x0040A000u);
}

void sub_007B9178(void) {
    uint32_t _cf = 0;
    int _df = 1;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    uint32_t _itail_tgt = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x007B9178u);

L_007B9178:
    eax = MEM32(ebp + (-0x34)); /* 0x007B9178: mov eax, dword ptr [ebp - 0x34] */
    PUSH32(esp, eax); /* 0x007B917B: push eax */
    RECOMP_ICALL(MEM32(0x7CC694)); /* 0x007B917C: call dword ptr [0x7cc694] */
    RECOMP_FLAGS_IN();
    ecx = POP32_VAL(esp); /* 0x007B9182: pop ecx */
    RECOMP_FLAGS_OUT(); esp += 4; { RECOMP_REGS_OUT(); return; } /* 0x007B9183: ret  */
    RECOMP_REGS_OUT();
}

void sub_007B9184(void) {
    /* ecx = *(ebp - 0x38); tail 0x0040A000 */
    cd_ebp_load(0x007B9184u, -0x38, 0x0040A000u);
}

void sub_007B918C(void) {
    /* ecx = *(ebp - 0x3C); tail 0x0040A000 */
    cd_ebp_load(0x007B918Cu, -0x3C, 0x0040A000u);
}

void sub_007B9194(void) {
    /* GS cookies [edx - 0x40] and [edx - 0x8] from [edx + 0xC], eax += 0, vtable 0x008432DC, tail deleting destructor */
    cd_gs_cookie2(0x007B9194u, 0xC, -0x40, 0, -0x8, 0x008432DCu);
}

void sub_007B91C0(void) {
    /* ecx = ebp - 0x30; tail 0x0040A000 */
    cd_ebp_lea(0x007B91C0u, -0x30, 0x0040A000u);
}

void sub_007B91C8(void) {
    /* ecx = ebp - 0x30; tail 0x004296F0 */
    cd_ebp_lea(0x007B91C8u, -0x30, 0x004296F0u);
}

void sub_007B91D0(void) {
    /* ecx = ebp - 0x30; tail 0x0040A000 */
    cd_ebp_lea(0x007B91D0u, -0x30, 0x0040A000u);
}

void sub_007B91D8(void) {
    /* GS cookies [edx - 0x38] and [edx - 0x8] from [edx + 0xC], eax += 0, vtable 0x00843320, tail deleting destructor */
    cd_gs_cookie2(0x007B91D8u, 0xC, -0x38, 0, -0x8, 0x00843320u);
}

void sub_007B9200(void) {
    /* tail 0x006385D0 */
    cd_tail(0x007B9200u, 0x006385D0u);
}

void sub_007B9205(void) {
    uint32_t _cf = 0;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x007B9205u);
    ecx = MEM32(ebp + (-0x10)); /* 0x007B9205: mov ecx, dword ptr [ebp - 0x10] */
    _flag_a = (uint32_t)(ecx); _flag_b = (uint32_t)(8);
    _cf = (uint32_t)((uint32_t)(_flag_a + _flag_b) < (uint32_t)_flag_a);
    ecx = ecx + 8; /* 0x007B9208: add ecx, 8 */
    _flag_k = FK_ADD;
    RECOMP_ITAIL(0x00419790u); { RECOMP_REGS_OUT(); return; }
}

void sub_007B9210(void) {
    /* tail 0x006386E0 */
    cd_tail(0x007B9210u, 0x006386E0u);
}

void sub_007B9215(void) {
    /* tail 0x006387A0 */
    cd_tail(0x007B9215u, 0x006387A0u);
}

void sub_007B921A(void) {
    /* GS cookie [edx - 0x8] from [edx + 0xC], vtable 0x0084335C, tail deleting destructor */
    cd_gs_cookie(0x007B921Au, 0xC, -0x8, 0x0084335Cu);
}

void sub_007B9240(void) {
    /* tail 0x006387A0 */
    cd_tail(0x007B9240u, 0x006387A0u);
}

void sub_007B9245(void) {
    /* tail 0x006386E0 */
    cd_tail(0x007B9245u, 0x006386E0u);
}

void sub_007B924A(void) {
    /* tail 0x006385D0 */
    cd_tail(0x007B924Au, 0x006385D0u);
}

void sub_007B924F(void) {
    uint32_t _cf = 0;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x007B924Fu);
    ecx = MEM32(ebp + (-0x10)); /* 0x007B924F: mov ecx, dword ptr [ebp - 0x10] */
    _flag_a = (uint32_t)(ecx); _flag_b = (uint32_t)(8);
    _cf = (uint32_t)((uint32_t)(_flag_a + _flag_b) < (uint32_t)_flag_a);
    ecx = ecx + 8; /* 0x007B9252: add ecx, 8 */
    _flag_k = FK_ADD;
    RECOMP_ITAIL(0x00419790u); { RECOMP_REGS_OUT(); return; }
}

void sub_007B925A(void) {
    /* GS cookie [edx - 0xC] from [edx + 0xC], vtable 0x008433A0, tail deleting destructor */
    cd_gs_cookie(0x007B925Au, 0xC, -0xC, 0x008433A0u);
}

void sub_007B9280(void) {
    /* tail 0x006386E0 */
    cd_tail(0x007B9280u, 0x006386E0u);
}

void sub_007B9285(void) {
    /* tail 0x006387A0 */
    cd_tail(0x007B9285u, 0x006387A0u);
}

void sub_007B928A(void) {
    /* GS cookie [edx - 0x4] from [edx + 0xC], vtable 0x008433E4, tail deleting destructor */
    cd_gs_cookie(0x007B928Au, 0xC, -0x4, 0x008433E4u);
}

void sub_007B92B0(void) {
    /* tail 0x006387A0 */
    cd_tail(0x007B92B0u, 0x006387A0u);
}

void sub_007B92B5(void) {
    /* GS cookie [edx - 0x4] from [edx + 0xC], vtable 0x00843418, tail deleting destructor */
    cd_gs_cookie(0x007B92B5u, 0xC, -0x4, 0x00843418u);
}

void sub_007B92D0(void) {
    /* GS cookie [edx - 0x24] from [edx + 0xC], vtable 0x00843444, tail deleting destructor */
    cd_gs_cookie(0x007B92D0u, 0xC, -0x24, 0x00843444u);
}

void sub_007B92F0(void) {
    /* tail 0x00409980 */
    cd_tail(0x007B92F0u, 0x00409980u);
}

void sub_007B92F5(void) {
    /* ecx = *(ebp + 0x8); tail 0x0040A000 */
    cd_ebp_load(0x007B92F5u, 0x8, 0x0040A000u);
}

void sub_007B92FD(void) {
    /* GS cookie [edx - 0x14] from [edx + 0xC], vtable 0x0084349C, tail deleting destructor */
    cd_gs_cookie(0x007B92FDu, 0xC, -0x14, 0x0084349Cu);
}

void sub_007B9320(void) {
    /* ecx = ebp - 0x28; tail 0x0040A000 */
    cd_ebp_lea(0x007B9320u, -0x28, 0x0040A000u);
}

void sub_007B9328(void) {
    /* ecx = ebp - 0x40; tail 0x0040A000 */
    cd_ebp_lea(0x007B9328u, -0x40, 0x0040A000u);
}

void sub_007B9330(void) {
    /* GS cookies [edx - 0x54] and [edx - 0x4] from [edx + 0xC], eax += 0, vtable 0x00843504, tail deleting destructor */
    cd_gs_cookie2(0x007B9330u, 0xC, -0x54, 0, -0x4, 0x00843504u);
}

void sub_007B9360(void) {
    /* ecx = ebp - 0x28; tail 0x0040A000 */
    cd_ebp_lea(0x007B9360u, -0x28, 0x0040A000u);
}

void sub_007B9368(void) {
    /* ecx = *(ebp - 0x30); tail 0x0040A000 */
    cd_ebp_load(0x007B9368u, -0x30, 0x0040A000u);
}

void sub_007B9370(void) {
    /* ecx = *(ebp - 0x3C); tail 0x0040A000 */
    cd_ebp_load(0x007B9370u, -0x3C, 0x0040A000u);
}

void sub_007B9378(void) {
    /* ecx = *(ebp - 0x34); tail 0x0040A000 */
    cd_ebp_load(0x007B9378u, -0x34, 0x0040A000u);
}

void sub_007B9380(void) {
    /* ecx = *(ebp - 0x44); tail 0x0040A000 */
    cd_ebp_load(0x007B9380u, -0x44, 0x0040A000u);
}

void sub_007B9388(void) {
    /* GS cookies [edx - 0x4C] and [edx - 0x4] from [edx + 0xC], eax += 0, vtable 0x00843538, tail deleting destructor */
    cd_gs_cookie2(0x007B9388u, 0xC, -0x4C, 0, -0x4, 0x00843538u);
}

void sub_007B93B0(void) {
    /* ecx = *(ebp - 0x10); tail 0x0040A000 */
    cd_ebp_load(0x007B93B0u, -0x10, 0x0040A000u);
}

void sub_007B93B8(void) {
    /* ecx = *(ebp - 0x14); tail 0x0040A000 */
    cd_ebp_load(0x007B93B8u, -0x14, 0x0040A000u);
}

void sub_007B93C0(void) {
    /* ecx = *(ebp - 0x18); tail 0x0040A000 */
    cd_ebp_load(0x007B93C0u, -0x18, 0x0040A000u);
}

void sub_007B93C8(void) {
    /* ecx = *(ebp - 0x1C); tail 0x0040A000 */
    cd_ebp_load(0x007B93C8u, -0x1C, 0x0040A000u);
}

void sub_007B93D0(void) {
    /* GS cookie [edx - 0x20] from [edx + 0xC], vtable 0x00843584, tail deleting destructor */
    cd_gs_cookie(0x007B93D0u, 0xC, -0x20, 0x00843584u);
}

void sub_007B93F0(void) {
    uint32_t _cf = 0;
    int _df = 1;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    uint32_t _itail_tgt = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x007B93F0u);

L_007B93F0:
    eax = MEM32(ebp + (-0x17C)); /* 0x007B93F0: mov eax, dword ptr [ebp - 0x17c] */
    _flag_a = (uint32_t)(eax); _flag_b = (uint32_t)(1);
    eax = eax & 1; /* 0x007B93F6: and eax, 1 */
    _cf = 0;
    _flag_k = FK_TEST;
    if (TEST_Z(_flag_a, _flag_b)) goto L_007B9411; /* 0x007B93F9: je 0x7b9411 */
L_007B93FF:
    _flag_a = (uint32_t)(MEM32(ebp + (-0x17C))); _flag_b = (uint32_t)(0xFFFFFFFEu);
    MEM32(ebp + (-0x17C)) = MEM32(ebp + (-0x17C)) & 0xFFFFFFFEu; /* 0x007B93FF: and dword ptr [ebp - 0x17c], 0xfffffffe */
    _cf = 0;
    _flag_k = FK_TEST;
    ecx = MEM32(ebp + (-0x180)); /* 0x007B9406: mov ecx, dword ptr [ebp - 0x180] */
    goto L_0040A000; /* 0x007B940C: jmp 0x40a000 */
L_007B9411:
    RECOMP_FLAGS_OUT(); esp += 4; { RECOMP_REGS_OUT(); return; } /* 0x007B9411: ret  */
    L_0040A000: RECOMP_ITAIL(0x0040A000u); { RECOMP_REGS_OUT(); return; }
    RECOMP_REGS_OUT();
}

void sub_007B9412(void) {
    /* ecx = ebp - 0x148; tail 0x0040A000 */
    cd_ebp_lea(0x007B9412u, -0x148, 0x0040A000u);
}

void sub_007B941D(void) {
    /* ecx = *(ebp - 0x174); tail 0x0040A000 */
    cd_ebp_load(0x007B941Du, -0x174, 0x0040A000u);
}

void sub_007B9428(void) {
    /* ecx = ebp - 0x160; tail 0x0040A000 */
    cd_ebp_lea(0x007B9428u, -0x160, 0x0040A000u);
}

void sub_007B9433(void) {
    /* ecx = ebp - 0x130; tail 0x0040A000 */
    cd_ebp_lea(0x007B9433u, -0x130, 0x0040A000u);
}

void sub_007B943E(void) {
    /* ecx = ebp - 0x130; tail 0x0040A000 */
    cd_ebp_lea(0x007B943Eu, -0x130, 0x0040A000u);
}

void sub_007B9449(void) {
    /* ecx = *(ebp - 0x174); tail 0x0040A000 */
    cd_ebp_load(0x007B9449u, -0x174, 0x0040A000u);
}

void sub_007B9454(void) {
    /* ecx = *(ebp - 0x170); tail 0x0040A000 */
    cd_ebp_load(0x007B9454u, -0x170, 0x0040A000u);
}

void sub_007B945F(void) {
    /* ecx = *(ebp - 0x16C); tail 0x0040A000 */
    cd_ebp_load(0x007B945Fu, -0x16C, 0x0040A000u);
}

void sub_007B946A(void) {
    /* ecx = *(ebp - 0x168); tail 0x0040A000 */
    cd_ebp_load(0x007B946Au, -0x168, 0x0040A000u);
}

void sub_007B9475(void) {
    uint32_t _cf = 0;
    int _df = 1;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    uint32_t _itail_tgt = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x007B9475u);

L_007B9475:
    eax = MEM32(ebp + (-0x168)); /* 0x007B9475: mov eax, dword ptr [ebp - 0x168] */
    PUSH32(esp, eax); /* 0x007B947B: push eax */
    RECOMP_ICALL(MEM32(0x7CC694)); /* 0x007B947C: call dword ptr [0x7cc694] */
    RECOMP_FLAGS_IN();
    ecx = POP32_VAL(esp); /* 0x007B9482: pop ecx */
    RECOMP_FLAGS_OUT(); esp += 4; { RECOMP_REGS_OUT(); return; } /* 0x007B9483: ret  */
    RECOMP_REGS_OUT();
}

void sub_007B9484(void) {
    /* ecx = ebp - 0x130; tail 0x0040A000 */
    cd_ebp_lea(0x007B9484u, -0x130, 0x0040A000u);
}

void sub_007B948F(void) {
    /* ecx = *(ebp - 0x168); tail 0x0040A000 */
    cd_ebp_load(0x007B948Fu, -0x168, 0x0040A000u);
}

void sub_007B949A(void) {
    /* ecx = *(ebp - 0x170); tail 0x0040A000 */
    cd_ebp_load(0x007B949Au, -0x170, 0x0040A000u);
}

void sub_007B94A5(void) {
    /* ecx = *(ebp - 0x168); tail 0x0040A000 */
    cd_ebp_load(0x007B94A5u, -0x168, 0x0040A000u);
}

void sub_007B94B0(void) {
    /* ecx = *(ebp - 0x170); tail 0x0040A000 */
    cd_ebp_load(0x007B94B0u, -0x170, 0x0040A000u);
}

void sub_007B94BB(void) {
    /* ecx = *(ebp - 0x168); tail 0x0040A000 */
    cd_ebp_load(0x007B94BBu, -0x168, 0x0040A000u);
}

void sub_007B94C6(void) {
    /* ecx = *(ebp - 0x170); tail 0x0040A000 */
    cd_ebp_load(0x007B94C6u, -0x170, 0x0040A000u);
}

void sub_007B94D1(void) {
    /* ecx = ebp - 0x130; tail 0x0040A000 */
    cd_ebp_lea(0x007B94D1u, -0x130, 0x0040A000u);
}

void sub_007B94DC(void) {
    /* tail 0x00409980 */
    cd_tail(0x007B94DCu, 0x00409980u);
}

void sub_007B94E1(void) {
    /* ecx = *(ebp - 0x168); tail 0x0040A000 */
    cd_ebp_load(0x007B94E1u, -0x168, 0x0040A000u);
}

void sub_007B94EC(void) {
    /* ecx = *(ebp - 0x178); tail 0x0040A000 */
    cd_ebp_load(0x007B94ECu, -0x178, 0x0040A000u);
}

void sub_007B94F7(void) {
    /* ecx = *(ebp - 0x178); tail 0x0040A000 */
    cd_ebp_load(0x007B94F7u, -0x178, 0x0040A000u);
}

void sub_007B9502(void) {
    /* ecx = *(ebp - 0x168); tail 0x0040A000 */
    cd_ebp_load(0x007B9502u, -0x168, 0x0040A000u);
}

void sub_007B950D(void) {
    /* ecx = *(ebp - 0x178); tail 0x0040A000 */
    cd_ebp_load(0x007B950Du, -0x178, 0x0040A000u);
}

void sub_007B9518(void) {
    /* ecx = *(ebp - 0x168); tail 0x0040A000 */
    cd_ebp_load(0x007B9518u, -0x168, 0x0040A000u);
}

void sub_007B9523(void) {
    /* GS cookies [edx - 0x184] and [edx - 0x4] from [edx + 0xC], eax += 0, vtable 0x008435C8, tail deleting destructor */
    cd_gs_cookie2(0x007B9523u, 0xC, -0x184, 0, -0x4, 0x008435C8u);
}

void sub_007B9550(void) {
    /* ecx = *(ebp - 0x10); tail 0x006377A0 */
    cd_ebp_load(0x007B9550u, -0x10, 0x006377A0u);
}

void sub_007B9558(void) {
    uint32_t _cf = 0;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x007B9558u);
    ecx = MEM32(ebp + (-0x10)); /* 0x007B9558: mov ecx, dword ptr [ebp - 0x10] */
    _flag_a = (uint32_t)(ecx); _flag_b = (uint32_t)(0xDCu);
    _cf = (uint32_t)((uint32_t)(_flag_a + _flag_b) < (uint32_t)_flag_a);
    ecx = ecx + 0xDCu; /* 0x007B955B: add ecx, 0xdc */
    _flag_k = FK_ADD;
    RECOMP_ITAIL(0x0040A000u); { RECOMP_REGS_OUT(); return; }
}

void sub_007B9566(void) {
    uint32_t _cf = 0;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x007B9566u);
    ecx = MEM32(ebp + (-0x10)); /* 0x007B9566: mov ecx, dword ptr [ebp - 0x10] */
    _flag_a = (uint32_t)(ecx); _flag_b = (uint32_t)(0xF8u);
    _cf = (uint32_t)((uint32_t)(_flag_a + _flag_b) < (uint32_t)_flag_a);
    ecx = ecx + 0xF8u; /* 0x007B9569: add ecx, 0xf8 */
    _flag_k = FK_ADD;
    RECOMP_ITAIL(0x0040A000u); { RECOMP_REGS_OUT(); return; }
}

void sub_007B9574(void) {
    /* GS cookie [edx - 0xC] from [edx + 0xC], vtable 0x008436C0, tail deleting destructor */
    cd_gs_cookie(0x007B9574u, 0xC, -0xC, 0x008436C0u);
}

void sub_007B9590(void) {
    /* ecx = ebp + 0x34; tail 0x0040A000 */
    cd_ebp_lea(0x007B9590u, 0x34, 0x0040A000u);
}

void sub_007B9598(void) {
    /* ecx = ebp + 0x1C; tail 0x0040A000 */
    cd_ebp_lea(0x007B9598u, 0x1C, 0x0040A000u);
}

void sub_007B95A0(void) {
    /* ecx = *(ebp - 0x14); tail 0x006377A0 */
    cd_ebp_load(0x007B95A0u, -0x14, 0x006377A0u);
}

void sub_007B95A8(void) {
    uint32_t _cf = 0;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x007B95A8u);
    ecx = MEM32(ebp + (-0x14)); /* 0x007B95A8: mov ecx, dword ptr [ebp - 0x14] */
    _flag_a = (uint32_t)(ecx); _flag_b = (uint32_t)(0xDCu);
    _cf = (uint32_t)((uint32_t)(_flag_a + _flag_b) < (uint32_t)_flag_a);
    ecx = ecx + 0xDCu; /* 0x007B95AB: add ecx, 0xdc */
    _flag_k = FK_ADD;
    RECOMP_ITAIL(0x0040A000u); { RECOMP_REGS_OUT(); return; }
}

void sub_007B95B6(void) {
    uint32_t _cf = 0;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x007B95B6u);
    ecx = MEM32(ebp + (-0x14)); /* 0x007B95B6: mov ecx, dword ptr [ebp - 0x14] */
    _flag_a = (uint32_t)(ecx); _flag_b = (uint32_t)(0xF8u);
    _cf = (uint32_t)((uint32_t)(_flag_a + _flag_b) < (uint32_t)_flag_a);
    ecx = ecx + 0xF8u; /* 0x007B95B9: add ecx, 0xf8 */
    _flag_k = FK_ADD;
    RECOMP_ITAIL(0x0040A000u); { RECOMP_REGS_OUT(); return; }
}

void sub_007B95C4(void) {
    /* ecx = *(ebp - 0x10); tail 0x0040A000 */
    cd_ebp_load(0x007B95C4u, -0x10, 0x0040A000u);
}

void sub_007B95CC(void) {
    /* ecx = *(ebp - 0x18); tail 0x0040A000 */
    cd_ebp_load(0x007B95CCu, -0x18, 0x0040A000u);
}

void sub_007B95D4(void) {
    /* GS cookie [edx - 0x18] from [edx + 0xC], vtable 0x008436FC, tail deleting destructor */
    cd_gs_cookie(0x007B95D4u, 0xC, -0x18, 0x008436FCu);
}

void sub_007B95F0(void) {
    /* ecx = ebp + 0x24; tail 0x0040A000 */
    cd_ebp_lea(0x007B95F0u, 0x24, 0x0040A000u);
}

void sub_007B95F8(void) {
    /* ecx = ebp + 0xC; tail 0x0040A000 */
    cd_ebp_lea(0x007B95F8u, 0xC, 0x0040A000u);
}

void sub_007B9600(void) {
    /* ecx = ebp - 0x15C; tail 0x0040A000 */
    cd_ebp_lea(0x007B9600u, -0x15C, 0x0040A000u);
}

void sub_007B960B(void) {
    /* ecx = ebp - 0x18C; tail 0x0040A000 */
    cd_ebp_lea(0x007B960Bu, -0x18C, 0x0040A000u);
}

void sub_007B9616(void) {
    /* ecx = ebp - 0x144; tail 0x0040A000 */
    cd_ebp_lea(0x007B9616u, -0x144, 0x0040A000u);
}

void sub_007B9621(void) {
    /* ecx = *(ebp - 0x38C); tail 0x0040A000 */
    cd_ebp_load(0x007B9621u, -0x38C, 0x0040A000u);
}

void sub_007B962C(void) {
    /* ecx = ebp - 0x1A4; tail 0x0040A000 */
    cd_ebp_lea(0x007B962Cu, -0x1A4, 0x0040A000u);
}
