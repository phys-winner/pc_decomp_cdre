#define RECOMP_GENERATED_CODE

#include "functions.h"
#include "crashday_thunks.h"

void sub_007BD76B(void) {
    uint32_t _cf = 0;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x007BD76Bu);
    ecx = MEM32(ebp + (-0x10)); /* 0x007BD76B: mov ecx, dword ptr [ebp - 0x10] */
    _flag_a = (uint32_t)(ecx); _flag_b = (uint32_t)(0x18u);
    _cf = (uint32_t)((uint32_t)(_flag_a + _flag_b) < (uint32_t)_flag_a);
    ecx = ecx + 0x18u; /* 0x007BD76E: add ecx, 0x18 */
    _flag_k = FK_ADD;
    RECOMP_ITAIL(0x0066D600u); { RECOMP_REGS_OUT(); return; }
}

void sub_007BD776(void) {
    /* GS cookie [edx - 0x14] from [edx + 0xC], vtable 0x00847314, tail deleting destructor */
    cd_gs_cookie(0x007BD776u, 0xC, -0x14, 0x00847314u);
}

void sub_007BD7A0(void) {
    /* GS cookie [edx - 0x18] from [edx + 0xC], vtable 0x00847358, tail deleting destructor */
    cd_gs_cookie(0x007BD7A0u, 0xC, -0x18, 0x00847358u);
}

void sub_007BD7C0(void) {
    /* tail 0x00409980 */
    cd_tail(0x007BD7C0u, 0x00409980u);
}

void sub_007BD7C5(void) {
    /* GS cookie [edx - 0x18] from [edx + 0xC], vtable 0x008473B0, tail deleting destructor */
    cd_gs_cookie(0x007BD7C5u, 0xC, -0x18, 0x008473B0u);
}

void sub_007BD7E0(void) {
    /* GS cookie [edx - 0x20] from [edx + 0xC], vtable 0x00847410, tail deleting destructor */
    cd_gs_cookie(0x007BD7E0u, 0xC, -0x20, 0x00847410u);
}

void sub_007BD800(void) {
    /* GS cookie [edx - 0x18] from [edx + 0xC], vtable 0x00847468, tail deleting destructor */
    cd_gs_cookie(0x007BD800u, 0xC, -0x18, 0x00847468u);
}

void sub_007BD820(void) {
    /* GS cookie [edx - 0x1C] from [edx + 0xC], vtable 0x008474C0, tail deleting destructor */
    cd_gs_cookie(0x007BD820u, 0xC, -0x1C, 0x008474C0u);
}

void sub_007BD840(void) {
    /* tail 0x00409980 */
    cd_tail(0x007BD840u, 0x00409980u);
}

void sub_007BD845(void) {
    /* GS cookie [edx - 0x1C] from [edx + 0xC], vtable 0x00847518, tail deleting destructor */
    cd_gs_cookie(0x007BD845u, 0xC, -0x1C, 0x00847518u);
}

void sub_007BD860(void) {
    /* ecx = ebp - 0x5C; tail 0x004A74F0 */
    cd_ebp_lea(0x007BD860u, -0x5C, 0x004A74F0u);
}

void sub_007BD868(void) {
    /* GS cookies [edx - 0x60] and [edx - 0x4] from [edx + 0xC], eax += 0, vtable 0x00847578, tail deleting destructor */
    cd_gs_cookie2(0x007BD868u, 0xC, -0x60, 0, -0x4, 0x00847578u);
}

void sub_007BD890(void) {
    /* ecx = *(ebp - 0x50); tail 0x005E3540 */
    cd_ebp_load(0x007BD890u, -0x50, 0x005E3540u);
}

void sub_007BD898(void) {
    uint32_t _cf = 0;
    int _df = 1;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    uint32_t _itail_tgt = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x007BD898u);

L_007BD898:
    eax = MEM32(ebp + (-0x48)); /* 0x007BD898: mov eax, dword ptr [ebp - 0x48] */
    PUSH32(esp, eax); /* 0x007BD89B: push eax */
    RECOMP_ICALL(MEM32(0x7CC694)); /* 0x007BD89C: call dword ptr [0x7cc694] */
    RECOMP_FLAGS_IN();
    ecx = POP32_VAL(esp); /* 0x007BD8A2: pop ecx */
    RECOMP_FLAGS_OUT(); esp += 4; { RECOMP_REGS_OUT(); return; } /* 0x007BD8A3: ret  */
    RECOMP_REGS_OUT();
}

void sub_007BD8A4(void) {
    /* ecx = ebp - 0x2C; tail 0x0040A000 */
    cd_ebp_lea(0x007BD8A4u, -0x2C, 0x0040A000u);
}

void sub_007BD8AC(void) {
    /* ecx = *(ebp - 0x48); tail 0x0040A000 */
    cd_ebp_load(0x007BD8ACu, -0x48, 0x0040A000u);
}

void sub_007BD8B4(void) {
    /* ecx = *(ebp - 0x4C); tail 0x0040A000 */
    cd_ebp_load(0x007BD8B4u, -0x4C, 0x0040A000u);
}

void sub_007BD8BC(void) {
    /* ecx = ebp - 0x2C; tail 0x0040A000 */
    cd_ebp_lea(0x007BD8BCu, -0x2C, 0x0040A000u);
}

void sub_007BD8C4(void) {
    /* ecx = ebp - 0x44; tail 0x0040A000 */
    cd_ebp_lea(0x007BD8C4u, -0x44, 0x0040A000u);
}

void sub_007BD8CC(void) {
    /* ecx = *(ebp - 0x4C); tail 0x0040A000 */
    cd_ebp_load(0x007BD8CCu, -0x4C, 0x0040A000u);
}

void sub_007BD8D4(void) {
    /* ecx = *(ebp - 0x48); tail 0x0040A000 */
    cd_ebp_load(0x007BD8D4u, -0x48, 0x0040A000u);
}

void sub_007BD8DC(void) {
    /* GS cookies [edx - 0x58] and [edx - 0x8] from [edx + 0xC], eax += 0, vtable 0x008475A8, tail deleting destructor */
    cd_gs_cookie2(0x007BD8DCu, 0xC, -0x58, 0, -0x8, 0x008475A8u);
}

void sub_007BD910(void) {
    /* ecx = *(ebp - 0x10); tail 0x005E3540 */
    cd_ebp_load(0x007BD910u, -0x10, 0x005E3540u);
}

void sub_007BD918(void) {
    uint32_t _cf = 0;
    int _df = 1;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    uint32_t _itail_tgt = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x007BD918u);

L_007BD918:
    ecx = MEM32(ebp + (-0x10)); /* 0x007BD918: mov ecx, dword ptr [ebp - 0x10] */
    _flag_a = (uint32_t)(ecx); _flag_b = (uint32_t)(0x58u);
    _cf = (uint32_t)CMP_B(_flag_a, _flag_b);
    ecx = ecx - 0x58u; /* 0x007BD91B: sub ecx, 0x58 */
    _flag_k = FK_CMP;
    { _itail_tgt = (uint32_t)(MEM32(0x7CC434)); goto _ljump; }
    { RECOMP_REGS_OUT(); return; } /* end of function */
  _ljump:
    switch (_itail_tgt) {
      default: RECOMP_ITAIL(_itail_tgt); { RECOMP_REGS_OUT(); return; }
    }
    RECOMP_REGS_OUT();
}

void sub_007BD924(void) {
    uint32_t _cf = 0;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x007BD924u);
    ecx = MEM32(ebp + (-0x10)); /* 0x007BD924: mov ecx, dword ptr [ebp - 0x10] */
    _flag_a = (uint32_t)(ecx); _flag_b = (uint32_t)(0x60u);
    _cf = (uint32_t)CMP_B(_flag_a, _flag_b);
    ecx = ecx - 0x60u; /* 0x007BD927: sub ecx, 0x60 */
    _flag_k = FK_CMP;
    RECOMP_ITAIL(0x0053BD90u); { RECOMP_REGS_OUT(); return; }
}

void sub_007BD92F(void) {
    /* GS cookie [edx - 0x14] from [edx + 0xC], vtable 0x00847618, tail deleting destructor */
    cd_gs_cookie(0x007BD92Fu, 0xC, -0x14, 0x00847618u);
}

void sub_007BD950(void) {
    /* ecx = ebp - 0x38; tail 0x005CD8D0 */
    cd_ebp_lea(0x007BD950u, -0x38, 0x005CD8D0u);
}

void sub_007BD958(void) {
    /* ecx = ebp - 0x38; tail 0x005CD940 */
    cd_ebp_lea(0x007BD958u, -0x38, 0x005CD940u);
}

void sub_007BD960(void) {
    /* GS cookie [edx - 0x3C] from [edx + 0xC], vtable 0x00847654, tail deleting destructor */
    cd_gs_cookie(0x007BD960u, 0xC, -0x3C, 0x00847654u);
}

void sub_007BD980(void) {
    /* ecx = *(ebp - 0x34); tail 0x00558880 */
    cd_ebp_load(0x007BD980u, -0x34, 0x00558880u);
}

void sub_007BD988(void) {
    uint32_t _cf = 0;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x007BD988u);
    ecx = MEM32(ebp + (-0x34)); /* 0x007BD988: mov ecx, dword ptr [ebp - 0x34] */
    _flag_a = (uint32_t)(ecx); _flag_b = (uint32_t)(0x18u);
    _cf = (uint32_t)((uint32_t)(_flag_a + _flag_b) < (uint32_t)_flag_a);
    ecx = ecx + 0x18u; /* 0x007BD98B: add ecx, 0x18 */
    _flag_k = FK_ADD;
    RECOMP_ITAIL(0x00558880u); { RECOMP_REGS_OUT(); return; }
}

void sub_007BD993(void) {
    uint32_t _cf = 0;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x007BD993u);
    ecx = MEM32(ebp + (-0x34)); /* 0x007BD993: mov ecx, dword ptr [ebp - 0x34] */
    _flag_a = (uint32_t)(ecx); _flag_b = (uint32_t)(0x30u);
    _cf = (uint32_t)((uint32_t)(_flag_a + _flag_b) < (uint32_t)_flag_a);
    ecx = ecx + 0x30u; /* 0x007BD996: add ecx, 0x30 */
    _flag_k = FK_ADD;
    RECOMP_ITAIL(0x00558880u); { RECOMP_REGS_OUT(); return; }
}

void sub_007BD99E(void) {
    /* ecx = *(ebp - 0x2C); tail 0x0040A000 */
    cd_ebp_load(0x007BD99Eu, -0x2C, 0x0040A000u);
}

void sub_007BD9A6(void) {
    /* ecx = *(ebp - 0x30); tail 0x0040A000 */
    cd_ebp_load(0x007BD9A6u, -0x30, 0x0040A000u);
}

void sub_007BD9AE(void) {
    /* ecx = ebp - 0x28; tail 0x0040A000 */
    cd_ebp_lea(0x007BD9AEu, -0x28, 0x0040A000u);
}

void sub_007BD9B6(void) {
    /* GS cookies [edx - 0x34] and [edx - 0x4] from [edx + 0xC], eax += 0, vtable 0x008476BC, tail deleting destructor */
    cd_gs_cookie2(0x007BD9B6u, 0xC, -0x34, 0, -0x4, 0x008476BCu);
}

void sub_007BD9E0(void) {
    /* ecx = *(ebp - 0x10); tail 0x00558880 */
    cd_ebp_load(0x007BD9E0u, -0x10, 0x00558880u);
}

void sub_007BD9E8(void) {
    uint32_t _cf = 0;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x007BD9E8u);
    ecx = MEM32(ebp + (-0x10)); /* 0x007BD9E8: mov ecx, dword ptr [ebp - 0x10] */
    _flag_a = (uint32_t)(ecx); _flag_b = (uint32_t)(0x18u);
    _cf = (uint32_t)((uint32_t)(_flag_a + _flag_b) < (uint32_t)_flag_a);
    ecx = ecx + 0x18u; /* 0x007BD9EB: add ecx, 0x18 */
    _flag_k = FK_ADD;
    RECOMP_ITAIL(0x00558880u); { RECOMP_REGS_OUT(); return; }
}

void sub_007BD9F3(void) {
    uint32_t _cf = 0;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x007BD9F3u);
    ecx = MEM32(ebp + (-0x10)); /* 0x007BD9F3: mov ecx, dword ptr [ebp - 0x10] */
    _flag_a = (uint32_t)(ecx); _flag_b = (uint32_t)(0x30u);
    _cf = (uint32_t)((uint32_t)(_flag_a + _flag_b) < (uint32_t)_flag_a);
    ecx = ecx + 0x30u; /* 0x007BD9F6: add ecx, 0x30 */
    _flag_k = FK_ADD;
    RECOMP_ITAIL(0x00558880u); { RECOMP_REGS_OUT(); return; }
}

void sub_007BD9FE(void) {
    /* GS cookie [edx - 0x10] from [edx + 0xC], vtable 0x00847710, tail deleting destructor */
    cd_gs_cookie(0x007BD9FEu, 0xC, -0x10, 0x00847710u);
}

void sub_007BDA20(void) {
    /* ecx = ebp - 0x28; tail 0x00558880 */
    cd_ebp_lea(0x007BDA20u, -0x28, 0x00558880u);
}

void sub_007BDA28(void) {
    /* ecx = ebp - 0x28; tail 0x00558880 */
    cd_ebp_lea(0x007BDA28u, -0x28, 0x00558880u);
}

void sub_007BDA30(void) {
    /* GS cookies [edx - 0x34] and [edx - 0x4] from [edx + 0xC], eax += 0, vtable 0x0084774C, tail deleting destructor */
    cd_gs_cookie2(0x007BDA30u, 0xC, -0x34, 0, -0x4, 0x0084774Cu);
}

void sub_007BDA60(void) {
    /* ecx = ebp - 0x44; tail 0x00558880 */
    cd_ebp_lea(0x007BDA60u, -0x44, 0x00558880u);
}

void sub_007BDA68(void) {
    /* ecx = ebp - 0x2C; tail 0x0040A000 */
    cd_ebp_lea(0x007BDA68u, -0x2C, 0x0040A000u);
}

void sub_007BDA70(void) {
    /* ecx = ebp - 0x5C; tail 0x00558880 */
    cd_ebp_lea(0x007BDA70u, -0x5C, 0x00558880u);
}

void sub_007BDA78(void) {
    /* ecx = ebp - 0x44; tail 0x00558880 */
    cd_ebp_lea(0x007BDA78u, -0x44, 0x00558880u);
}

void sub_007BDA80(void) {
    /* GS cookies [edx - 0x68] and [edx - 0x8] from [edx + 0xC], eax += 0, vtable 0x00847780, tail deleting destructor */
    cd_gs_cookie2(0x007BDA80u, 0xC, -0x68, 0, -0x8, 0x00847780u);
}

void sub_007BDAB0(void) {
    /* ecx = ebp - 0x44; tail 0x00558880 */
    cd_ebp_lea(0x007BDAB0u, -0x44, 0x00558880u);
}

void sub_007BDAB8(void) {
    /* ecx = ebp - 0x5C; tail 0x0040A000 */
    cd_ebp_lea(0x007BDAB8u, -0x5C, 0x0040A000u);
}

void sub_007BDAC0(void) {
    /* ecx = ebp - 0x2C; tail 0x00558880 */
    cd_ebp_lea(0x007BDAC0u, -0x2C, 0x00558880u);
}

void sub_007BDAC8(void) {
    /* ecx = ebp - 0x44; tail 0x00558880 */
    cd_ebp_lea(0x007BDAC8u, -0x44, 0x00558880u);
}

void sub_007BDAD0(void) {
    /* GS cookies [edx - 0x68] and [edx - 0x8] from [edx - 0x64], eax += 0xC, vtable 0x008477C4, tail deleting destructor */
    cd_gs_cookie2(0x007BDAD0u, -0x64, -0x68, 0xC, -0x8, 0x008477C4u);
}

void sub_007BDB00(void) {
    /* ecx = ebp - 0xBC; tail 0x00429F40 */
    cd_ebp_lea(0x007BDB00u, -0xBC, 0x00429F40u);
}

void sub_007BDB0B(void) {
    /* ecx = ebp - 0x8C; tail 0x00558880 */
    cd_ebp_lea(0x007BDB0Bu, -0x8C, 0x00558880u);
}

void sub_007BDB16(void) {
    /* ecx = ebp - 0x74; tail 0x00558880 */
    cd_ebp_lea(0x007BDB16u, -0x74, 0x00558880u);
}

void sub_007BDB1E(void) {
    /* ecx = ebp - 0x5C; tail 0x00558880 */
    cd_ebp_lea(0x007BDB1Eu, -0x5C, 0x00558880u);
}

void sub_007BDB26(void) {
    /* ecx = ebp - 0x44; tail 0x00558880 */
    cd_ebp_lea(0x007BDB26u, -0x44, 0x00558880u);
}

void sub_007BDB2E(void) {
    /* ecx = ebp - 0xA4; tail 0x0040A000 */
    cd_ebp_lea(0x007BDB2Eu, -0xA4, 0x0040A000u);
}

void sub_007BDB39(void) {
    /* ecx = ebp - 0x8C; tail 0x0040A000 */
    cd_ebp_lea(0x007BDB39u, -0x8C, 0x0040A000u);
}

void sub_007BDB44(void) {
    /* ecx = *(ebp - 0xA8); tail 0x0040A000 */
    cd_ebp_load(0x007BDB44u, -0xA8, 0x0040A000u);
}

void sub_007BDB4F(void) {
    /* ecx = ebp - 0x2C; tail 0x0040A000 */
    cd_ebp_lea(0x007BDB4Fu, -0x2C, 0x0040A000u);
}

void sub_007BDB57(void) {
    /* ecx = ebp - 0x74; tail 0x0040A000 */
    cd_ebp_lea(0x007BDB57u, -0x74, 0x0040A000u);
}

void sub_007BDB5F(void) {
    /* GS cookies [edx - 0xC8] and [edx - 0x8] from [edx - 0xC4], eax += 0xC, vtable 0x00847808, tail deleting destructor */
    cd_gs_cookie2(0x007BDB5Fu, -0xC4, -0xC8, 0xC, -0x8, 0x00847808u);
}

void sub_007BDB90(void) {
    /* ecx = ebp - 0x58; tail 0x00558880 */
    cd_ebp_lea(0x007BDB90u, -0x58, 0x00558880u);
}

void sub_007BDB98(void) {
    /* ecx = ebp - 0x40; tail 0x00558880 */
    cd_ebp_lea(0x007BDB98u, -0x40, 0x00558880u);
}

void sub_007BDBA0(void) {
    /* ecx = ebp - 0x70; tail 0x00558880 */
    cd_ebp_lea(0x007BDBA0u, -0x70, 0x00558880u);
}

void sub_007BDBA8(void) {
    /* ecx = ebp - 0x58; tail 0x00558880 */
    cd_ebp_lea(0x007BDBA8u, -0x58, 0x00558880u);
}

void sub_007BDBB0(void) {
    /* ecx = ebp - 0x28; tail 0x0040A000 */
    cd_ebp_lea(0x007BDBB0u, -0x28, 0x0040A000u);
}

void sub_007BDBB8(void) {
    /* ecx = ebp - 0x40; tail 0x0040A000 */
    cd_ebp_lea(0x007BDBB8u, -0x40, 0x0040A000u);
}

void sub_007BDBC0(void) {
    /* GS cookies [edx - 0x74] and [edx - 0x4] from [edx + 0xC], eax += 0, vtable 0x00847898, tail deleting destructor */
    cd_gs_cookie2(0x007BDBC0u, 0xC, -0x74, 0, -0x4, 0x00847898u);
}

void sub_007BDBF0(void) {
    /* ecx = *(ebp - 0x68); tail 0x0040A000 */
    cd_ebp_load(0x007BDBF0u, -0x68, 0x0040A000u);
}

void sub_007BDBF8(void) {
    /* ecx = ebp - 0x2C; tail 0x0040A000 */
    cd_ebp_lea(0x007BDBF8u, -0x2C, 0x0040A000u);
}

void sub_007BDC00(void) {
    /* ecx = *(ebp - 0x68); tail 0x0040A000 */
    cd_ebp_load(0x007BDC00u, -0x68, 0x0040A000u);
}

void sub_007BDC08(void) {
    /* ecx = ebp - 0x5C; tail 0x0040A000 */
    cd_ebp_lea(0x007BDC08u, -0x5C, 0x0040A000u);
}

void sub_007BDC10(void) {
    /* ecx = ebp - 0x44; tail 0x0040A000 */
    cd_ebp_lea(0x007BDC10u, -0x44, 0x0040A000u);
}

void sub_007BDC18(void) {
    /* GS cookies [edx - 0x70] and [edx - 0x8] from [edx - 0x6C], eax += 0xC, vtable 0x00847908, tail deleting destructor */
    cd_gs_cookie2(0x007BDC18u, -0x6C, -0x70, 0xC, -0x8, 0x00847908u);
}

void sub_007BDC40(void) {
    uint32_t _cf = 0;
    int _df = 1;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    uint32_t _itail_tgt = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x007BDC40u);

L_007BDC40:
    eax = MEM32(ebp + (-0xB4)); /* 0x007BDC40: mov eax, dword ptr [ebp - 0xb4] */
    _flag_a = (uint32_t)(eax); _flag_b = (uint32_t)(1);
    eax = eax & 1; /* 0x007BDC46: and eax, 1 */
    _cf = 0;
    _flag_k = FK_TEST;
    if (TEST_Z(_flag_a, _flag_b)) goto L_007BDC61; /* 0x007BDC49: je 0x7bdc61 */
L_007BDC4F:
    _flag_a = (uint32_t)(MEM32(ebp + (-0xB4))); _flag_b = (uint32_t)(0xFFFFFFFEu);
    MEM32(ebp + (-0xB4)) = MEM32(ebp + (-0xB4)) & 0xFFFFFFFEu; /* 0x007BDC4F: and dword ptr [ebp - 0xb4], 0xfffffffe */
    _cf = 0;
    _flag_k = FK_TEST;
    ecx = MEM32(ebp + (-0xBC)); /* 0x007BDC56: mov ecx, dword ptr [ebp - 0xbc] */
    goto L_0040A000; /* 0x007BDC5C: jmp 0x40a000 */
L_007BDC61:
    RECOMP_FLAGS_OUT(); esp += 4; { RECOMP_REGS_OUT(); return; } /* 0x007BDC61: ret  */
    L_0040A000: RECOMP_ITAIL(0x0040A000u); { RECOMP_REGS_OUT(); return; }
    RECOMP_REGS_OUT();
}

void sub_007BDC62(void) {
    /* ecx = *(ebp - 0xA4); tail 0x0040A000 */
    cd_ebp_load(0x007BDC62u, -0xA4, 0x0040A000u);
}

void sub_007BDC6D(void) {
    /* ecx = ebp - 0x58; tail 0x0040A000 */
    cd_ebp_lea(0x007BDC6Du, -0x58, 0x0040A000u);
}

void sub_007BDC75(void) {
    /* ecx = *(ebp - 0xA4); tail 0x0040A000 */
    cd_ebp_load(0x007BDC75u, -0xA4, 0x0040A000u);
}

void sub_007BDC80(void) {
    /* ecx = ebp - 0x70; tail 0x0040A000 */
    cd_ebp_lea(0x007BDC80u, -0x70, 0x0040A000u);
}

void sub_007BDC88(void) {
    /* ecx = ebp - 0xB0; tail 0x00429F40 */
    cd_ebp_lea(0x007BDC88u, -0xB0, 0x00429F40u);
}

void sub_007BDC93(void) {
    /* ecx = ebp - 0x40; tail 0x0040A000 */
    cd_ebp_lea(0x007BDC93u, -0x40, 0x0040A000u);
}

void sub_007BDC9B(void) {
    /* ecx = ebp - 0x28; tail 0x0040A000 */
    cd_ebp_lea(0x007BDC9Bu, -0x28, 0x0040A000u);
}

void sub_007BDCA3(void) {
    /* ecx = ebp - 0x88; tail 0x0040A000 */
    cd_ebp_lea(0x007BDCA3u, -0x88, 0x0040A000u);
}

void sub_007BDCAE(void) {
    /* ecx = ebp - 0xA0; tail 0x0040A000 */
    cd_ebp_lea(0x007BDCAEu, -0xA0, 0x0040A000u);
}

void sub_007BDCB9(void) {
    /* ecx = ebp - 0x28; tail 0x0040A000 */
    cd_ebp_lea(0x007BDCB9u, -0x28, 0x0040A000u);
}

void sub_007BDCC1(void) {
    /* ecx = ebp - 0x40; tail 0x0040A000 */
    cd_ebp_lea(0x007BDCC1u, -0x40, 0x0040A000u);
}

void sub_007BDCC9(void) {
    /* GS cookies [edx - 0xC0] and [edx - 0x4] from [edx + 0xC], eax += 0, vtable 0x00847958, tail deleting destructor */
    cd_gs_cookie2(0x007BDCC9u, 0xC, -0xC0, 0, -0x4, 0x00847958u);
}

void sub_007BDD00(void) {
    /* ecx = *(ebp - 0x54); tail 0x0040A000 */
    cd_ebp_load(0x007BDD00u, -0x54, 0x0040A000u);
}

void sub_007BDD08(void) {
    /* ecx = *(ebp - 0x5C); tail 0x0040A000 */
    cd_ebp_load(0x007BDD08u, -0x5C, 0x0040A000u);
}

void sub_007BDD10(void) {
    /* ecx = *(ebp - 0x5C); tail 0x0040A000 */
    cd_ebp_load(0x007BDD10u, -0x5C, 0x0040A000u);
}

void sub_007BDD18(void) {
    /* ecx = *(ebp - 0x54); tail 0x0040A000 */
    cd_ebp_load(0x007BDD18u, -0x54, 0x0040A000u);
}

void sub_007BDD20(void) {
    /* GS cookies [edx - 0x9C] and [edx - 0x4] from [edx + 0xC], eax += 0, vtable 0x008479E0, tail deleting destructor */
    cd_gs_cookie2(0x007BDD20u, 0xC, -0x9C, 0, -0x4, 0x008479E0u);
}

void sub_007BDD50(void) {
    /* ecx = ebp - 0xA4; tail 0x0040A000 */
    cd_ebp_lea(0x007BDD50u, -0xA4, 0x0040A000u);
}

void sub_007BDD5B(void) {
    /* ecx = ebp - 0x11C; tail 0x0040A000 */
    cd_ebp_lea(0x007BDD5Bu, -0x11C, 0x0040A000u);
}

void sub_007BDD66(void) {
    /* ecx = ebp - 0x8C; tail 0x0040A000 */
    cd_ebp_lea(0x007BDD66u, -0x8C, 0x0040A000u);
}

void sub_007BDD71(void) {
    /* ecx = ebp - 0x11C; tail 0x0040A000 */
    cd_ebp_lea(0x007BDD71u, -0x11C, 0x0040A000u);
}

void sub_007BDD7C(void) {
    /* ecx = *(ebp - 0x138); tail 0x0040A000 */
    cd_ebp_load(0x007BDD7Cu, -0x138, 0x0040A000u);
}
