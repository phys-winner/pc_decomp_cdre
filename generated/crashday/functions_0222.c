#define RECOMP_GENERATED_CODE

#include "functions.h"
#include "crashday_thunks.h"

void sub_007B050E(void) {
    /* ecx = ebp - 0x6C; tail 0x00441610 */
    cd_ebp_lea(0x007B050Eu, -0x6C, 0x00441610u);
}

void sub_007B0516(void) {
    /* ecx = ebp - 0x6C; tail 0x00441610 */
    cd_ebp_lea(0x007B0516u, -0x6C, 0x00441610u);
}

void sub_007B051E(void) {
    /* ecx = ebp - 0x6C; tail 0x00441610 */
    cd_ebp_lea(0x007B051Eu, -0x6C, 0x00441610u);
}

void sub_007B0526(void) {
    /* GS cookies [edx - 0x104] and [edx - 0x4] from [edx + 0xC], eax += 0, vtable 0x0083A0F0, tail deleting destructor */
    cd_gs_cookie2(0x007B0526u, 0xC, -0x104, 0, -0x4, 0x0083A0F0u);
}

void sub_007B0550(void) {
    /* ecx = *(ebp - 0x10); tail 0x005EB9B0 */
    cd_ebp_load(0x007B0550u, -0x10, 0x005EB9B0u);
}

void sub_007B0558(void) {
    uint32_t _cf = 0;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x007B0558u);
    ecx = MEM32(ebp + (-0x10)); /* 0x007B0558: mov ecx, dword ptr [ebp - 0x10] */
    _flag_a = (uint32_t)(ecx); _flag_b = (uint32_t)(0xCu);
    _cf = (uint32_t)((uint32_t)(_flag_a + _flag_b) < (uint32_t)_flag_a);
    ecx = ecx + 0xCu; /* 0x007B055B: add ecx, 0xc */
    _flag_k = FK_ADD;
    RECOMP_ITAIL(0x005EB9B0u); { RECOMP_REGS_OUT(); return; }
}

void sub_007B0563(void) {
    /* GS cookie [edx - 0xC] from [edx + 0xC], vtable 0x0083A158, tail deleting destructor */
    cd_gs_cookie(0x007B0563u, 0xC, -0xC, 0x0083A158u);
}

void sub_007B0580(void) {
    uint32_t _cf = 0;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x007B0580u);
    ecx = MEM32(ebp + (-0x10)); /* 0x007B0580: mov ecx, dword ptr [ebp - 0x10] */
    _flag_a = (uint32_t)(ecx); _flag_b = (uint32_t)(8);
    _cf = (uint32_t)((uint32_t)(_flag_a + _flag_b) < (uint32_t)_flag_a);
    ecx = ecx + 8; /* 0x007B0583: add ecx, 8 */
    _flag_k = FK_ADD;
    RECOMP_ITAIL(0x005E3440u); { RECOMP_REGS_OUT(); return; }
}

void sub_007B058B(void) {
    /* GS cookie [edx - 0x8] from [edx + 0xC], vtable 0x0083A18C, tail deleting destructor */
    cd_gs_cookie(0x007B058Bu, 0xC, -0x8, 0x0083A18Cu);
}

void sub_007B05B0(void) {
    uint32_t _cf = 0;
    int _df = 1;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    uint32_t _itail_tgt = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x007B05B0u);

L_007B05B0:
    ecx = MEM32(ebp + (-0x10)); /* 0x007B05B0: mov ecx, dword ptr [ebp - 0x10] */
    _flag_a = (uint32_t)(ecx); _flag_b = (uint32_t)(0x58u);
    _cf = (uint32_t)CMP_B(_flag_a, _flag_b);
    ecx = ecx - 0x58u; /* 0x007B05B3: sub ecx, 0x58 */
    _flag_k = FK_CMP;
    { _itail_tgt = (uint32_t)(MEM32(0x7CC434)); goto _ljump; }
    { RECOMP_REGS_OUT(); return; } /* end of function */
  _ljump:
    switch (_itail_tgt) {
      default: RECOMP_ITAIL(_itail_tgt); { RECOMP_REGS_OUT(); return; }
    }
    RECOMP_REGS_OUT();
}

void sub_007B05BC(void) {
    uint32_t _cf = 0;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x007B05BCu);
    ecx = MEM32(ebp + (-0x10)); /* 0x007B05BC: mov ecx, dword ptr [ebp - 0x10] */
    _flag_a = (uint32_t)(ecx); _flag_b = (uint32_t)(0x60u);
    _cf = (uint32_t)CMP_B(_flag_a, _flag_b);
    ecx = ecx - 0x60u; /* 0x007B05BF: sub ecx, 0x60 */
    _flag_k = FK_CMP;
    RECOMP_ITAIL(0x0053BD90u); { RECOMP_REGS_OUT(); return; }
}

void sub_007B05C7(void) {
    /* GS cookie [edx - 0xC] from [edx + 0xC], vtable 0x0083A1B8, tail deleting destructor */
    cd_gs_cookie(0x007B05C7u, 0xC, -0xC, 0x0083A1B8u);
}

void sub_007B05F0(void) {
    /* ecx = *(ebp - 0x10); tail 0x0054EBE0 */
    cd_ebp_load(0x007B05F0u, -0x10, 0x0054EBE0u);
}

void sub_007B05F8(void) {
    /* ecx = *(ebp - 0x10); tail 0x00441610 */
    cd_ebp_load(0x007B05F8u, -0x10, 0x00441610u);
}

void sub_007B0600(void) {
    uint32_t _cf = 0;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x007B0600u);
    ecx = MEM32(ebp + (-0x10)); /* 0x007B0600: mov ecx, dword ptr [ebp - 0x10] */
    _flag_a = (uint32_t)(ecx); _flag_b = (uint32_t)(0x48u);
    _cf = (uint32_t)((uint32_t)(_flag_a + _flag_b) < (uint32_t)_flag_a);
    ecx = ecx + 0x48u; /* 0x007B0603: add ecx, 0x48 */
    _flag_k = FK_ADD;
    RECOMP_ITAIL(0x00419790u); { RECOMP_REGS_OUT(); return; }
}

void sub_007B060B(void) {
    /* GS cookie [edx - 0xC] from [edx + 0xC], vtable 0x0083A1EC, tail deleting destructor */
    cd_gs_cookie(0x007B060Bu, 0xC, -0xC, 0x0083A1ECu);
}

void sub_007B0630(void) {
    /* ecx = *(ebp - 0x10); tail 0x005E1B20 */
    cd_ebp_load(0x007B0630u, -0x10, 0x005E1B20u);
}

void sub_007B0638(void) {
    /* tail 0x005EC160 */
    cd_tail(0x007B0638u, 0x005EC160u);
}

void sub_007B063D(void) {
    uint32_t _cf = 0;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x007B063Du);
    ecx = MEM32(ebp + (-0x10)); /* 0x007B063D: mov ecx, dword ptr [ebp - 0x10] */
    _flag_a = (uint32_t)(ecx); _flag_b = (uint32_t)(0x70u);
    _cf = (uint32_t)((uint32_t)(_flag_a + _flag_b) < (uint32_t)_flag_a);
    ecx = ecx + 0x70u; /* 0x007B0640: add ecx, 0x70 */
    _flag_k = FK_ADD;
    RECOMP_ITAIL(0x0040A000u); { RECOMP_REGS_OUT(); return; }
}

void sub_007B0648(void) {
    uint32_t _cf = 0;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x007B0648u);
    ecx = MEM32(ebp + (-0x10)); /* 0x007B0648: mov ecx, dword ptr [ebp - 0x10] */
    _flag_a = (uint32_t)(ecx); _flag_b = (uint32_t)(0x88u);
    _cf = (uint32_t)((uint32_t)(_flag_a + _flag_b) < (uint32_t)_flag_a);
    ecx = ecx + 0x88u; /* 0x007B064B: add ecx, 0x88 */
    _flag_k = FK_ADD;
    RECOMP_ITAIL(0x0040A000u); { RECOMP_REGS_OUT(); return; }
}

void sub_007B0656(void) {
    /* ecx = *(ebp - 0x18); tail 0x0040B340 */
    cd_ebp_load(0x007B0656u, -0x18, 0x0040B340u);
}

void sub_007B065E(void) {
    /* ecx = *(ebp - 0x18); tail 0x0040B2E0 */
    cd_ebp_load(0x007B065Eu, -0x18, 0x0040B2E0u);
}

void sub_007B0666(void) {
    /* ecx = *(ebp - 0x18); tail 0x0040B290 */
    cd_ebp_load(0x007B0666u, -0x18, 0x0040B290u);
}

void sub_007B066E(void) {
    /* ecx = *(ebp - 0x18); tail 0x005EB560 */
    cd_ebp_load(0x007B066Eu, -0x18, 0x005EB560u);
}

void sub_007B0676(void) {
    uint32_t _cf = 0;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x007B0676u);
    ecx = MEM32(ebp + (-0x14)); /* 0x007B0676: mov ecx, dword ptr [ebp - 0x14] */
    _flag_a = (uint32_t)(ecx); _flag_b = (uint32_t)(4);
    _cf = (uint32_t)((uint32_t)(_flag_a + _flag_b) < (uint32_t)_flag_a);
    ecx = ecx + 4; /* 0x007B0679: add ecx, 4 */
    _flag_k = FK_ADD;
    RECOMP_ITAIL(0x005E3F50u); { RECOMP_REGS_OUT(); return; }
}

void sub_007B0681(void) {
    uint32_t _cf = 0;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x007B0681u);
    ecx = MEM32(ebp + (-0x14)); /* 0x007B0681: mov ecx, dword ptr [ebp - 0x14] */
    _flag_a = (uint32_t)(ecx); _flag_b = (uint32_t)(0xCu);
    _cf = (uint32_t)((uint32_t)(_flag_a + _flag_b) < (uint32_t)_flag_a);
    ecx = ecx + 0xCu; /* 0x007B0684: add ecx, 0xc */
    _flag_k = FK_ADD;
    RECOMP_ITAIL(0x005EB8A0u); { RECOMP_REGS_OUT(); return; }
}

void sub_007B068C(void) {
    uint32_t _cf = 0;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x007B068Cu);
    ecx = MEM32(ebp + (-0x10)); /* 0x007B068C: mov ecx, dword ptr [ebp - 0x10] */
    _flag_a = (uint32_t)(ecx); _flag_b = (uint32_t)(0xA0u);
    _cf = (uint32_t)((uint32_t)(_flag_a + _flag_b) < (uint32_t)_flag_a);
    ecx = ecx + 0xA0u; /* 0x007B068F: add ecx, 0xa0 */
    _flag_k = FK_ADD;
    RECOMP_ITAIL(0x005E3B90u); { RECOMP_REGS_OUT(); return; }
}

void sub_007B069A(void) {
    /* ecx = *(ebp - 0x14); tail 0x005EC870 */
    cd_ebp_load(0x007B069Au, -0x14, 0x005EC870u);
}

void sub_007B06A2(void) {
    /* ecx = *(ebp - 0x18); tail 0x005EC0F0 */
    cd_ebp_load(0x007B06A2u, -0x18, 0x005EC0F0u);
}

void sub_007B06AA(void) {
    uint32_t _cf = 0;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x007B06AAu);
    ecx = MEM32(ebp + (-0x10)); /* 0x007B06AA: mov ecx, dword ptr [ebp - 0x10] */
    _flag_a = (uint32_t)(ecx); _flag_b = (uint32_t)(0xBCu);
    _cf = (uint32_t)((uint32_t)(_flag_a + _flag_b) < (uint32_t)_flag_a);
    ecx = ecx + 0xBCu; /* 0x007B06AD: add ecx, 0xbc */
    _flag_k = FK_ADD;
    RECOMP_ITAIL(0x005E3C10u); { RECOMP_REGS_OUT(); return; }
}

void sub_007B06B8(void) {
    /* ecx = *(ebp - 0x18); tail 0x005E0190 */
    cd_ebp_load(0x007B06B8u, -0x18, 0x005E0190u);
}

void sub_007B06C0(void) {
    /* ecx = *(ebp - 0x18); tail 0x005DD990 */
    cd_ebp_load(0x007B06C0u, -0x18, 0x005DD990u);
}

void sub_007B06C8(void) {
    uint32_t _cf = 0;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x007B06C8u);
    ecx = MEM32(ebp + (-0x10)); /* 0x007B06C8: mov ecx, dword ptr [ebp - 0x10] */
    _flag_a = (uint32_t)(ecx); _flag_b = (uint32_t)(0xD0u);
    _cf = (uint32_t)((uint32_t)(_flag_a + _flag_b) < (uint32_t)_flag_a);
    ecx = ecx + 0xD0u; /* 0x007B06CB: add ecx, 0xd0 */
    _flag_k = FK_ADD;
    RECOMP_ITAIL(0x005E3C80u); { RECOMP_REGS_OUT(); return; }
}

void sub_007B06D6(void) {
    /* ecx = *(ebp - 0x18); tail 0x0053CC70 */
    cd_ebp_load(0x007B06D6u, -0x18, 0x0053CC70u);
}

void sub_007B06DE(void) {
    /* ecx = *(ebp - 0x18); tail 0x0052E240 */
    cd_ebp_load(0x007B06DEu, -0x18, 0x0052E240u);
}

void sub_007B06E6(void) {
    uint32_t _cf = 0;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x007B06E6u);
    ecx = MEM32(ebp + (-0x10)); /* 0x007B06E6: mov ecx, dword ptr [ebp - 0x10] */
    _flag_a = (uint32_t)(ecx); _flag_b = (uint32_t)(0xE8u);
    _cf = (uint32_t)((uint32_t)(_flag_a + _flag_b) < (uint32_t)_flag_a);
    ecx = ecx + 0xE8u; /* 0x007B06E9: add ecx, 0xe8 */
    _flag_k = FK_ADD;
    RECOMP_ITAIL(0x005E3CE0u); { RECOMP_REGS_OUT(); return; }
}

void sub_007B06F4(void) {
    /* ecx = *(ebp - 0x18); tail 0x0053CC70 */
    cd_ebp_load(0x007B06F4u, -0x18, 0x0053CC70u);
}

void sub_007B06FC(void) {
    /* ecx = *(ebp - 0x18); tail 0x0052E240 */
    cd_ebp_load(0x007B06FCu, -0x18, 0x0052E240u);
}

void sub_007B0704(void) {
    uint32_t _cf = 0;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x007B0704u);
    ecx = MEM32(ebp + (-0x10)); /* 0x007B0704: mov ecx, dword ptr [ebp - 0x10] */
    _flag_a = (uint32_t)(ecx); _flag_b = (uint32_t)(0x100u);
    _cf = (uint32_t)((uint32_t)(_flag_a + _flag_b) < (uint32_t)_flag_a);
    ecx = ecx + 0x100u; /* 0x007B0707: add ecx, 0x100 */
    _flag_k = FK_ADD;
    RECOMP_ITAIL(0x005E3CE0u); { RECOMP_REGS_OUT(); return; }
}

void sub_007B0712(void) {
    /* ecx = *(ebp - 0x18); tail 0x004964E0 */
    cd_ebp_load(0x007B0712u, -0x18, 0x004964E0u);
}

void sub_007B071A(void) {
    /* ecx = *(ebp - 0x18); tail 0x0048A290 */
    cd_ebp_load(0x007B071Au, -0x18, 0x0048A290u);
}

void sub_007B0722(void) {
    uint32_t _cf = 0;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x007B0722u);
    ecx = MEM32(ebp + (-0x10)); /* 0x007B0722: mov ecx, dword ptr [ebp - 0x10] */
    _flag_a = (uint32_t)(ecx); _flag_b = (uint32_t)(0x118u);
    _cf = (uint32_t)((uint32_t)(_flag_a + _flag_b) < (uint32_t)_flag_a);
    ecx = ecx + 0x118u; /* 0x007B0725: add ecx, 0x118 */
    _flag_k = FK_ADD;
    RECOMP_ITAIL(0x005E3D40u); { RECOMP_REGS_OUT(); return; }
}

void sub_007B0730(void) {
    /* ecx = *(ebp - 0x18); tail 0x005EC170 */
    cd_ebp_load(0x007B0730u, -0x18, 0x005EC170u);
}

void sub_007B0738(void) {
    /* ecx = *(ebp - 0x18); tail 0x005E3FC0 */
    cd_ebp_load(0x007B0738u, -0x18, 0x005E3FC0u);
}

void sub_007B0740(void) {
    uint32_t _cf = 0;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x007B0740u);
    ecx = MEM32(ebp + (-0x10)); /* 0x007B0740: mov ecx, dword ptr [ebp - 0x10] */
    _flag_a = (uint32_t)(ecx); _flag_b = (uint32_t)(0x130u);
    _cf = (uint32_t)((uint32_t)(_flag_a + _flag_b) < (uint32_t)_flag_a);
    ecx = ecx + 0x130u; /* 0x007B0743: add ecx, 0x130 */
    _flag_k = FK_ADD;
    RECOMP_ITAIL(0x005E3DA0u); { RECOMP_REGS_OUT(); return; }
}

void sub_007B074E(void) {
    /* ecx = *(ebp - 0x18); tail 0x0053CC70 */
    cd_ebp_load(0x007B074Eu, -0x18, 0x0053CC70u);
}

void sub_007B0756(void) {
    /* ecx = *(ebp - 0x18); tail 0x0052E240 */
    cd_ebp_load(0x007B0756u, -0x18, 0x0052E240u);
}

void sub_007B075E(void) {
    uint32_t _cf = 0;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x007B075Eu);
    ecx = MEM32(ebp + (-0x10)); /* 0x007B075E: mov ecx, dword ptr [ebp - 0x10] */
    _flag_a = (uint32_t)(ecx); _flag_b = (uint32_t)(0x148u);
    _cf = (uint32_t)((uint32_t)(_flag_a + _flag_b) < (uint32_t)_flag_a);
    ecx = ecx + 0x148u; /* 0x007B0761: add ecx, 0x148 */
    _flag_k = FK_ADD;
    RECOMP_ITAIL(0x005E3CE0u); { RECOMP_REGS_OUT(); return; }
}

void sub_007B076C(void) {
    /* ecx = *(ebp - 0x18); tail 0x0053CC70 */
    cd_ebp_load(0x007B076Cu, -0x18, 0x0053CC70u);
}

void sub_007B0774(void) {
    /* ecx = *(ebp - 0x18); tail 0x0052E240 */
    cd_ebp_load(0x007B0774u, -0x18, 0x0052E240u);
}

void sub_007B077C(void) {
    uint32_t _cf = 0;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x007B077Cu);
    ecx = MEM32(ebp + (-0x10)); /* 0x007B077C: mov ecx, dword ptr [ebp - 0x10] */
    _flag_a = (uint32_t)(ecx); _flag_b = (uint32_t)(0x160u);
    _cf = (uint32_t)((uint32_t)(_flag_a + _flag_b) < (uint32_t)_flag_a);
    ecx = ecx + 0x160u; /* 0x007B077F: add ecx, 0x160 */
    _flag_k = FK_ADD;
    RECOMP_ITAIL(0x005E3CE0u); { RECOMP_REGS_OUT(); return; }
}

void sub_007B078A(void) {
    /* ecx = *(ebp - 0x18); tail 0x005EB960 */
    cd_ebp_load(0x007B078Au, -0x18, 0x005EB960u);
}

void sub_007B0792(void) {
    /* ecx = *(ebp - 0x18); tail 0x005E4020 */
    cd_ebp_load(0x007B0792u, -0x18, 0x005E4020u);
}

void sub_007B079A(void) {
    uint32_t _cf = 0;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x007B079Au);
    ecx = MEM32(ebp + (-0x10)); /* 0x007B079A: mov ecx, dword ptr [ebp - 0x10] */
    _flag_a = (uint32_t)(ecx); _flag_b = (uint32_t)(0x178u);
    _cf = (uint32_t)((uint32_t)(_flag_a + _flag_b) < (uint32_t)_flag_a);
    ecx = ecx + 0x178u; /* 0x007B079D: add ecx, 0x178 */
    _flag_k = FK_ADD;
    RECOMP_ITAIL(0x005E3E00u); { RECOMP_REGS_OUT(); return; }
}

void sub_007B07A8(void) {
    /* ecx = *(ebp - 0x18); tail 0x005EB980 */
    cd_ebp_load(0x007B07A8u, -0x18, 0x005EB980u);
}

void sub_007B07B0(void) {
    /* ecx = *(ebp - 0x18); tail 0x005E4080 */
    cd_ebp_load(0x007B07B0u, -0x18, 0x005E4080u);
}

void sub_007B07B8(void) {
    uint32_t _cf = 0;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x007B07B8u);
    ecx = MEM32(ebp + (-0x10)); /* 0x007B07B8: mov ecx, dword ptr [ebp - 0x10] */
    _flag_a = (uint32_t)(ecx); _flag_b = (uint32_t)(0x190u);
    _cf = (uint32_t)((uint32_t)(_flag_a + _flag_b) < (uint32_t)_flag_a);
    ecx = ecx + 0x190u; /* 0x007B07BB: add ecx, 0x190 */
    _flag_k = FK_ADD;
    RECOMP_ITAIL(0x005E3E60u); { RECOMP_REGS_OUT(); return; }
}

void sub_007B07C6(void) {
    uint32_t _cf = 0;
    int _df = 1;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    uint32_t _itail_tgt = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x007B07C6u);

L_007B07C6:
    eax = MEM32(ebp + (-0x18)); /* 0x007B07C6: mov eax, dword ptr [ebp - 0x18] */
    PUSH32(esp, eax); /* 0x007B07C9: push eax */
    RECOMP_ICALL(MEM32(0x7CC694)); /* 0x007B07CA: call dword ptr [0x7cc694] */
    RECOMP_FLAGS_IN();
    ecx = POP32_VAL(esp); /* 0x007B07D0: pop ecx */
    RECOMP_FLAGS_OUT(); esp += 4; { RECOMP_REGS_OUT(); return; } /* 0x007B07D1: ret  */
    RECOMP_REGS_OUT();
}

void sub_007B07D2(void) {
    uint32_t _cf = 0;
    int _df = 1;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    uint32_t _itail_tgt = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x007B07D2u);

L_007B07D2:
    eax = MEM32(ebp + (-0x18)); /* 0x007B07D2: mov eax, dword ptr [ebp - 0x18] */
    PUSH32(esp, eax); /* 0x007B07D5: push eax */
    RECOMP_ICALL(MEM32(0x7CC694)); /* 0x007B07D6: call dword ptr [0x7cc694] */
    RECOMP_FLAGS_IN();
    ecx = POP32_VAL(esp); /* 0x007B07DC: pop ecx */
    RECOMP_FLAGS_OUT(); esp += 4; { RECOMP_REGS_OUT(); return; } /* 0x007B07DD: ret  */
    RECOMP_REGS_OUT();
}

void sub_007B07DE(void) {
    uint32_t _cf = 0;
    int _df = 1;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    uint32_t _itail_tgt = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x007B07DEu);

L_007B07DE:
    eax = MEM32(ebp + (-0x18)); /* 0x007B07DE: mov eax, dword ptr [ebp - 0x18] */
    PUSH32(esp, eax); /* 0x007B07E1: push eax */
    RECOMP_ICALL(MEM32(0x7CC694)); /* 0x007B07E2: call dword ptr [0x7cc694] */
    RECOMP_FLAGS_IN();
    ecx = POP32_VAL(esp); /* 0x007B07E8: pop ecx */
    RECOMP_FLAGS_OUT(); esp += 4; { RECOMP_REGS_OUT(); return; } /* 0x007B07E9: ret  */
    RECOMP_REGS_OUT();
}

void sub_007B07EA(void) {
    /* GS cookie [edx - 0x24] from [edx + 0xC], vtable 0x0083A228, tail deleting destructor */
    cd_gs_cookie(0x007B07EAu, 0xC, -0x24, 0x0083A228u);
}

void sub_007B0810(void) {
    uint32_t _cf = 0;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x007B0810u);
    ecx = MEM32(ebp + (-0x10)); /* 0x007B0810: mov ecx, dword ptr [ebp - 0x10] */
    _flag_a = (uint32_t)(ecx); _flag_b = (uint32_t)(4);
    _cf = (uint32_t)((uint32_t)(_flag_a + _flag_b) < (uint32_t)_flag_a);
    ecx = ecx + 4; /* 0x007B0813: add ecx, 4 */
    _flag_k = FK_ADD;
    RECOMP_ITAIL(0x005E3F50u); { RECOMP_REGS_OUT(); return; }
}

void sub_007B081B(void) {
    uint32_t _cf = 0;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x007B081Bu);
    ecx = MEM32(ebp + (-0x10)); /* 0x007B081B: mov ecx, dword ptr [ebp - 0x10] */
    _flag_a = (uint32_t)(ecx); _flag_b = (uint32_t)(0xCu);
    _cf = (uint32_t)((uint32_t)(_flag_a + _flag_b) < (uint32_t)_flag_a);
    ecx = ecx + 0xCu; /* 0x007B081E: add ecx, 0xc */
    _flag_k = FK_ADD;
    RECOMP_ITAIL(0x005EB8A0u); { RECOMP_REGS_OUT(); return; }
}

void sub_007B0826(void) {
    /* ecx = *(ebp - 0x10); tail 0x005EB560 */
    cd_ebp_load(0x007B0826u, -0x10, 0x005EB560u);
}

void sub_007B082E(void) {
    /* ecx = *(ebp - 0x10); tail 0x0040B290 */
    cd_ebp_load(0x007B082Eu, -0x10, 0x0040B290u);
}

void sub_007B0836(void) {
    /* ecx = *(ebp - 0x10); tail 0x0040B2E0 */
    cd_ebp_load(0x007B0836u, -0x10, 0x0040B2E0u);
}

void sub_007B083E(void) {
    /* ecx = *(ebp - 0x10); tail 0x0040B340 */
    cd_ebp_load(0x007B083Eu, -0x10, 0x0040B340u);
}

void sub_007B0846(void) {
    /* GS cookie [edx - 0x10] from [edx + 0xC], vtable 0x0083A3B0, tail deleting destructor */
    cd_gs_cookie(0x007B0846u, 0xC, -0x10, 0x0083A3B0u);
}

void sub_007B0870(void) {
    /* ecx = *(ebp - 0x10); tail 0x005EC0F0 */
    cd_ebp_load(0x007B0870u, -0x10, 0x005EC0F0u);
}

void sub_007B0878(void) {
    /* ecx = *(ebp - 0x10); tail 0x005EC870 */
    cd_ebp_load(0x007B0878u, -0x10, 0x005EC870u);
}

void sub_007B0880(void) {
    /* ecx = *(ebp - 0x10); tail 0x005EC940 */
    cd_ebp_load(0x007B0880u, -0x10, 0x005EC940u);
}

void sub_007B0888(void) {
    uint32_t _cf = 0;
    int _df = 1;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    uint32_t _itail_tgt = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x007B0888u);

L_007B0888:
    ecx = MEM32(ebp + (-0x10)); /* 0x007B0888: mov ecx, dword ptr [ebp - 0x10] */
    { _itail_tgt = (uint32_t)(MEM32(0x7CC278)); goto _ljump; }
    { RECOMP_REGS_OUT(); return; } /* end of function */
  _ljump:
    switch (_itail_tgt) {
      default: RECOMP_ITAIL(_itail_tgt); { RECOMP_REGS_OUT(); return; }
    }
    RECOMP_REGS_OUT();
}

void sub_007B0891(void) {
    /* GS cookie [edx - 0xC] from [edx + 0xC], vtable 0x0083A404, tail deleting destructor */
    cd_gs_cookie(0x007B0891u, 0xC, -0xC, 0x0083A404u);
}

void sub_007B08B0(void) {
    /* ecx = *(ebp - 0x10); tail 0x005DD990 */
    cd_ebp_load(0x007B08B0u, -0x10, 0x005DD990u);
}

void sub_007B08B8(void) {
    /* ecx = *(ebp - 0x10); tail 0x005E0190 */
    cd_ebp_load(0x007B08B8u, -0x10, 0x005E0190u);
}

void sub_007B08C0(void) {
    /* GS cookie [edx - 0x8] from [edx + 0xC], vtable 0x0083A448, tail deleting destructor */
    cd_gs_cookie(0x007B08C0u, 0xC, -0x8, 0x0083A448u);
}

void sub_007B08E0(void) {
    /* ecx = *(ebp - 0x10); tail 0x0052E240 */
    cd_ebp_load(0x007B08E0u, -0x10, 0x0052E240u);
}

void sub_007B08E8(void) {
    /* ecx = *(ebp - 0x10); tail 0x0053CC70 */
    cd_ebp_load(0x007B08E8u, -0x10, 0x0053CC70u);
}

void sub_007B08F0(void) {
    /* GS cookie [edx - 0x8] from [edx + 0xC], vtable 0x0083A47C, tail deleting destructor */
    cd_gs_cookie(0x007B08F0u, 0xC, -0x8, 0x0083A47Cu);
}

void sub_007B0910(void) {
    /* ecx = *(ebp - 0x10); tail 0x0048A290 */
    cd_ebp_load(0x007B0910u, -0x10, 0x0048A290u);
}

void sub_007B0918(void) {
    /* ecx = *(ebp - 0x10); tail 0x004964E0 */
    cd_ebp_load(0x007B0918u, -0x10, 0x004964E0u);
}

void sub_007B0920(void) {
    /* GS cookie [edx - 0x8] from [edx + 0xC], vtable 0x0083A4B0, tail deleting destructor */
    cd_gs_cookie(0x007B0920u, 0xC, -0x8, 0x0083A4B0u);
}

void sub_007B0940(void) {
    /* ecx = *(ebp - 0x10); tail 0x005E3FC0 */
    cd_ebp_load(0x007B0940u, -0x10, 0x005E3FC0u);
}

void sub_007B0948(void) {
    /* ecx = *(ebp - 0x10); tail 0x005EC170 */
    cd_ebp_load(0x007B0948u, -0x10, 0x005EC170u);
}

void sub_007B0950(void) {
    /* GS cookie [edx - 0x8] from [edx + 0xC], vtable 0x0083A4E4, tail deleting destructor */
    cd_gs_cookie(0x007B0950u, 0xC, -0x8, 0x0083A4E4u);
}

void sub_007B0970(void) {
    /* ecx = *(ebp - 0x10); tail 0x005E4020 */
    cd_ebp_load(0x007B0970u, -0x10, 0x005E4020u);
}

void sub_007B0978(void) {
    /* ecx = *(ebp - 0x10); tail 0x005EB960 */
    cd_ebp_load(0x007B0978u, -0x10, 0x005EB960u);
}

void sub_007B0980(void) {
    /* GS cookie [edx - 0x8] from [edx + 0xC], vtable 0x0083A518, tail deleting destructor */
    cd_gs_cookie(0x007B0980u, 0xC, -0x8, 0x0083A518u);
}

void sub_007B09A0(void) {
    /* ecx = *(ebp - 0x10); tail 0x005E4080 */
    cd_ebp_load(0x007B09A0u, -0x10, 0x005E4080u);
}

void sub_007B09A8(void) {
    /* ecx = *(ebp - 0x10); tail 0x005EB980 */
    cd_ebp_load(0x007B09A8u, -0x10, 0x005EB980u);
}

void sub_007B09B0(void) {
    /* GS cookie [edx - 0x8] from [edx + 0xC], vtable 0x0083A54C, tail deleting destructor */
    cd_gs_cookie(0x007B09B0u, 0xC, -0x8, 0x0083A54Cu);
}

void sub_007B09D0(void) {
    /* ecx = *(ebp - 0x14); tail 0x0040B340 */
    cd_ebp_load(0x007B09D0u, -0x14, 0x0040B340u);
}

void sub_007B09D8(void) {
    /* ecx = *(ebp - 0x14); tail 0x0040B2E0 */
    cd_ebp_load(0x007B09D8u, -0x14, 0x0040B2E0u);
}

void sub_007B09E0(void) {
    /* ecx = *(ebp - 0x14); tail 0x0040B290 */
    cd_ebp_load(0x007B09E0u, -0x14, 0x0040B290u);
}

void sub_007B09E8(void) {
    /* ecx = *(ebp - 0x14); tail 0x005EBB70 */
    cd_ebp_load(0x007B09E8u, -0x14, 0x005EBB70u);
}

void sub_007B09F0(void) {
    /* ecx = *(ebp - 0x10); tail 0x005E40E0 */
    cd_ebp_load(0x007B09F0u, -0x10, 0x005E40E0u);
}

void sub_007B09F8(void) {
    uint32_t _cf = 0;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x007B09F8u);
    ecx = MEM32(ebp + (-0x10)); /* 0x007B09F8: mov ecx, dword ptr [ebp - 0x10] */
    _flag_a = (uint32_t)(ecx); _flag_b = (uint32_t)(8);
    _cf = (uint32_t)((uint32_t)(_flag_a + _flag_b) < (uint32_t)_flag_a);
    ecx = ecx + 8; /* 0x007B09FB: add ecx, 8 */
    _flag_k = FK_ADD;
    RECOMP_ITAIL(0x005EBE70u); { RECOMP_REGS_OUT(); return; }
}

void sub_007B0A03(void) {
    uint32_t _cf = 0;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x007B0A03u);
    ecx = MEM32(ebp + (-0x10)); /* 0x007B0A03: mov ecx, dword ptr [ebp - 0x10] */
    _flag_a = (uint32_t)(ecx); _flag_b = (uint32_t)(0x14u);
    _cf = (uint32_t)((uint32_t)(_flag_a + _flag_b) < (uint32_t)_flag_a);
    ecx = ecx + 0x14u; /* 0x007B0A06: add ecx, 0x14 */
    _flag_k = FK_ADD;
    RECOMP_ITAIL(0x005EBFC0u); { RECOMP_REGS_OUT(); return; }
}

void sub_007B0A0E(void) {
    /* GS cookie [edx - 0x10] from [edx + 0xC], vtable 0x0083A580, tail deleting destructor */
    cd_gs_cookie(0x007B0A0Eu, 0xC, -0x10, 0x0083A580u);
}

void sub_007B0A30(void) {
    /* ecx = *(ebp - 0x10); tail 0x005EB560 */
    cd_ebp_load(0x007B0A30u, -0x10, 0x005EB560u);
}
