#define RECOMP_GENERATED_CODE

#include "functions.h"
#include "crashday_thunks.h"

void sub_007AFE19(void) {
    /* ecx = ebp - 0x370; tail 0x005E0310 */
    cd_ebp_lea(0x007AFE19u, -0x370, 0x005E0310u);
}

void sub_007AFE24(void) {
    /* ecx = ebp - 0x370; tail 0x0040B290 */
    cd_ebp_lea(0x007AFE24u, -0x370, 0x0040B290u);
}

void sub_007AFE2F(void) {
    /* ecx = ebp - 0x370; tail 0x0040B2E0 */
    cd_ebp_lea(0x007AFE2Fu, -0x370, 0x0040B2E0u);
}

void sub_007AFE3A(void) {
    /* ecx = ebp - 0x370; tail 0x0040B340 */
    cd_ebp_lea(0x007AFE3Au, -0x370, 0x0040B340u);
}

void sub_007AFE45(void) {
    /* GS cookies [edx - 0x378] and [edx - 0x8] from [edx + 0xC], eax += 0, vtable 0x008396C0, tail deleting destructor */
    cd_gs_cookie2(0x007AFE45u, 0xC, -0x378, 0, -0x8, 0x008396C0u);
}

void sub_007AFE70(void) {
    uint32_t _cf = 0;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x007AFE70u);
    ecx = MEM32(ebp + (-0x10)); /* 0x007AFE70: mov ecx, dword ptr [ebp - 0x10] */
    _flag_a = (uint32_t)(ecx); _flag_b = (uint32_t)(8);
    _cf = (uint32_t)((uint32_t)(_flag_a + _flag_b) < (uint32_t)_flag_a);
    ecx = ecx + 8; /* 0x007AFE73: add ecx, 8 */
    _flag_k = FK_ADD;
    RECOMP_ITAIL(0x0040A000u); { RECOMP_REGS_OUT(); return; }
}

void sub_007AFE7B(void) {
    uint32_t _cf = 0;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x007AFE7Bu);
    ecx = MEM32(ebp + (-0x10)); /* 0x007AFE7B: mov ecx, dword ptr [ebp - 0x10] */
    _flag_a = (uint32_t)(ecx); _flag_b = (uint32_t)(0x20u);
    _cf = (uint32_t)((uint32_t)(_flag_a + _flag_b) < (uint32_t)_flag_a);
    ecx = ecx + 0x20u; /* 0x007AFE7E: add ecx, 0x20 */
    _flag_k = FK_ADD;
    RECOMP_ITAIL(0x0040A000u); { RECOMP_REGS_OUT(); return; }
}

void sub_007AFE86(void) {
    /* GS cookie [edx - 0x10] from [edx + 0xC], vtable 0x00839910, tail deleting destructor */
    cd_gs_cookie(0x007AFE86u, 0xC, -0x10, 0x00839910u);
}

void sub_007AFEB0(void) {
    /* ecx = *(ebp - 0x30); tail 0x0040A000 */
    cd_ebp_load(0x007AFEB0u, -0x30, 0x0040A000u);
}

void sub_007AFEB8(void) {
    /* ecx = ebp - 0x2C; tail 0x0040A000 */
    cd_ebp_lea(0x007AFEB8u, -0x2C, 0x0040A000u);
}

void sub_007AFEC0(void) {
    /* GS cookies [edx - 0x38] and [edx - 0x8] from [edx - 0x34], eax += 0xC, vtable 0x00839944, tail deleting destructor */
    cd_gs_cookie2(0x007AFEC0u, -0x34, -0x38, 0xC, -0x8, 0x00839944u);
}

void sub_007AFEF0(void) {
    /* ecx = ebp - 0x40; tail 0x0040A000 */
    cd_ebp_lea(0x007AFEF0u, -0x40, 0x0040A000u);
}

void sub_007AFEF8(void) {
    /* ecx = ebp - 0x40; tail 0x004296F0 */
    cd_ebp_lea(0x007AFEF8u, -0x40, 0x004296F0u);
}

void sub_007AFF00(void) {
    /* ecx = ebp - 0x40; tail 0x0040A000 */
    cd_ebp_lea(0x007AFF00u, -0x40, 0x0040A000u);
}

void sub_007AFF08(void) {
    /* ecx = ebp - 0x40; tail 0x0040A000 */
    cd_ebp_lea(0x007AFF08u, -0x40, 0x0040A000u);
}

void sub_007AFF10(void) {
    /* GS cookies [edx - 0x50] and [edx - 0x8] from [edx - 0x4C], eax += 0xC, vtable 0x00839978, tail deleting destructor */
    cd_gs_cookie2(0x007AFF10u, -0x4C, -0x50, 0xC, -0x8, 0x00839978u);
}

void sub_007AFF40(void) {
    /* ecx = ebp - 0x38; tail 0x0040A000 */
    cd_ebp_lea(0x007AFF40u, -0x38, 0x0040A000u);
}

void sub_007AFF48(void) {
    /* ecx = ebp - 0x38; tail 0x004296F0 */
    cd_ebp_lea(0x007AFF48u, -0x38, 0x004296F0u);
}

void sub_007AFF50(void) {
    /* ecx = ebp - 0x38; tail 0x0040A000 */
    cd_ebp_lea(0x007AFF50u, -0x38, 0x0040A000u);
}

void sub_007AFF58(void) {
    /* ecx = ebp - 0x38; tail 0x0040A000 */
    cd_ebp_lea(0x007AFF58u, -0x38, 0x0040A000u);
}

void sub_007AFF60(void) {
    /* GS cookies [edx - 0x44] and [edx - 0x4] from [edx + 0xC], eax += 0, vtable 0x008399BC, tail deleting destructor */
    cd_gs_cookie2(0x007AFF60u, 0xC, -0x44, 0, -0x4, 0x008399BCu);
}

void sub_007AFF90(void) {
    /* ecx = ebp - 0x1C; tail 0x00419790 */
    cd_ebp_lea(0x007AFF90u, -0x1C, 0x00419790u);
}

void sub_007AFF98(void) {
    /* GS cookie [edx - 0x20] from [edx - 0x1C], vtable 0x00839A00, tail deleting destructor */
    cd_gs_cookie(0x007AFF98u, -0x1C, -0x20, 0x00839A00u);
}

void sub_007AFFC0(void) {
    /* ecx = ebp - 0x2C; tail 0x0040A000 */
    cd_ebp_lea(0x007AFFC0u, -0x2C, 0x0040A000u);
}

void sub_007AFFC8(void) {
    /* ecx = *(ebp - 0x30); tail 0x0040A000 */
    cd_ebp_load(0x007AFFC8u, -0x30, 0x0040A000u);
}

void sub_007AFFD0(void) {
    /* GS cookies [edx - 0x30] and [edx - 0x8] from [edx - 0x2C], eax += 0x4, vtable 0x00839A2C, tail deleting destructor */
    cd_gs_cookie2(0x007AFFD0u, -0x2C, -0x30, 0x4, -0x8, 0x00839A2Cu);
}

void sub_007B0000(void) {
    /* GS cookie [edx - 0x18] from [edx + 0xC], vtable 0x00839A60, tail deleting destructor */
    cd_gs_cookie(0x007B0000u, 0xC, -0x18, 0x00839A60u);
}

void sub_007B0020(void) {
    /* ecx = *(ebp - 0x14); tail 0x0040B340 */
    cd_ebp_load(0x007B0020u, -0x14, 0x0040B340u);
}

void sub_007B0028(void) {
    /* ecx = *(ebp - 0x14); tail 0x0040B2E0 */
    cd_ebp_load(0x007B0028u, -0x14, 0x0040B2E0u);
}

void sub_007B0030(void) {
    /* ecx = *(ebp - 0x14); tail 0x0040B290 */
    cd_ebp_load(0x007B0030u, -0x14, 0x0040B290u);
}

void sub_007B0038(void) {
    /* ecx = *(ebp - 0x14); tail 0x005E0310 */
    cd_ebp_load(0x007B0038u, -0x14, 0x005E0310u);
}

void sub_007B0040(void) {
    /* GS cookie [edx - 0x1C] from [edx + 0xC], vtable 0x00839AB8, tail deleting destructor */
    cd_gs_cookie(0x007B0040u, 0xC, -0x1C, 0x00839AB8u);
}

void sub_007B0060(void) {
    /* ecx = *(ebp - 0x14); tail 0x0040A000 */
    cd_ebp_load(0x007B0060u, -0x14, 0x0040A000u);
}

void sub_007B0068(void) {
    /* GS cookie [edx - 0x18] from [edx + 0xC], vtable 0x00839AFC, tail deleting destructor */
    cd_gs_cookie(0x007B0068u, 0xC, -0x18, 0x00839AFCu);
}

void sub_007B0090(void) {
    /* ecx = *(ebp + 0x8); tail 0x0040A000 */
    cd_ebp_load(0x007B0090u, 0x8, 0x0040A000u);
}

void sub_007B0098(void) {
    /* GS cookie [edx - 0x14] from [edx + 0xC], vtable 0x00839B28, tail deleting destructor */
    cd_gs_cookie(0x007B0098u, 0xC, -0x14, 0x00839B28u);
}

void sub_007B00C0(void) {
    /* GS cookie [edx - 0x1C] from [edx + 0xC], vtable 0x00839B54, tail deleting destructor */
    cd_gs_cookie(0x007B00C0u, 0xC, -0x1C, 0x00839B54u);
}

void sub_007B00E0(void) {
    /* ecx = *(ebp - 0x10); tail 0x0053CC70 */
    cd_ebp_load(0x007B00E0u, -0x10, 0x0053CC70u);
}

void sub_007B00E8(void) {
    /* GS cookie [edx - 0x10] from [edx + 0xC], vtable 0x00839BAC, tail deleting destructor */
    cd_gs_cookie(0x007B00E8u, 0xC, -0x10, 0x00839BACu);
}

void sub_007B0110(void) {
    /* ecx = *(ebp - 0x10); tail 0x005E0190 */
    cd_ebp_load(0x007B0110u, -0x10, 0x005E0190u);
}

void sub_007B0118(void) {
    /* GS cookie [edx - 0x10] from [edx + 0xC], vtable 0x00839BD8, tail deleting destructor */
    cd_gs_cookie(0x007B0118u, 0xC, -0x10, 0x00839BD8u);
}

void sub_007B0140(void) {
    /* GS cookie [edx - 0x18] from [edx + 0xC], vtable 0x00839C04, tail deleting destructor */
    cd_gs_cookie(0x007B0140u, 0xC, -0x18, 0x00839C04u);
}

void sub_007B0160(void) {
    /* GS cookie [edx - 0x1C] from [edx + 0xC], vtable 0x00839C5C, tail deleting destructor */
    cd_gs_cookie(0x007B0160u, 0xC, -0x1C, 0x00839C5Cu);
}

void sub_007B0180(void) {
    /* GS cookie [edx - 0x1C] from [edx + 0xC], vtable 0x00839CB4, tail deleting destructor */
    cd_gs_cookie(0x007B0180u, 0xC, -0x1C, 0x00839CB4u);
}

void sub_007B01A0(void) {
    /* ecx = *(ebp + 0x8); tail 0x0040A000 */
    cd_ebp_load(0x007B01A0u, 0x8, 0x0040A000u);
}

void sub_007B01A8(void) {
    /* GS cookie [edx - 0xC] from [edx + 0xC], vtable 0x00839D0C, tail deleting destructor */
    cd_gs_cookie(0x007B01A8u, 0xC, -0xC, 0x00839D0Cu);
}

void sub_007B01D0(void) {
    /* GS cookie [edx - 0x18] from [edx + 0xC], vtable 0x00839D38, tail deleting destructor */
    cd_gs_cookie(0x007B01D0u, 0xC, -0x18, 0x00839D38u);
}

void sub_007B01F0(void) {
    /* ecx = *(ebp + 0xC); tail 0x0040A000 */
    cd_ebp_load(0x007B01F0u, 0xC, 0x0040A000u);
}

void sub_007B01F8(void) {
    /* GS cookie [edx - 0x10] from [edx + 0xC], vtable 0x00839D90, tail deleting destructor */
    cd_gs_cookie(0x007B01F8u, 0xC, -0x10, 0x00839D90u);
}

void sub_007B0220(void) {
    /* GS cookie [edx - 0x1C] from [edx + 0xC], vtable 0x00839DBC, tail deleting destructor */
    cd_gs_cookie(0x007B0220u, 0xC, -0x1C, 0x00839DBCu);
}

void sub_007B0240(void) {
    /* tail 0x00409980 */
    cd_tail(0x007B0240u, 0x00409980u);
}

void sub_007B0245(void) {
    /* ecx = *(ebp - 0x18); tail 0x0040A000 */
    cd_ebp_load(0x007B0245u, -0x18, 0x0040A000u);
}

void sub_007B024D(void) {
    /* GS cookie [edx - 0x1C] from [edx + 0xC], vtable 0x00839E14, tail deleting destructor */
    cd_gs_cookie(0x007B024Du, 0xC, -0x1C, 0x00839E14u);
}

void sub_007B0270(void) {
    /* tail 0x00409980 */
    cd_tail(0x007B0270u, 0x00409980u);
}

void sub_007B0275(void) {
    /* ecx = *(ebp + 0x8); tail 0x0040A000 */
    cd_ebp_load(0x007B0275u, 0x8, 0x0040A000u);
}

void sub_007B027D(void) {
    /* ecx = *(ebp + 0x8); tail 0x004296F0 */
    cd_ebp_load(0x007B027Du, 0x8, 0x004296F0u);
}

void sub_007B0285(void) {
    /* GS cookie [edx - 0x8] from [edx + 0xC], vtable 0x00839E7C, tail deleting destructor */
    cd_gs_cookie(0x007B0285u, 0xC, -0x8, 0x00839E7Cu);
}

void sub_007B02A0(void) {
    /* tail 0x00409980 */
    cd_tail(0x007B02A0u, 0x00409980u);
}

void sub_007B02A5(void) {
    /* GS cookie [edx - 0x1C] from [edx + 0xC], vtable 0x00839EB8, tail deleting destructor */
    cd_gs_cookie(0x007B02A5u, 0xC, -0x1C, 0x00839EB8u);
}

void sub_007B02C0(void) {
    /* ecx = ebp - 0x54; tail 0x0051C800 */
    cd_ebp_lea(0x007B02C0u, -0x54, 0x0051C800u);
}

void sub_007B02C8(void) {
    /* GS cookies [edx - 0x58] and [edx - 0x4] from [edx + 0xC], eax += 0, vtable 0x00839F18, tail deleting destructor */
    cd_gs_cookie2(0x007B02C8u, 0xC, -0x58, 0, -0x4, 0x00839F18u);
}

void sub_007B02F0(void) {
    /* ecx = ebp - 0x30; tail 0x005EB9B0 */
    cd_ebp_lea(0x007B02F0u, -0x30, 0x005EB9B0u);
}

void sub_007B02F8(void) {
    /* ecx = ebp - 0x24; tail 0x005EB9B0 */
    cd_ebp_lea(0x007B02F8u, -0x24, 0x005EB9B0u);
}

void sub_007B0300(void) {
    /* ecx = ebp - 0x30; tail 0x005E3440 */
    cd_ebp_lea(0x007B0300u, -0x30, 0x005E3440u);
}

void sub_007B0308(void) {
    /* ecx = *(ebp + 0x8); tail 0x005EB9B0 */
    cd_ebp_load(0x007B0308u, 0x8, 0x005EB9B0u);
}

void sub_007B0310(void) {
    uint32_t _cf = 0;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x007B0310u);
    ecx = MEM32(ebp + 0x8); /* 0x007B0310: mov ecx, dword ptr [ebp + 8] */
    _flag_a = (uint32_t)(ecx); _flag_b = (uint32_t)(0xCu);
    _cf = (uint32_t)((uint32_t)(_flag_a + _flag_b) < (uint32_t)_flag_a);
    ecx = ecx + 0xCu; /* 0x007B0313: add ecx, 0xc */
    _flag_k = FK_ADD;
    RECOMP_ITAIL(0x005EB9B0u); { RECOMP_REGS_OUT(); return; }
}

void sub_007B031B(void) {
    /* ecx = ebp - 0x48; tail 0x005E3440 */
    cd_ebp_lea(0x007B031Bu, -0x48, 0x005E3440u);
}

void sub_007B0323(void) {
    /* ecx = ebp - 0x50; tail 0x005E34F0 */
    cd_ebp_lea(0x007B0323u, -0x50, 0x005E34F0u);
}

void sub_007B032B(void) {
    /* ecx = ebp - 0x48; tail 0x005E3440 */
    cd_ebp_lea(0x007B032Bu, -0x48, 0x005E3440u);
}

void sub_007B0333(void) {
    /* GS cookie [edx - 0x58] from [edx + 0xC], vtable 0x00839F48, tail deleting destructor */
    cd_gs_cookie(0x007B0333u, 0xC, -0x58, 0x00839F48u);
}

void sub_007B0350(void) {
    /* ecx = ebp - 0x8A0; tail 0x005E3540 */
    cd_ebp_lea(0x007B0350u, -0x8A0, 0x005E3540u);
}

void sub_007B035B(void) {
    /* ecx = ebp - 0x8C0; tail 0x005F3D00 */
    cd_ebp_lea(0x007B035Bu, -0x8C0, 0x005F3D00u);
}

void sub_007B0366(void) {
    /* ecx = ebp - 0x8E4; tail 0x00419790 */
    cd_ebp_lea(0x007B0366u, -0x8E4, 0x00419790u);
}

void sub_007B0371(void) {
    /* ecx = ebp - 0x8F8; tail 0x005F3D00 */
    cd_ebp_lea(0x007B0371u, -0x8F8, 0x005F3D00u);
}

void sub_007B037C(void) {
    /* ecx = ebp - 0x8E4; tail 0x00419790 */
    cd_ebp_lea(0x007B037Cu, -0x8E4, 0x00419790u);
}

void sub_007B0387(void) {
    /* ecx = ebp - 0x8AC; tail 0x00419790 */
    cd_ebp_lea(0x007B0387u, -0x8AC, 0x00419790u);
}

void sub_007B0392(void) {
    uint32_t _cf = 0;
    int _df = 1;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    uint32_t _itail_tgt = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x007B0392u);

L_007B0392:
    ecx = MEM32(ebp + (-0x8D4)); /* 0x007B0392: mov ecx, dword ptr [ebp - 0x8d4] */
    _flag_a = (uint32_t)(ecx); _flag_b = (uint32_t)(0x58u);
    _cf = (uint32_t)CMP_B(_flag_a, _flag_b);
    ecx = ecx - 0x58u; /* 0x007B0398: sub ecx, 0x58 */
    _flag_k = FK_CMP;
    { _itail_tgt = (uint32_t)(MEM32(0x7CC434)); goto _ljump; }
    { RECOMP_REGS_OUT(); return; } /* end of function */
  _ljump:
    switch (_itail_tgt) {
      default: RECOMP_ITAIL(_itail_tgt); { RECOMP_REGS_OUT(); return; }
    }
    RECOMP_REGS_OUT();
}

void sub_007B03A1(void) {
    uint32_t _cf = 0;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x007B03A1u);
    ecx = MEM32(ebp + (-0x8D4)); /* 0x007B03A1: mov ecx, dword ptr [ebp - 0x8d4] */
    _flag_a = (uint32_t)(ecx); _flag_b = (uint32_t)(0x60u);
    _cf = (uint32_t)CMP_B(_flag_a, _flag_b);
    ecx = ecx - 0x60u; /* 0x007B03A7: sub ecx, 0x60 */
    _flag_k = FK_CMP;
    RECOMP_ITAIL(0x0053BD90u); { RECOMP_REGS_OUT(); return; }
}

void sub_007B03AF(void) {
    /* GS cookies [edx - 0x900] and [edx - 0x8] from [edx - 0x8FC], eax += 0xC, vtable 0x00839FB0, tail deleting destructor */
    cd_gs_cookie2(0x007B03AFu, -0x8FC, -0x900, 0xC, -0x8, 0x00839FB0u);
}

void sub_007B03E0(void) {
    /* ecx = ebp - 0x60; tail 0x0040A000 */
    cd_ebp_lea(0x007B03E0u, -0x60, 0x0040A000u);
}

void sub_007B03E8(void) {
    /* ecx = ebp - 0x48; tail 0x0040A000 */
    cd_ebp_lea(0x007B03E8u, -0x48, 0x0040A000u);
}

void sub_007B03F0(void) {
    /* ecx = ebp - 0x60; tail 0x00441610 */
    cd_ebp_lea(0x007B03F0u, -0x60, 0x00441610u);
}

void sub_007B03F8(void) {
    /* ecx = ebp - 0x80; tail 0x005F3D00 */
    cd_ebp_lea(0x007B03F8u, -0x80, 0x005F3D00u);
}

void sub_007B0400(void) {
    /* GS cookies [edx - 0x90] and [edx - 0x8] from [edx - 0x8C], eax += 0xC, vtable 0x0083A018, tail deleting destructor */
    cd_gs_cookie2(0x007B0400u, -0x8C, -0x90, 0xC, -0x8, 0x0083A018u);
}

void sub_007B0430(void) {
    /* ecx = ebp - 0xA8; tail 0x005F3D00 */
    cd_ebp_lea(0x007B0430u, -0xA8, 0x005F3D00u);
}

void sub_007B043B(void) {
    /* ecx = ebp - 0x88; tail 0x0054EBE0 */
    cd_ebp_lea(0x007B043Bu, -0x88, 0x0054EBE0u);
}

void sub_007B0446(void) {
    /* ecx = ebp - 0x88; tail 0x005E35C0 */
    cd_ebp_lea(0x007B0446u, -0x88, 0x005E35C0u);
}

void sub_007B0451(void) {
    /* ecx = ebp - 0x88; tail 0x0054EBE0 */
    cd_ebp_lea(0x007B0451u, -0x88, 0x0054EBE0u);
}

void sub_007B045C(void) {
    /* ecx = *(ebp - 0xBC); tail 0x00441610 */
    cd_ebp_load(0x007B045Cu, -0xBC, 0x00441610u);
}

void sub_007B0467(void) {
    uint32_t _cf = 0;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x007B0467u);
    ecx = MEM32(ebp + (-0xBC)); /* 0x007B0467: mov ecx, dword ptr [ebp - 0xbc] */
    _flag_a = (uint32_t)(ecx); _flag_b = (uint32_t)(0x48u);
    _cf = (uint32_t)((uint32_t)(_flag_a + _flag_b) < (uint32_t)_flag_a);
    ecx = ecx + 0x48u; /* 0x007B046D: add ecx, 0x48 */
    _flag_k = FK_ADD;
    RECOMP_ITAIL(0x00419790u); { RECOMP_REGS_OUT(); return; }
}

void sub_007B0475(void) {
    /* ecx = ebp - 0x94; tail 0x00419790 */
    cd_ebp_lea(0x007B0475u, -0x94, 0x00419790u);
}

void sub_007B0480(void) {
    /* GS cookies [edx - 0xC0] and [edx - 0x8] from [edx - 0xBC], eax += 0xC, vtable 0x0083A05C, tail deleting destructor */
    cd_gs_cookie2(0x007B0480u, -0xBC, -0xC0, 0xC, -0x8, 0x0083A05Cu);
}

void sub_007B04B0(void) {
    /* ecx = ebp - 0x30; tail 0x005F3D00 */
    cd_ebp_lea(0x007B04B0u, -0x30, 0x005F3D00u);
}

void sub_007B04B8(void) {
    /* ecx = ebp - 0x1C; tail 0x00419790 */
    cd_ebp_lea(0x007B04B8u, -0x1C, 0x00419790u);
}

void sub_007B04C0(void) {
    /* GS cookie [edx - 0x48] from [edx - 0x44], vtable 0x0083A0B8, tail deleting destructor */
    cd_gs_cookie(0x007B04C0u, -0x44, -0x48, 0x0083A0B8u);
}

void sub_007B04E0(void) {
    /* ecx = ebp + 0xC; tail 0x005F3D00 */
    cd_ebp_lea(0x007B04E0u, 0xC, 0x005F3D00u);
}

void sub_007B04E8(void) {
    /* ecx = ebp - 0xF8; tail 0x005F3D00 */
    cd_ebp_lea(0x007B04E8u, -0xF8, 0x005F3D00u);
}

void sub_007B04F3(void) {
    /* ecx = ebp - 0x6C; tail 0x00441610 */
    cd_ebp_lea(0x007B04F3u, -0x6C, 0x00441610u);
}

void sub_007B04FB(void) {
    /* ecx = ebp - 0xE4; tail 0x00419790 */
    cd_ebp_lea(0x007B04FBu, -0xE4, 0x00419790u);
}

void sub_007B0506(void) {
    /* ecx = ebp + 0x20; tail 0x00419790 */
    cd_ebp_lea(0x007B0506u, 0x20, 0x00419790u);
}
