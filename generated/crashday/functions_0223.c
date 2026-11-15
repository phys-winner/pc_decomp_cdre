#define RECOMP_GENERATED_CODE

#include "functions.h"
#include "crashday_thunks.h"

void sub_007B0A38(void) {
    /* ecx = *(ebp - 0x10); tail 0x0040B290 */
    cd_ebp_load(0x007B0A38u, -0x10, 0x0040B290u);
}

void sub_007B0A40(void) {
    /* ecx = *(ebp - 0x10); tail 0x0040B2E0 */
    cd_ebp_load(0x007B0A40u, -0x10, 0x0040B2E0u);
}

void sub_007B0A48(void) {
    /* ecx = *(ebp - 0x10); tail 0x0040B340 */
    cd_ebp_load(0x007B0A48u, -0x10, 0x0040B340u);
}

void sub_007B0A50(void) {
    /* GS cookie [edx - 0x10] from [edx + 0xC], vtable 0x0083A5DC, tail deleting destructor */
    cd_gs_cookie(0x007B0A50u, 0xC, -0x10, 0x0083A5DCu);
}

void sub_007B0A70(void) {
    /* ecx = *(ebp - 0x10); tail 0x005EC170 */
    cd_ebp_load(0x007B0A70u, -0x10, 0x005EC170u);
}

void sub_007B0A78(void) {
    /* GS cookie [edx - 0x8] from [edx + 0xC], vtable 0x0083A620, tail deleting destructor */
    cd_gs_cookie(0x007B0A78u, 0xC, -0x8, 0x0083A620u);
}

void sub_007B0AA0(void) {
    /* ecx = *(ebp - 0x10); tail 0x005EB960 */
    cd_ebp_load(0x007B0AA0u, -0x10, 0x005EB960u);
}

void sub_007B0AA8(void) {
    /* GS cookie [edx - 0x8] from [edx + 0xC], vtable 0x0083A64C, tail deleting destructor */
    cd_gs_cookie(0x007B0AA8u, 0xC, -0x8, 0x0083A64Cu);
}

void sub_007B0AD0(void) {
    /* ecx = *(ebp - 0x10); tail 0x005EB980 */
    cd_ebp_load(0x007B0AD0u, -0x10, 0x005EB980u);
}

void sub_007B0AD8(void) {
    /* GS cookie [edx - 0x8] from [edx + 0xC], vtable 0x0083A678, tail deleting destructor */
    cd_gs_cookie(0x007B0AD8u, 0xC, -0x8, 0x0083A678u);
}

void sub_007B0B00(void) {
    /* ecx = *(ebp - 0x10); tail 0x005EBB70 */
    cd_ebp_load(0x007B0B00u, -0x10, 0x005EBB70u);
}

void sub_007B0B08(void) {
    /* ecx = *(ebp - 0x10); tail 0x0040B290 */
    cd_ebp_load(0x007B0B08u, -0x10, 0x0040B290u);
}

void sub_007B0B10(void) {
    /* ecx = *(ebp - 0x10); tail 0x0040B2E0 */
    cd_ebp_load(0x007B0B10u, -0x10, 0x0040B2E0u);
}

void sub_007B0B18(void) {
    /* ecx = *(ebp - 0x10); tail 0x0040B340 */
    cd_ebp_load(0x007B0B18u, -0x10, 0x0040B340u);
}

void sub_007B0B20(void) {
    /* GS cookie [edx - 0x10] from [edx + 0xC], vtable 0x0083A6A4, tail deleting destructor */
    cd_gs_cookie(0x007B0B20u, 0xC, -0x10, 0x0083A6A4u);
}

void sub_007B0B40(void) {
    /* ecx = *(ebp - 0x10); tail 0x005E1B20 */
    cd_ebp_load(0x007B0B40u, -0x10, 0x005E1B20u);
}

void sub_007B0B48(void) {
    /* tail 0x005EC160 */
    cd_tail(0x007B0B48u, 0x005EC160u);
}

void sub_007B0B4D(void) {
    uint32_t _cf = 0;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x007B0B4Du);
    ecx = MEM32(ebp + (-0x10)); /* 0x007B0B4D: mov ecx, dword ptr [ebp - 0x10] */
    _flag_a = (uint32_t)(ecx); _flag_b = (uint32_t)(0x70u);
    _cf = (uint32_t)((uint32_t)(_flag_a + _flag_b) < (uint32_t)_flag_a);
    ecx = ecx + 0x70u; /* 0x007B0B50: add ecx, 0x70 */
    _flag_k = FK_ADD;
    RECOMP_ITAIL(0x0040A000u); { RECOMP_REGS_OUT(); return; }
}

void sub_007B0B58(void) {
    uint32_t _cf = 0;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x007B0B58u);
    ecx = MEM32(ebp + (-0x10)); /* 0x007B0B58: mov ecx, dword ptr [ebp - 0x10] */
    _flag_a = (uint32_t)(ecx); _flag_b = (uint32_t)(0x88u);
    _cf = (uint32_t)((uint32_t)(_flag_a + _flag_b) < (uint32_t)_flag_a);
    ecx = ecx + 0x88u; /* 0x007B0B5B: add ecx, 0x88 */
    _flag_k = FK_ADD;
    RECOMP_ITAIL(0x0040A000u); { RECOMP_REGS_OUT(); return; }
}

void sub_007B0B66(void) {
    uint32_t _cf = 0;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x007B0B66u);
    ecx = MEM32(ebp + (-0x10)); /* 0x007B0B66: mov ecx, dword ptr [ebp - 0x10] */
    _flag_a = (uint32_t)(ecx); _flag_b = (uint32_t)(0xA0u);
    _cf = (uint32_t)((uint32_t)(_flag_a + _flag_b) < (uint32_t)_flag_a);
    ecx = ecx + 0xA0u; /* 0x007B0B69: add ecx, 0xa0 */
    _flag_k = FK_ADD;
    RECOMP_ITAIL(0x005E3B90u); { RECOMP_REGS_OUT(); return; }
}

void sub_007B0B74(void) {
    uint32_t _cf = 0;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x007B0B74u);
    ecx = MEM32(ebp + (-0x10)); /* 0x007B0B74: mov ecx, dword ptr [ebp - 0x10] */
    _flag_a = (uint32_t)(ecx); _flag_b = (uint32_t)(0xBCu);
    _cf = (uint32_t)((uint32_t)(_flag_a + _flag_b) < (uint32_t)_flag_a);
    ecx = ecx + 0xBCu; /* 0x007B0B77: add ecx, 0xbc */
    _flag_k = FK_ADD;
    RECOMP_ITAIL(0x005E3C10u); { RECOMP_REGS_OUT(); return; }
}

void sub_007B0B82(void) {
    uint32_t _cf = 0;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x007B0B82u);
    ecx = MEM32(ebp + (-0x10)); /* 0x007B0B82: mov ecx, dword ptr [ebp - 0x10] */
    _flag_a = (uint32_t)(ecx); _flag_b = (uint32_t)(0xD0u);
    _cf = (uint32_t)((uint32_t)(_flag_a + _flag_b) < (uint32_t)_flag_a);
    ecx = ecx + 0xD0u; /* 0x007B0B85: add ecx, 0xd0 */
    _flag_k = FK_ADD;
    RECOMP_ITAIL(0x005E3C80u); { RECOMP_REGS_OUT(); return; }
}

void sub_007B0B90(void) {
    uint32_t _cf = 0;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x007B0B90u);
    ecx = MEM32(ebp + (-0x10)); /* 0x007B0B90: mov ecx, dword ptr [ebp - 0x10] */
    _flag_a = (uint32_t)(ecx); _flag_b = (uint32_t)(0xE8u);
    _cf = (uint32_t)((uint32_t)(_flag_a + _flag_b) < (uint32_t)_flag_a);
    ecx = ecx + 0xE8u; /* 0x007B0B93: add ecx, 0xe8 */
    _flag_k = FK_ADD;
    RECOMP_ITAIL(0x005E3CE0u); { RECOMP_REGS_OUT(); return; }
}

void sub_007B0B9E(void) {
    uint32_t _cf = 0;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x007B0B9Eu);
    ecx = MEM32(ebp + (-0x10)); /* 0x007B0B9E: mov ecx, dword ptr [ebp - 0x10] */
    _flag_a = (uint32_t)(ecx); _flag_b = (uint32_t)(0x100u);
    _cf = (uint32_t)((uint32_t)(_flag_a + _flag_b) < (uint32_t)_flag_a);
    ecx = ecx + 0x100u; /* 0x007B0BA1: add ecx, 0x100 */
    _flag_k = FK_ADD;
    RECOMP_ITAIL(0x005E3CE0u); { RECOMP_REGS_OUT(); return; }
}

void sub_007B0BAC(void) {
    uint32_t _cf = 0;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x007B0BACu);
    ecx = MEM32(ebp + (-0x10)); /* 0x007B0BAC: mov ecx, dword ptr [ebp - 0x10] */
    _flag_a = (uint32_t)(ecx); _flag_b = (uint32_t)(0x118u);
    _cf = (uint32_t)((uint32_t)(_flag_a + _flag_b) < (uint32_t)_flag_a);
    ecx = ecx + 0x118u; /* 0x007B0BAF: add ecx, 0x118 */
    _flag_k = FK_ADD;
    RECOMP_ITAIL(0x005E3D40u); { RECOMP_REGS_OUT(); return; }
}

void sub_007B0BBA(void) {
    uint32_t _cf = 0;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x007B0BBAu);
    ecx = MEM32(ebp + (-0x10)); /* 0x007B0BBA: mov ecx, dword ptr [ebp - 0x10] */
    _flag_a = (uint32_t)(ecx); _flag_b = (uint32_t)(0x130u);
    _cf = (uint32_t)((uint32_t)(_flag_a + _flag_b) < (uint32_t)_flag_a);
    ecx = ecx + 0x130u; /* 0x007B0BBD: add ecx, 0x130 */
    _flag_k = FK_ADD;
    RECOMP_ITAIL(0x005E3DA0u); { RECOMP_REGS_OUT(); return; }
}

void sub_007B0BC8(void) {
    uint32_t _cf = 0;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x007B0BC8u);
    ecx = MEM32(ebp + (-0x10)); /* 0x007B0BC8: mov ecx, dword ptr [ebp - 0x10] */
    _flag_a = (uint32_t)(ecx); _flag_b = (uint32_t)(0x148u);
    _cf = (uint32_t)((uint32_t)(_flag_a + _flag_b) < (uint32_t)_flag_a);
    ecx = ecx + 0x148u; /* 0x007B0BCB: add ecx, 0x148 */
    _flag_k = FK_ADD;
    RECOMP_ITAIL(0x005E3CE0u); { RECOMP_REGS_OUT(); return; }
}

void sub_007B0BD6(void) {
    uint32_t _cf = 0;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x007B0BD6u);
    ecx = MEM32(ebp + (-0x10)); /* 0x007B0BD6: mov ecx, dword ptr [ebp - 0x10] */
    _flag_a = (uint32_t)(ecx); _flag_b = (uint32_t)(0x160u);
    _cf = (uint32_t)((uint32_t)(_flag_a + _flag_b) < (uint32_t)_flag_a);
    ecx = ecx + 0x160u; /* 0x007B0BD9: add ecx, 0x160 */
    _flag_k = FK_ADD;
    RECOMP_ITAIL(0x005E3CE0u); { RECOMP_REGS_OUT(); return; }
}

void sub_007B0BE4(void) {
    uint32_t _cf = 0;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x007B0BE4u);
    ecx = MEM32(ebp + (-0x10)); /* 0x007B0BE4: mov ecx, dword ptr [ebp - 0x10] */
    _flag_a = (uint32_t)(ecx); _flag_b = (uint32_t)(0x178u);
    _cf = (uint32_t)((uint32_t)(_flag_a + _flag_b) < (uint32_t)_flag_a);
    ecx = ecx + 0x178u; /* 0x007B0BE7: add ecx, 0x178 */
    _flag_k = FK_ADD;
    RECOMP_ITAIL(0x005E3E00u); { RECOMP_REGS_OUT(); return; }
}

void sub_007B0BF2(void) {
    uint32_t _cf = 0;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x007B0BF2u);
    ecx = MEM32(ebp + (-0x10)); /* 0x007B0BF2: mov ecx, dword ptr [ebp - 0x10] */
    _flag_a = (uint32_t)(ecx); _flag_b = (uint32_t)(0x190u);
    _cf = (uint32_t)((uint32_t)(_flag_a + _flag_b) < (uint32_t)_flag_a);
    ecx = ecx + 0x190u; /* 0x007B0BF5: add ecx, 0x190 */
    _flag_k = FK_ADD;
    RECOMP_ITAIL(0x005E3E60u); { RECOMP_REGS_OUT(); return; }
}

void sub_007B0C00(void) {
    /* ecx = *(ebp - 0x14); tail 0x005E4080 */
    cd_ebp_load(0x007B0C00u, -0x14, 0x005E4080u);
}

void sub_007B0C08(void) {
    /* ecx = *(ebp - 0x14); tail 0x005EB980 */
    cd_ebp_load(0x007B0C08u, -0x14, 0x005EB980u);
}

void sub_007B0C10(void) {
    /* ecx = *(ebp - 0x14); tail 0x005E4020 */
    cd_ebp_load(0x007B0C10u, -0x14, 0x005E4020u);
}

void sub_007B0C18(void) {
    /* ecx = *(ebp - 0x14); tail 0x005EB960 */
    cd_ebp_load(0x007B0C18u, -0x14, 0x005EB960u);
}

void sub_007B0C20(void) {
    /* ecx = *(ebp - 0x14); tail 0x0052E240 */
    cd_ebp_load(0x007B0C20u, -0x14, 0x0052E240u);
}

void sub_007B0C28(void) {
    /* ecx = *(ebp - 0x14); tail 0x0053CC70 */
    cd_ebp_load(0x007B0C28u, -0x14, 0x0053CC70u);
}

void sub_007B0C30(void) {
    /* ecx = *(ebp - 0x14); tail 0x0052E240 */
    cd_ebp_load(0x007B0C30u, -0x14, 0x0052E240u);
}

void sub_007B0C38(void) {
    /* ecx = *(ebp - 0x14); tail 0x0053CC70 */
    cd_ebp_load(0x007B0C38u, -0x14, 0x0053CC70u);
}

void sub_007B0C40(void) {
    /* ecx = *(ebp - 0x14); tail 0x005E3FC0 */
    cd_ebp_load(0x007B0C40u, -0x14, 0x005E3FC0u);
}

void sub_007B0C48(void) {
    /* ecx = *(ebp - 0x14); tail 0x005EC170 */
    cd_ebp_load(0x007B0C48u, -0x14, 0x005EC170u);
}

void sub_007B0C50(void) {
    /* ecx = *(ebp - 0x14); tail 0x0048A290 */
    cd_ebp_load(0x007B0C50u, -0x14, 0x0048A290u);
}

void sub_007B0C58(void) {
    /* ecx = *(ebp - 0x14); tail 0x004964E0 */
    cd_ebp_load(0x007B0C58u, -0x14, 0x004964E0u);
}

void sub_007B0C60(void) {
    /* ecx = *(ebp - 0x14); tail 0x0052E240 */
    cd_ebp_load(0x007B0C60u, -0x14, 0x0052E240u);
}

void sub_007B0C68(void) {
    /* ecx = *(ebp - 0x14); tail 0x0053CC70 */
    cd_ebp_load(0x007B0C68u, -0x14, 0x0053CC70u);
}

void sub_007B0C70(void) {
    /* ecx = *(ebp - 0x14); tail 0x0052E240 */
    cd_ebp_load(0x007B0C70u, -0x14, 0x0052E240u);
}

void sub_007B0C78(void) {
    /* ecx = *(ebp - 0x14); tail 0x0053CC70 */
    cd_ebp_load(0x007B0C78u, -0x14, 0x0053CC70u);
}

void sub_007B0C80(void) {
    /* ecx = *(ebp - 0x14); tail 0x005DD990 */
    cd_ebp_load(0x007B0C80u, -0x14, 0x005DD990u);
}

void sub_007B0C88(void) {
    /* ecx = *(ebp - 0x14); tail 0x005E0190 */
    cd_ebp_load(0x007B0C88u, -0x14, 0x005E0190u);
}

void sub_007B0C90(void) {
    /* ecx = *(ebp - 0x14); tail 0x005EC0F0 */
    cd_ebp_load(0x007B0C90u, -0x14, 0x005EC0F0u);
}

void sub_007B0C98(void) {
    /* ecx = *(ebp - 0x14); tail 0x005EC870 */
    cd_ebp_load(0x007B0C98u, -0x14, 0x005EC870u);
}

void sub_007B0CA0(void) {
    /* ecx = *(ebp - 0x14); tail 0x005EC940 */
    cd_ebp_load(0x007B0CA0u, -0x14, 0x005EC940u);
}

void sub_007B0CA8(void) {
    uint32_t _cf = 0;
    int _df = 1;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    uint32_t _itail_tgt = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x007B0CA8u);

L_007B0CA8:
    ecx = MEM32(ebp + (-0x14)); /* 0x007B0CA8: mov ecx, dword ptr [ebp - 0x14] */
    { _itail_tgt = (uint32_t)(MEM32(0x7CC278)); goto _ljump; }
    { RECOMP_REGS_OUT(); return; } /* end of function */
  _ljump:
    switch (_itail_tgt) {
      default: RECOMP_ITAIL(_itail_tgt); { RECOMP_REGS_OUT(); return; }
    }
    RECOMP_REGS_OUT();
}

void sub_007B0CB1(void) {
    uint32_t _cf = 0;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x007B0CB1u);
    ecx = MEM32(ebp + (-0x14)); /* 0x007B0CB1: mov ecx, dword ptr [ebp - 0x14] */
    _flag_a = (uint32_t)(ecx); _flag_b = (uint32_t)(4);
    _cf = (uint32_t)((uint32_t)(_flag_a + _flag_b) < (uint32_t)_flag_a);
    ecx = ecx + 4; /* 0x007B0CB4: add ecx, 4 */
    _flag_k = FK_ADD;
    RECOMP_ITAIL(0x005E3F50u); { RECOMP_REGS_OUT(); return; }
}

void sub_007B0CBC(void) {
    uint32_t _cf = 0;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x007B0CBCu);
    ecx = MEM32(ebp + (-0x14)); /* 0x007B0CBC: mov ecx, dword ptr [ebp - 0x14] */
    _flag_a = (uint32_t)(ecx); _flag_b = (uint32_t)(0xCu);
    _cf = (uint32_t)((uint32_t)(_flag_a + _flag_b) < (uint32_t)_flag_a);
    ecx = ecx + 0xCu; /* 0x007B0CBF: add ecx, 0xc */
    _flag_k = FK_ADD;
    RECOMP_ITAIL(0x005EB8A0u); { RECOMP_REGS_OUT(); return; }
}

void sub_007B0CC7(void) {
    /* ecx = *(ebp - 0x14); tail 0x005EB560 */
    cd_ebp_load(0x007B0CC7u, -0x14, 0x005EB560u);
}

void sub_007B0CCF(void) {
    /* ecx = *(ebp - 0x14); tail 0x0040B290 */
    cd_ebp_load(0x007B0CCFu, -0x14, 0x0040B290u);
}

void sub_007B0CD7(void) {
    /* ecx = *(ebp - 0x14); tail 0x0040B2E0 */
    cd_ebp_load(0x007B0CD7u, -0x14, 0x0040B2E0u);
}

void sub_007B0CDF(void) {
    /* ecx = *(ebp - 0x14); tail 0x0040B340 */
    cd_ebp_load(0x007B0CDFu, -0x14, 0x0040B340u);
}

void sub_007B0CE7(void) {
    /* GS cookie [edx - 0x1C] from [edx + 0xC], vtable 0x0083A6E8, tail deleting destructor */
    cd_gs_cookie(0x007B0CE7u, 0xC, -0x1C, 0x0083A6E8u);
}

void sub_007B0D10(void) {
    /* ecx = *(ebp - 0x10); tail 0x005E40E0 */
    cd_ebp_load(0x007B0D10u, -0x10, 0x005E40E0u);
}

void sub_007B0D18(void) {
    uint32_t _cf = 0;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x007B0D18u);
    ecx = MEM32(ebp + (-0x10)); /* 0x007B0D18: mov ecx, dword ptr [ebp - 0x10] */
    _flag_a = (uint32_t)(ecx); _flag_b = (uint32_t)(8);
    _cf = (uint32_t)((uint32_t)(_flag_a + _flag_b) < (uint32_t)_flag_a);
    ecx = ecx + 8; /* 0x007B0D1B: add ecx, 8 */
    _flag_k = FK_ADD;
    RECOMP_ITAIL(0x005EBE70u); { RECOMP_REGS_OUT(); return; }
}

void sub_007B0D23(void) {
    uint32_t _cf = 0;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x007B0D23u);
    ecx = MEM32(ebp + (-0x10)); /* 0x007B0D23: mov ecx, dword ptr [ebp - 0x10] */
    _flag_a = (uint32_t)(ecx); _flag_b = (uint32_t)(0x14u);
    _cf = (uint32_t)((uint32_t)(_flag_a + _flag_b) < (uint32_t)_flag_a);
    ecx = ecx + 0x14u; /* 0x007B0D26: add ecx, 0x14 */
    _flag_k = FK_ADD;
    RECOMP_ITAIL(0x005EBFC0u); { RECOMP_REGS_OUT(); return; }
}

void sub_007B0D2E(void) {
    /* ecx = *(ebp - 0x10); tail 0x005EBB70 */
    cd_ebp_load(0x007B0D2Eu, -0x10, 0x005EBB70u);
}

void sub_007B0D36(void) {
    /* ecx = *(ebp - 0x10); tail 0x0040B290 */
    cd_ebp_load(0x007B0D36u, -0x10, 0x0040B290u);
}

void sub_007B0D3E(void) {
    /* ecx = *(ebp - 0x10); tail 0x0040B2E0 */
    cd_ebp_load(0x007B0D3Eu, -0x10, 0x0040B2E0u);
}

void sub_007B0D46(void) {
    /* ecx = *(ebp - 0x10); tail 0x0040B340 */
    cd_ebp_load(0x007B0D46u, -0x10, 0x0040B340u);
}

void sub_007B0D4E(void) {
    /* GS cookie [edx - 0x14] from [edx + 0xC], vtable 0x0083A868, tail deleting destructor */
    cd_gs_cookie(0x007B0D4Eu, 0xC, -0x14, 0x0083A868u);
}

void sub_007B0D70(void) {
    /* ecx = *(ebp - 0x38); tail 0x0040A000 */
    cd_ebp_load(0x007B0D70u, -0x38, 0x0040A000u);
}

void sub_007B0D78(void) {
    /* ecx = *(ebp - 0x30); tail 0x0040A000 */
    cd_ebp_load(0x007B0D78u, -0x30, 0x0040A000u);
}

void sub_007B0D80(void) {
    uint32_t _cf = 0;
    int _df = 1;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    uint32_t _itail_tgt = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x007B0D80u);

L_007B0D80:
    eax = MEM32(ebp + (-0x38)); /* 0x007B0D80: mov eax, dword ptr [ebp - 0x38] */
    PUSH32(esp, eax); /* 0x007B0D83: push eax */
    RECOMP_ICALL(MEM32(0x7CC694)); /* 0x007B0D84: call dword ptr [0x7cc694] */
    RECOMP_FLAGS_IN();
    ecx = POP32_VAL(esp); /* 0x007B0D8A: pop ecx */
    RECOMP_FLAGS_OUT(); esp += 4; { RECOMP_REGS_OUT(); return; } /* 0x007B0D8B: ret  */
    RECOMP_REGS_OUT();
}

void sub_007B0D8C(void) {
    uint32_t _cf = 0;
    int _df = 1;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    uint32_t _itail_tgt = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x007B0D8Cu);

L_007B0D8C:
    eax = MEM32(ebp + (-0x34)); /* 0x007B0D8C: mov eax, dword ptr [ebp - 0x34] */
    _flag_a = (uint32_t)(eax); _flag_b = (uint32_t)(1);
    eax = eax & 1; /* 0x007B0D8F: and eax, 1 */
    _cf = 0;
    _flag_k = FK_TEST;
    if (TEST_Z(_flag_a, _flag_b)) goto L_007B0DA4; /* 0x007B0D92: je 0x7b0da4 */
L_007B0D98:
    _flag_a = (uint32_t)(MEM32(ebp + (-0x34))); _flag_b = (uint32_t)(0xFFFFFFFEu);
    MEM32(ebp + (-0x34)) = MEM32(ebp + (-0x34)) & 0xFFFFFFFEu; /* 0x007B0D98: and dword ptr [ebp - 0x34], 0xfffffffe */
    _cf = 0;
    _flag_k = FK_TEST;
    ecx = ebp + (-0x2C); /* 0x007B0D9C: lea ecx, [ebp - 0x2c] */
    goto L_0040A000; /* 0x007B0D9F: jmp 0x40a000 */
L_007B0DA4:
    RECOMP_FLAGS_OUT(); esp += 4; { RECOMP_REGS_OUT(); return; } /* 0x007B0DA4: ret  */
    L_0040A000: RECOMP_ITAIL(0x0040A000u); { RECOMP_REGS_OUT(); return; }
    RECOMP_REGS_OUT();
}

void sub_007B0DA5(void) {
    /* GS cookies [edx - 0x40] and [edx - 0x8] from [edx - 0x3C], eax += 0xC, vtable 0x0083A8C4, tail deleting destructor */
    cd_gs_cookie2(0x007B0DA5u, -0x3C, -0x40, 0xC, -0x8, 0x0083A8C4u);
}

void sub_007B0DD0(void) {
    /* ecx = ebp - 0x30; tail 0x005F3D00 */
    cd_ebp_lea(0x007B0DD0u, -0x30, 0x005F3D00u);
}

void sub_007B0DD8(void) {
    /* ecx = ebp - 0x1C; tail 0x00419790 */
    cd_ebp_lea(0x007B0DD8u, -0x1C, 0x00419790u);
}

void sub_007B0DE0(void) {
    /* GS cookie [edx - 0x30] from [edx - 0x2C], vtable 0x0083A910, tail deleting destructor */
    cd_gs_cookie(0x007B0DE0u, -0x2C, -0x30, 0x0083A910u);
}

void sub_007B0E00(void) {
    /* ecx = ebp - 0x34; tail 0x005F3D00 */
    cd_ebp_lea(0x007B0E00u, -0x34, 0x005F3D00u);
}

void sub_007B0E08(void) {
    /* ecx = ebp - 0x20; tail 0x00419790 */
    cd_ebp_lea(0x007B0E08u, -0x20, 0x00419790u);
}

void sub_007B0E10(void) {
    /* ecx = ebp - 0x2C; tail 0x0040A000 */
    cd_ebp_lea(0x007B0E10u, -0x2C, 0x0040A000u);
}

void sub_007B0E18(void) {
    /* ecx = ebp - 0x4C; tail 0x0040A000 */
    cd_ebp_lea(0x007B0E18u, -0x4C, 0x0040A000u);
}

void sub_007B0E20(void) {
    /* GS cookies [edx - 0x58] and [edx - 0x8] from [edx + 0xC], eax += 0, vtable 0x0083A944, tail deleting destructor */
    cd_gs_cookie2(0x007B0E20u, 0xC, -0x58, 0, -0x8, 0x0083A944u);
}

void sub_007B0E50(void) {
    /* ecx = ebp - 0x40; tail 0x0040A000 */
    cd_ebp_lea(0x007B0E50u, -0x40, 0x0040A000u);
}

void sub_007B0E58(void) {
    /* ecx = ebp - 0x28; tail 0x0040A000 */
    cd_ebp_lea(0x007B0E58u, -0x28, 0x0040A000u);
}

void sub_007B0E60(void) {
    /* ecx = ebp - 0x28; tail 0x0040A000 */
    cd_ebp_lea(0x007B0E60u, -0x28, 0x0040A000u);
}

void sub_007B0E68(void) {
    /* ecx = ebp - 0x58; tail 0x0040A000 */
    cd_ebp_lea(0x007B0E68u, -0x58, 0x0040A000u);
}

void sub_007B0E70(void) {
    /* GS cookies [edx - 0x6C] and [edx - 0x4] from [edx + 0xC], eax += 0, vtable 0x0083A988, tail deleting destructor */
    cd_gs_cookie2(0x007B0E70u, 0xC, -0x6C, 0, -0x4, 0x0083A988u);
}

void sub_007B0EA0(void) {
    /* ecx = ebp - 0x2C; tail 0x0040A000 */
    cd_ebp_lea(0x007B0EA0u, -0x2C, 0x0040A000u);
}

void sub_007B0EA8(void) {
    /* ecx = ebp - 0x44; tail 0x0040A000 */
    cd_ebp_lea(0x007B0EA8u, -0x44, 0x0040A000u);
}

void sub_007B0EB0(void) {
    /* GS cookies [edx - 0x48] and [edx - 0x8] from [edx + 0xC], eax += 0, vtable 0x0083A9CC, tail deleting destructor */
    cd_gs_cookie2(0x007B0EB0u, 0xC, -0x48, 0, -0x8, 0x0083A9CCu);
}

void sub_007B0EE0(void) {
    /* ecx = ebp - 0x44; tail 0x0040A000 */
    cd_ebp_lea(0x007B0EE0u, -0x44, 0x0040A000u);
}

void sub_007B0EE8(void) {
    /* ecx = ebp - 0x2C; tail 0x0040A000 */
    cd_ebp_lea(0x007B0EE8u, -0x2C, 0x0040A000u);
}

void sub_007B0EF0(void) {
    /* GS cookies [edx - 0x48] and [edx - 0x8] from [edx - 0x44], eax += 0x8, vtable 0x0083AA00, tail deleting destructor */
    cd_gs_cookie2(0x007B0EF0u, -0x44, -0x48, 0x8, -0x8, 0x0083AA00u);
}

void sub_007B0F20(void) {
    /* ecx = ebp - 0x30; tail 0x005F3D00 */
    cd_ebp_lea(0x007B0F20u, -0x30, 0x005F3D00u);
}

void sub_007B0F28(void) {
    /* GS cookie [edx - 0x38] from [edx - 0x34], vtable 0x0083AA34, tail deleting destructor */
    cd_gs_cookie(0x007B0F28u, -0x34, -0x38, 0x0083AA34u);
}

void sub_007B0F50(void) {
    uint32_t _cf = 0;
    int _df = 1;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    uint32_t _itail_tgt = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x007B0F50u);

L_007B0F50:
    eax = MEM32(0x928128); /* 0x007B0F50: mov eax, dword ptr [0x928128] */
    _flag_a = (uint32_t)(eax); _flag_b = (uint32_t)(0xFFFFFFFEu);
    eax = eax & 0xFFFFFFFEu; /* 0x007B0F55: and eax, 0xfffffffe */
    _cf = 0;
    _flag_k = FK_TEST;
    MEM32(0x928128) = eax; /* 0x007B0F58: mov dword ptr [0x928128], eax */
    RECOMP_FLAGS_OUT(); esp += 4; { RECOMP_REGS_OUT(); return; } /* 0x007B0F5D: ret  */
    RECOMP_REGS_OUT();
}

void sub_007B0F5E(void) {
    /* GS cookie [edx - 0x14] from [edx + 0xC], vtable 0x0083AA60, tail deleting destructor */
    cd_gs_cookie(0x007B0F5Eu, 0xC, -0x14, 0x0083AA60u);
}

void sub_007B0F80(void) {
    /* ecx = ebp - 0x28; tail 0x0040A000 */
    cd_ebp_lea(0x007B0F80u, -0x28, 0x0040A000u);
}

void sub_007B0F88(void) {
    /* GS cookies [edx - 0x3C] and [edx - 0x4] from [edx + 0xC], eax += 0, vtable 0x0083AA8C, tail deleting destructor */
    cd_gs_cookie2(0x007B0F88u, 0xC, -0x3C, 0, -0x4, 0x0083AA8Cu);
}

void sub_007B0FB0(void) {
    /* ecx = ebp - 0x74; tail 0x0040A000 */
    cd_ebp_lea(0x007B0FB0u, -0x74, 0x0040A000u);
}

void sub_007B0FB8(void) {
    /* ecx = ebp - 0x5C; tail 0x0040A000 */
    cd_ebp_lea(0x007B0FB8u, -0x5C, 0x0040A000u);
}

void sub_007B0FC0(void) {
    /* ecx = ebp - 0x7C; tail 0x0051C800 */
    cd_ebp_lea(0x007B0FC0u, -0x7C, 0x0051C800u);
}
