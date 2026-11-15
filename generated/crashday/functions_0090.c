#define RECOMP_GENERATED_CODE

#include "functions.h"
#include "crashday_thunks.h"

void sub_00788968(void) {
    /* ecx = *(ebp - 0x10); tail 0x0040A000 */
    cd_ebp_load(0x00788968u, -0x10, 0x0040A000u);
}

void sub_00788970(void) {
    /* ecx = *(ebp - 0x14); tail 0x0040A000 */
    cd_ebp_load(0x00788970u, -0x14, 0x0040A000u);
}

void sub_00788978(void) {
    /* ecx = *(ebp - 0x10); tail 0x0040A000 */
    cd_ebp_load(0x00788978u, -0x10, 0x0040A000u);
}

void sub_00788980(void) {
    /* ecx = *(ebp - 0x14); tail 0x0040A000 */
    cd_ebp_load(0x00788980u, -0x14, 0x0040A000u);
}

void sub_00788988(void) {
    /* GS cookie [edx - 0x20] from [edx + 0xC], vtable 0x00813F90, tail deleting destructor */
    cd_gs_cookie(0x00788988u, 0xC, -0x20, 0x00813F90u);
}

void sub_007889B0(void) {
    /* ecx = *(ebp - 0x10); tail 0x004B7F40 */
    cd_ebp_load(0x007889B0u, -0x10, 0x004B7F40u);
}

void sub_007889B8(void) {
    /* GS cookie [edx - 0xC] from [edx + 0xC], vtable 0x00814000, tail deleting destructor */
    cd_gs_cookie(0x007889B8u, 0xC, -0xC, 0x00814000u);
}

void sub_007889E0(void) {
    /* ecx = *(ebp - 0x14); tail 0x0040A000 */
    cd_ebp_load(0x007889E0u, -0x14, 0x0040A000u);
}

void sub_007889E8(void) {
    /* ecx = *(ebp - 0x18); tail 0x0040A000 */
    cd_ebp_load(0x007889E8u, -0x18, 0x0040A000u);
}

void sub_007889F0(void) {
    /* ecx = *(ebp - 0x10); tail 0x0063E070 */
    cd_ebp_load(0x007889F0u, -0x10, 0x0063E070u);
}

void sub_007889F8(void) {
    /* ecx = *(ebp + 0x8); tail 0x0040A000 */
    cd_ebp_load(0x007889F8u, 0x8, 0x0040A000u);
}

void sub_00788A00(void) {
    /* ecx = *(ebp + 0xC); tail 0x0040A000 */
    cd_ebp_load(0x00788A00u, 0xC, 0x0040A000u);
}

void sub_00788A08(void) {
    /* ecx = *(ebp + 0x8); tail 0x0040A000 */
    cd_ebp_load(0x00788A08u, 0x8, 0x0040A000u);
}

void sub_00788A10(void) {
    /* ecx = *(ebp + 0xC); tail 0x0040A000 */
    cd_ebp_load(0x00788A10u, 0xC, 0x0040A000u);
}

void sub_00788A18(void) {
    /* GS cookie [edx - 0x1C] from [edx + 0xC], vtable 0x0081402C, tail deleting destructor */
    cd_gs_cookie(0x00788A18u, 0xC, -0x1C, 0x0081402Cu);
}

void sub_00788A40(void) {
    /* ecx = *(ebp - 0x10); tail 0x0063E070 */
    cd_ebp_load(0x00788A40u, -0x10, 0x0063E070u);
}

void sub_00788A48(void) {
    /* GS cookie [edx - 0xC] from [edx + 0xC], vtable 0x00814088, tail deleting destructor */
    cd_gs_cookie(0x00788A48u, 0xC, -0xC, 0x00814088u);
}

void sub_00788A70(void) {
    /* ecx = ebp - 0xB8; tail 0x004296F0 */
    cd_ebp_lea(0x00788A70u, -0xB8, 0x004296F0u);
}

void sub_00788A7B(void) {
    /* ecx = *(ebp - 0xDC); tail 0x0040A000 */
    cd_ebp_load(0x00788A7Bu, -0xDC, 0x0040A000u);
}

void sub_00788A86(void) {
    /* ecx = *(ebp - 0xF0); tail 0x0040A000 */
    cd_ebp_load(0x00788A86u, -0xF0, 0x0040A000u);
}

void sub_00788A91(void) {
    /* ecx = ebp - 0xB8; tail 0x0040A000 */
    cd_ebp_lea(0x00788A91u, -0xB8, 0x0040A000u);
}

void sub_00788A9C(void) {
    /* GS cookies [edx - 0x100] and [edx - 0x8] from [edx - 0xFC], eax += 0x8, vtable 0x008140B8, tail deleting destructor */
    cd_gs_cookie2(0x00788A9Cu, -0xFC, -0x100, 0x8, -0x8, 0x008140B8u);
}

void sub_00788AD0(void) {
    /* ecx = *(ebp - 0x38); tail 0x006377A0 */
    cd_ebp_load(0x00788AD0u, -0x38, 0x006377A0u);
}

void sub_00788AD8(void) {
    uint32_t _cf = 0;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x00788AD8u);
    ecx = MEM32(ebp + (-0x30)); /* 0x00788AD8: mov ecx, dword ptr [ebp - 0x30] */
    _flag_a = (uint32_t)(ecx); _flag_b = (uint32_t)(4);
    _cf = (uint32_t)((uint32_t)(_flag_a + _flag_b) < (uint32_t)_flag_a);
    ecx = ecx + 4; /* 0x00788ADB: add ecx, 4 */
    _flag_k = FK_ADD;
    RECOMP_ITAIL(0x0040A000u); { RECOMP_REGS_OUT(); return; }
}

void sub_00788AE3(void) {
    uint32_t _cf = 0;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x00788AE3u);
    ecx = MEM32(ebp + (-0x30)); /* 0x00788AE3: mov ecx, dword ptr [ebp - 0x30] */
    _flag_a = (uint32_t)(ecx); _flag_b = (uint32_t)(0xB8u);
    _cf = (uint32_t)((uint32_t)(_flag_a + _flag_b) < (uint32_t)_flag_a);
    ecx = ecx + 0xB8u; /* 0x00788AE6: add ecx, 0xb8 */
    _flag_k = FK_ADD;
    RECOMP_ITAIL(0x0040A000u); { RECOMP_REGS_OUT(); return; }
}

void sub_00788AF1(void) {
    uint32_t _cf = 0;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x00788AF1u);
    ecx = MEM32(ebp + (-0x38)); /* 0x00788AF1: mov ecx, dword ptr [ebp - 0x38] */
    _flag_a = (uint32_t)(ecx); _flag_b = (uint32_t)(0xF4u);
    _cf = (uint32_t)((uint32_t)(_flag_a + _flag_b) < (uint32_t)_flag_a);
    ecx = ecx + 0xF4u; /* 0x00788AF4: add ecx, 0xf4 */
    _flag_k = FK_ADD;
    RECOMP_ITAIL(0x0043D7F0u); { RECOMP_REGS_OUT(); return; }
}

void sub_00788AFF(void) {
    /* ecx = *(ebp - 0x30); tail 0x0040A000 */
    cd_ebp_load(0x00788AFFu, -0x30, 0x0040A000u);
}

void sub_00788B07(void) {
    /* ecx = *(ebp - 0x34); tail 0x0040A000 */
    cd_ebp_load(0x00788B07u, -0x34, 0x0040A000u);
}

void sub_00788B0F(void) {
    /* ecx = *(ebp - 0x34); tail 0x0040A000 */
    cd_ebp_load(0x00788B0Fu, -0x34, 0x0040A000u);
}

void sub_00788B17(void) {
    /* ecx = *(ebp - 0x30); tail 0x0040A000 */
    cd_ebp_load(0x00788B17u, -0x30, 0x0040A000u);
}

void sub_00788B1F(void) {
    /* ecx = *(ebp - 0x34); tail 0x0040A000 */
    cd_ebp_load(0x00788B1Fu, -0x34, 0x0040A000u);
}

void sub_00788B27(void) {
    /* ecx = *(ebp - 0x30); tail 0x0040A000 */
    cd_ebp_load(0x00788B27u, -0x30, 0x0040A000u);
}

void sub_00788B2F(void) {
    /* ecx = *(ebp - 0x34); tail 0x0040A000 */
    cd_ebp_load(0x00788B2Fu, -0x34, 0x0040A000u);
}

void sub_00788B37(void) {
    /* ecx = *(ebp - 0x30); tail 0x0040A000 */
    cd_ebp_load(0x00788B37u, -0x30, 0x0040A000u);
}

void sub_00788B3F(void) {
    /* ecx = *(ebp - 0x34); tail 0x0040A000 */
    cd_ebp_load(0x00788B3Fu, -0x34, 0x0040A000u);
}

void sub_00788B47(void) {
    /* ecx = *(ebp - 0x30); tail 0x0040A000 */
    cd_ebp_load(0x00788B47u, -0x30, 0x0040A000u);
}

void sub_00788B4F(void) {
    /* ecx = *(ebp - 0x34); tail 0x0040A000 */
    cd_ebp_load(0x00788B4Fu, -0x34, 0x0040A000u);
}

void sub_00788B57(void) {
    /* ecx = *(ebp - 0x30); tail 0x0040A000 */
    cd_ebp_load(0x00788B57u, -0x30, 0x0040A000u);
}

void sub_00788B5F(void) {
    /* ecx = *(ebp - 0x34); tail 0x0040A000 */
    cd_ebp_load(0x00788B5Fu, -0x34, 0x0040A000u);
}

void sub_00788B67(void) {
    /* ecx = *(ebp - 0x30); tail 0x0040A000 */
    cd_ebp_load(0x00788B67u, -0x30, 0x0040A000u);
}

void sub_00788B6F(void) {
    /* ecx = *(ebp - 0x34); tail 0x0040A000 */
    cd_ebp_load(0x00788B6Fu, -0x34, 0x0040A000u);
}

void sub_00788B77(void) {
    /* ecx = ebp - 0x2C; tail 0x0040A000 */
    cd_ebp_lea(0x00788B77u, -0x2C, 0x0040A000u);
}

void sub_00788B7F(void) {
    /* GS cookies [edx - 0x40] and [edx - 0x8] from [edx + 0xC], eax += 0, vtable 0x00814130, tail deleting destructor */
    cd_gs_cookie2(0x00788B7Fu, 0xC, -0x40, 0, -0x8, 0x00814130u);
}

void sub_00788BB0(void) {
    /* ecx = *(ebp - 0x38); tail 0x006377A0 */
    cd_ebp_load(0x00788BB0u, -0x38, 0x006377A0u);
}

void sub_00788BB8(void) {
    uint32_t _cf = 0;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x00788BB8u);
    ecx = MEM32(ebp + (-0x38)); /* 0x00788BB8: mov ecx, dword ptr [ebp - 0x38] */
    _flag_a = (uint32_t)(ecx); _flag_b = (uint32_t)(0xF4u);
    _cf = (uint32_t)((uint32_t)(_flag_a + _flag_b) < (uint32_t)_flag_a);
    ecx = ecx + 0xF4u; /* 0x00788BBB: add ecx, 0xf4 */
    _flag_k = FK_ADD;
    RECOMP_ITAIL(0x0043D7F0u); { RECOMP_REGS_OUT(); return; }
}

void sub_00788BC6(void) {
    /* ecx = ebp - 0x28; tail 0x0040A000 */
    cd_ebp_lea(0x00788BC6u, -0x28, 0x0040A000u);
}

void sub_00788BCE(void) {
    /* ecx = *(ebp - 0x2C); tail 0x0040A000 */
    cd_ebp_load(0x00788BCEu, -0x2C, 0x0040A000u);
}

void sub_00788BD6(void) {
    /* ecx = *(ebp - 0x34); tail 0x0040A000 */
    cd_ebp_load(0x00788BD6u, -0x34, 0x0040A000u);
}

void sub_00788BDE(void) {
    /* ecx = *(ebp - 0x34); tail 0x0040A000 */
    cd_ebp_load(0x00788BDEu, -0x34, 0x0040A000u);
}

void sub_00788BE6(void) {
    /* ecx = *(ebp - 0x34); tail 0x0040A000 */
    cd_ebp_load(0x00788BE6u, -0x34, 0x0040A000u);
}

void sub_00788BEE(void) {
    /* ecx = *(ebp - 0x34); tail 0x0040A000 */
    cd_ebp_load(0x00788BEEu, -0x34, 0x0040A000u);
}

void sub_00788BF6(void) {
    uint32_t _cf = 0;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x00788BF6u);
    ecx = MEM32(ebp + (-0x34)); /* 0x00788BF6: mov ecx, dword ptr [ebp - 0x34] */
    _flag_a = (uint32_t)(ecx); _flag_b = (uint32_t)(4);
    _cf = (uint32_t)((uint32_t)(_flag_a + _flag_b) < (uint32_t)_flag_a);
    ecx = ecx + 4; /* 0x00788BF9: add ecx, 4 */
    _flag_k = FK_ADD;
    RECOMP_ITAIL(0x0040A000u); { RECOMP_REGS_OUT(); return; }
}

void sub_00788C01(void) {
    uint32_t _cf = 0;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x00788C01u);
    ecx = MEM32(ebp + (-0x34)); /* 0x00788C01: mov ecx, dword ptr [ebp - 0x34] */
    _flag_a = (uint32_t)(ecx); _flag_b = (uint32_t)(0xB8u);
    _cf = (uint32_t)((uint32_t)(_flag_a + _flag_b) < (uint32_t)_flag_a);
    ecx = ecx + 0xB8u; /* 0x00788C04: add ecx, 0xb8 */
    _flag_k = FK_ADD;
    RECOMP_ITAIL(0x0040A000u); { RECOMP_REGS_OUT(); return; }
}

void sub_00788C0F(void) {
    /* GS cookies [edx - 0x3C] and [edx - 0x4] from [edx + 0xC], eax += 0, vtable 0x008141F8, tail deleting destructor */
    cd_gs_cookie2(0x00788C0Fu, 0xC, -0x3C, 0, -0x4, 0x008141F8u);
}

void sub_00788C40(void) {
    /* ecx = ebp + 0x8; tail 0x0040A000 */
    cd_ebp_lea(0x00788C40u, 0x8, 0x0040A000u);
}

void sub_00788C48(void) {
    /* ecx = ebp - 0x40; tail 0x0040A000 */
    cd_ebp_lea(0x00788C48u, -0x40, 0x0040A000u);
}

void sub_00788C50(void) {
    /* ecx = *(ebp - 0x44); tail 0x0040A000 */
    cd_ebp_load(0x00788C50u, -0x44, 0x0040A000u);
}

void sub_00788C58(void) {
    /* ecx = *(ebp - 0x48); tail 0x0040A000 */
    cd_ebp_load(0x00788C58u, -0x48, 0x0040A000u);
}

void sub_00788C60(void) {
    /* ecx = *(ebp - 0x58); tail 0x0040A000 */
    cd_ebp_load(0x00788C60u, -0x58, 0x0040A000u);
}

void sub_00788C68(void) {
    /* ecx = *(ebp - 0x4C); tail 0x0040A000 */
    cd_ebp_load(0x00788C68u, -0x4C, 0x0040A000u);
}

void sub_00788C70(void) {
    uint32_t _cf = 0;
    int _df = 1;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    uint32_t _itail_tgt = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x00788C70u);

L_00788C70:
    eax = MEM32(ebp + (-0x44)); /* 0x00788C70: mov eax, dword ptr [ebp - 0x44] */
    PUSH32(esp, eax); /* 0x00788C73: push eax */
    RECOMP_ICALL(MEM32(0x7CC694)); /* 0x00788C74: call dword ptr [0x7cc694] */
    RECOMP_FLAGS_IN();
    ecx = POP32_VAL(esp); /* 0x00788C7A: pop ecx */
    RECOMP_FLAGS_OUT(); esp += 4; { RECOMP_REGS_OUT(); return; } /* 0x00788C7B: ret  */
    RECOMP_REGS_OUT();
}

void sub_00788C7C(void) {
    /* ecx = ebp - 0x28; tail 0x0040A000 */
    cd_ebp_lea(0x00788C7Cu, -0x28, 0x0040A000u);
}

void sub_00788C84(void) {
    /* GS cookies [edx - 0x64] and [edx - 0x4] from [edx + 0xC], eax += 0, vtable 0x00814270, tail deleting destructor */
    cd_gs_cookie2(0x00788C84u, 0xC, -0x64, 0, -0x4, 0x00814270u);
}

void sub_00788CB0(void) {
    /* ecx = ebp + 0x8; tail 0x0040A000 */
    cd_ebp_lea(0x00788CB0u, 0x8, 0x0040A000u);
}

void sub_00788CB8(void) {
    /* ecx = *(ebp - 0xAC); tail 0x0040A000 */
    cd_ebp_load(0x00788CB8u, -0xAC, 0x0040A000u);
}

void sub_00788CC3(void) {
    /* ecx = *(ebp - 0xA8); tail 0x0040A000 */
    cd_ebp_load(0x00788CC3u, -0xA8, 0x0040A000u);
}

void sub_00788CCE(void) {
    /* ecx = *(ebp - 0xAC); tail 0x0040A000 */
    cd_ebp_load(0x00788CCEu, -0xAC, 0x0040A000u);
}

void sub_00788CD9(void) {
    /* ecx = *(ebp - 0xA8); tail 0x0040A000 */
    cd_ebp_load(0x00788CD9u, -0xA8, 0x0040A000u);
}

void sub_00788CE4(void) {
    /* ecx = *(ebp - 0xAC); tail 0x0040A000 */
    cd_ebp_load(0x00788CE4u, -0xAC, 0x0040A000u);
}

void sub_00788CEF(void) {
    /* ecx = ebp - 0x88; tail 0x0040A000 */
    cd_ebp_lea(0x00788CEFu, -0x88, 0x0040A000u);
}

void sub_00788CFA(void) {
    /* ecx = ebp - 0x70; tail 0x0040A000 */
    cd_ebp_lea(0x00788CFAu, -0x70, 0x0040A000u);
}

void sub_00788D02(void) {
    /* ecx = ebp - 0x28; tail 0x0040A000 */
    cd_ebp_lea(0x00788D02u, -0x28, 0x0040A000u);
}

void sub_00788D0A(void) {
    /* ecx = ebp - 0x40; tail 0x0040A000 */
    cd_ebp_lea(0x00788D0Au, -0x40, 0x0040A000u);
}

void sub_00788D12(void) {
    /* ecx = *(ebp - 0xAC); tail 0x0040A000 */
    cd_ebp_load(0x00788D12u, -0xAC, 0x0040A000u);
}

void sub_00788D1D(void) {
    /* ecx = *(ebp - 0xA8); tail 0x0040A000 */
    cd_ebp_load(0x00788D1Du, -0xA8, 0x0040A000u);
}

void sub_00788D28(void) {
    /* ecx = ebp - 0x58; tail 0x0040A000 */
    cd_ebp_lea(0x00788D28u, -0x58, 0x0040A000u);
}

void sub_00788D30(void) {
    /* ecx = ebp - 0x28; tail 0x0040A000 */
    cd_ebp_lea(0x00788D30u, -0x28, 0x0040A000u);
}

void sub_00788D38(void) {
    /* ecx = ebp - 0xA0; tail 0x0040A000 */
    cd_ebp_lea(0x00788D38u, -0xA0, 0x0040A000u);
}

void sub_00788D43(void) {
    /* ecx = *(ebp - 0xAC); tail 0x0040A000 */
    cd_ebp_load(0x00788D43u, -0xAC, 0x0040A000u);
}

void sub_00788D4E(void) {
    /* ecx = *(ebp - 0xA8); tail 0x0040A000 */
    cd_ebp_load(0x00788D4Eu, -0xA8, 0x0040A000u);
}

void sub_00788D59(void) {
    /* ecx = *(ebp - 0xBC); tail 0x0040A000 */
    cd_ebp_load(0x00788D59u, -0xBC, 0x0040A000u);
}

void sub_00788D64(void) {
    /* ecx = *(ebp - 0xB4); tail 0x0040A000 */
    cd_ebp_load(0x00788D64u, -0xB4, 0x0040A000u);
}

void sub_00788D6F(void) {
    uint32_t _cf = 0;
    int _df = 1;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    uint32_t _itail_tgt = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x00788D6Fu);

L_00788D6F:
    eax = MEM32(ebp + (-0xAC)); /* 0x00788D6F: mov eax, dword ptr [ebp - 0xac] */
    PUSH32(esp, eax); /* 0x00788D75: push eax */
    RECOMP_ICALL(MEM32(0x7CC694)); /* 0x00788D76: call dword ptr [0x7cc694] */
    RECOMP_FLAGS_IN();
    ecx = POP32_VAL(esp); /* 0x00788D7C: pop ecx */
    RECOMP_FLAGS_OUT(); esp += 4; { RECOMP_REGS_OUT(); return; } /* 0x00788D7D: ret  */
    RECOMP_REGS_OUT();
}

void sub_00788D7E(void) {
    /* ecx = ebp - 0x28; tail 0x0040A000 */
    cd_ebp_lea(0x00788D7Eu, -0x28, 0x0040A000u);
}

void sub_00788D86(void) {
    /* ecx = ebp - 0x40; tail 0x0040A000 */
    cd_ebp_lea(0x00788D86u, -0x40, 0x0040A000u);
}

void sub_00788D8E(void) {
    /* ecx = *(ebp - 0xAC); tail 0x0040A000 */
    cd_ebp_load(0x00788D8Eu, -0xAC, 0x0040A000u);
}

void sub_00788D99(void) {
    /* ecx = *(ebp - 0xA8); tail 0x0040A000 */
    cd_ebp_load(0x00788D99u, -0xA8, 0x0040A000u);
}

void sub_00788DA4(void) {
    /* ecx = *(ebp - 0xB4); tail 0x0040A000 */
    cd_ebp_load(0x00788DA4u, -0xB4, 0x0040A000u);
}

void sub_00788DAF(void) {
    /* ecx = *(ebp - 0xC4); tail 0x0040A000 */
    cd_ebp_load(0x00788DAFu, -0xC4, 0x0040A000u);
}

void sub_00788DBA(void) {
    /* ecx = ebp - 0x28; tail 0x0040A000 */
    cd_ebp_lea(0x00788DBAu, -0x28, 0x0040A000u);
}

void sub_00788DC2(void) {
    /* ecx = ebp - 0x40; tail 0x0040A000 */
    cd_ebp_lea(0x00788DC2u, -0x40, 0x0040A000u);
}

void sub_00788DCA(void) {
    /* ecx = ebp - 0x40; tail 0x0040A000 */
    cd_ebp_lea(0x00788DCAu, -0x40, 0x0040A000u);
}

void sub_00788DD2(void) {
    /* ecx = ebp - 0x28; tail 0x0040A000 */
    cd_ebp_lea(0x00788DD2u, -0x28, 0x0040A000u);
}

void sub_00788DDA(void) {
    /* GS cookies [edx - 0xCC] and [edx - 0x4] from [edx + 0xC], eax += 0, vtable 0x008142D8, tail deleting destructor */
    cd_gs_cookie2(0x00788DDAu, 0xC, -0xCC, 0, -0x4, 0x008142D8u);
}

void sub_00788E10(void) {
    /* ecx = *(ebp + 0x8); tail 0x0040A000 */
    cd_ebp_load(0x00788E10u, 0x8, 0x0040A000u);
}

void sub_00788E18(void) {
    /* GS cookie [edx - 0x10] from [edx + 0xC], vtable 0x008143F0, tail deleting destructor */
    cd_gs_cookie(0x00788E18u, 0xC, -0x10, 0x008143F0u);
}

void sub_00788E40(void) {
    /* ecx = *(ebp - 0x30); tail 0x0040A000 */
    cd_ebp_load(0x00788E40u, -0x30, 0x0040A000u);
}

void sub_00788E48(void) {
    /* ecx = *(ebp - 0x40); tail 0x0040A000 */
    cd_ebp_load(0x00788E48u, -0x40, 0x0040A000u);
}

void sub_00788E50(void) {
    /* ecx = ebp - 0x2C; tail 0x0040A000 */
    cd_ebp_lea(0x00788E50u, -0x2C, 0x0040A000u);
}

void sub_00788E58(void) {
    /* GS cookies [edx - 0x48] and [edx - 0x8] from [edx - 0x44], eax += 0xC, vtable 0x0081441C, tail deleting destructor */
    cd_gs_cookie2(0x00788E58u, -0x44, -0x48, 0xC, -0x8, 0x0081441Cu);
}
