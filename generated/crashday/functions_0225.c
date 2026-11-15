#define RECOMP_GENERATED_CODE

#include "functions.h"
#include "crashday_thunks.h"

void sub_007B15F2(void) {
    /* ecx = ebp - 0x6C; tail 0x00419790 */
    cd_ebp_lea(0x007B15F2u, -0x6C, 0x00419790u);
}

void sub_007B15FA(void) {
    /* ecx = ebp - 0x28; tail 0x0040A000 */
    cd_ebp_lea(0x007B15FAu, -0x28, 0x0040A000u);
}

void sub_007B1602(void) {
    /* ecx = ebp - 0x48; tail 0x0040A000 */
    cd_ebp_lea(0x007B1602u, -0x48, 0x0040A000u);
}

void sub_007B160A(void) {
    /* ecx = ebp - 0xBC; tail 0x0041A4B0 */
    cd_ebp_lea(0x007B160Au, -0xBC, 0x0041A4B0u);
}

void sub_007B1615(void) {
    /* ecx = *(ebp - 0xB0); tail 0x005F3D00 */
    cd_ebp_load(0x007B1615u, -0xB0, 0x005F3D00u);
}

void sub_007B1620(void) {
    /* ecx = ebp - 0x1C; tail 0x00419790 */
    cd_ebp_lea(0x007B1620u, -0x1C, 0x00419790u);
}

void sub_007B1628(void) {
    /* ecx = ebp - 0x30; tail 0x005F3D00 */
    cd_ebp_lea(0x007B1628u, -0x30, 0x005F3D00u);
}

void sub_007B1630(void) {
    /* ecx = ebp - 0xA0; tail 0x005F3D00 */
    cd_ebp_lea(0x007B1630u, -0xA0, 0x005F3D00u);
}

void sub_007B163B(void) {
    /* ecx = ebp - 0x8C; tail 0x00419790 */
    cd_ebp_lea(0x007B163Bu, -0x8C, 0x00419790u);
}

void sub_007B1646(void) {
    /* ecx = ebp - 0x1C; tail 0x00419790 */
    cd_ebp_lea(0x007B1646u, -0x1C, 0x00419790u);
}

void sub_007B164E(void) {
    uint32_t _cf = 0;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x007B164Eu);
    ecx = MEM32(ebp + (-0xCC)); /* 0x007B164E: mov ecx, dword ptr [ebp - 0xcc] */
    _flag_a = (uint32_t)(ecx); _flag_b = (uint32_t)(0x14u);
    _cf = (uint32_t)((uint32_t)(_flag_a + _flag_b) < (uint32_t)_flag_a);
    ecx = ecx + 0x14u; /* 0x007B1654: add ecx, 0x14 */
    _flag_k = FK_ADD;
    RECOMP_ITAIL(0x00419790u); { RECOMP_REGS_OUT(); return; }
}

void sub_007B165C(void) {
    /* ecx = ebp - 0x1C; tail 0x00419790 */
    cd_ebp_lea(0x007B165Cu, -0x1C, 0x00419790u);
}

void sub_007B1664(void) {
    /* GS cookies [edx - 0xD0] and [edx - 0x4] from [edx + 0xC], eax += 0, vtable 0x0083AF78, tail deleting destructor */
    cd_gs_cookie2(0x007B1664u, 0xC, -0xD0, 0, -0x4, 0x0083AF78u);
}

void sub_007B1690(void) {
    /* ecx = ebp - 0x28; tail 0x0040A000 */
    cd_ebp_lea(0x007B1690u, -0x28, 0x0040A000u);
}

void sub_007B1698(void) {
    uint32_t _cf = 0;
    int _df = 1;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    uint32_t _itail_tgt = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x007B1698u);

L_007B1698:
    eax = MEM32(ebp + (-0x74)); /* 0x007B1698: mov eax, dword ptr [ebp - 0x74] */
    _flag_a = (uint32_t)(eax); _flag_b = (uint32_t)(1);
    eax = eax & 1; /* 0x007B169B: and eax, 1 */
    _cf = 0;
    _flag_k = FK_TEST;
    if (TEST_Z(_flag_a, _flag_b)) goto L_007B16B0; /* 0x007B169E: je 0x7b16b0 */
L_007B16A4:
    _flag_a = (uint32_t)(MEM32(ebp + (-0x74))); _flag_b = (uint32_t)(0xFFFFFFFEu);
    MEM32(ebp + (-0x74)) = MEM32(ebp + (-0x74)) & 0xFFFFFFFEu; /* 0x007B16A4: and dword ptr [ebp - 0x74], 0xfffffffe */
    _cf = 0;
    _flag_k = FK_TEST;
    ecx = MEM32(ebp + (-0x78)); /* 0x007B16A8: mov ecx, dword ptr [ebp - 0x78] */
    goto L_0040A000; /* 0x007B16AB: jmp 0x40a000 */
L_007B16B0:
    RECOMP_FLAGS_OUT(); esp += 4; { RECOMP_REGS_OUT(); return; } /* 0x007B16B0: ret  */
    L_0040A000: RECOMP_ITAIL(0x0040A000u); { RECOMP_REGS_OUT(); return; }
    RECOMP_REGS_OUT();
}

void sub_007B16B1(void) {
    /* ecx = ebp - 0x28; tail 0x0040A000 */
    cd_ebp_lea(0x007B16B1u, -0x28, 0x0040A000u);
}

void sub_007B16B9(void) {
    /* ecx = ebp - 0x40; tail 0x0040A000 */
    cd_ebp_lea(0x007B16B9u, -0x40, 0x0040A000u);
}

void sub_007B16C1(void) {
    /* ecx = ebp - 0x58; tail 0x0040A000 */
    cd_ebp_lea(0x007B16C1u, -0x58, 0x0040A000u);
}

void sub_007B16C9(void) {
    /* ecx = ebp - 0x28; tail 0x0040A000 */
    cd_ebp_lea(0x007B16C9u, -0x28, 0x0040A000u);
}

void sub_007B16D1(void) {
    /* GS cookies [edx - 0x7C] and [edx - 0x4] from [edx + 0xC], eax += 0, vtable 0x0083B060, tail deleting destructor */
    cd_gs_cookie2(0x007B16D1u, 0xC, -0x7C, 0, -0x4, 0x0083B060u);
}

void sub_007B1700(void) {
    uint32_t _cf = 0;
    int _df = 1;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    uint32_t _itail_tgt = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x007B1700u);

L_007B1700:
    eax = MEM32(ebp + (-0x10)); /* 0x007B1700: mov eax, dword ptr [ebp - 0x10] */
    _flag_a = (uint32_t)(eax); _flag_b = (uint32_t)(1);
    eax = eax & 1; /* 0x007B1703: and eax, 1 */
    _cf = 0;
    _flag_k = FK_TEST;
    if (TEST_Z(_flag_a, _flag_b)) goto L_007B171C; /* 0x007B1706: je 0x7b171c */
L_007B170C:
    _flag_a = (uint32_t)(MEM32(ebp + (-0x10))); _flag_b = (uint32_t)(0xFFFFFFFEu);
    MEM32(ebp + (-0x10)) = MEM32(ebp + (-0x10)) & 0xFFFFFFFEu; /* 0x007B170C: and dword ptr [ebp - 0x10], 0xfffffffe */
    _cf = 0;
    _flag_k = FK_TEST;
    ecx = MEM32(ebp + (-0x14)); /* 0x007B1710: mov ecx, dword ptr [ebp - 0x14] */
    _flag_a = (uint32_t)(ecx); _flag_b = (uint32_t)(0x78u);
    _cf = (uint32_t)((uint32_t)(_flag_a + _flag_b) < (uint32_t)_flag_a);
    ecx = ecx + 0x78u; /* 0x007B1713: add ecx, 0x78 */
    _flag_k = FK_ADD;
    { _itail_tgt = (uint32_t)(MEM32(0x7CC3F4)); goto _ljump; }
L_007B171C:
    RECOMP_FLAGS_OUT(); esp += 4; { RECOMP_REGS_OUT(); return; } /* 0x007B171C: ret  */
  _ljump:
    switch (_itail_tgt) {
      default: RECOMP_ITAIL(_itail_tgt); { RECOMP_REGS_OUT(); return; }
    }
    RECOMP_REGS_OUT();
}

void sub_007B171D(void) {
    uint32_t _cf = 0;
    int _df = 1;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    uint32_t _itail_tgt = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x007B171Du);

L_007B171D:
    ecx = MEM32(ebp + (-0x14)); /* 0x007B171D: mov ecx, dword ptr [ebp - 0x14] */
    _flag_a = (uint32_t)(ecx); _flag_b = (uint32_t)(0x20u);
    _cf = (uint32_t)((uint32_t)(_flag_a + _flag_b) < (uint32_t)_flag_a);
    ecx = ecx + 0x20u; /* 0x007B1720: add ecx, 0x20 */
    _flag_k = FK_ADD;
    { _itail_tgt = (uint32_t)(MEM32(0x7CC434)); goto _ljump; }
    { RECOMP_REGS_OUT(); return; } /* end of function */
  _ljump:
    switch (_itail_tgt) {
      default: RECOMP_ITAIL(_itail_tgt); { RECOMP_REGS_OUT(); return; }
    }
    RECOMP_REGS_OUT();
}

void sub_007B1729(void) {
    uint32_t _cf = 0;
    int _df = 1;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    uint32_t _itail_tgt = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x007B1729u);

L_007B1729:
    ecx = MEM32(ebp + (-0x18)); /* 0x007B1729: mov ecx, dword ptr [ebp - 0x18] */
    { _itail_tgt = (uint32_t)(MEM32(0x7CC3D0)); goto _ljump; }
    { RECOMP_REGS_OUT(); return; } /* end of function */
  _ljump:
    switch (_itail_tgt) {
      default: RECOMP_ITAIL(_itail_tgt); { RECOMP_REGS_OUT(); return; }
    }
    RECOMP_REGS_OUT();
}

void sub_007B1732(void) {
    uint32_t _cf = 0;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x007B1732u);
    ecx = MEM32(ebp + (-0x14)); /* 0x007B1732: mov ecx, dword ptr [ebp - 0x14] */
    _flag_a = (uint32_t)(ecx); _flag_b = (uint32_t)(0x18u);
    _cf = (uint32_t)((uint32_t)(_flag_a + _flag_b) < (uint32_t)_flag_a);
    ecx = ecx + 0x18u; /* 0x007B1735: add ecx, 0x18 */
    _flag_k = FK_ADD;
    RECOMP_ITAIL(0x0053BD90u); { RECOMP_REGS_OUT(); return; }
}

void sub_007B173D(void) {
    /* GS cookie [edx - 0x18] from [edx + 0xC], vtable 0x0083B0B4, tail deleting destructor */
    cd_gs_cookie(0x007B173Du, 0xC, -0x18, 0x0083B0B4u);
}

void sub_007B1760(void) {
    /* GS cookie [edx - 0x1C] from [edx + 0xC], vtable 0x0083B0F8, tail deleting destructor */
    cd_gs_cookie(0x007B1760u, 0xC, -0x1C, 0x0083B0F8u);
}

void sub_007B1780(void) {
    /* GS cookie [edx - 0x18] from [edx + 0xC], vtable 0x0083B150, tail deleting destructor */
    cd_gs_cookie(0x007B1780u, 0xC, -0x18, 0x0083B150u);
}

void sub_007B17A0(void) {
    /* ecx = *(ebp - 0x14); tail 0x0040A000 */
    cd_ebp_load(0x007B17A0u, -0x14, 0x0040A000u);
}

void sub_007B17A8(void) {
    uint32_t _cf = 0;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x007B17A8u);
    ecx = MEM32(ebp + (-0x14)); /* 0x007B17A8: mov ecx, dword ptr [ebp - 0x14] */
    _flag_a = (uint32_t)(ecx); _flag_b = (uint32_t)(0x18u);
    _cf = (uint32_t)((uint32_t)(_flag_a + _flag_b) < (uint32_t)_flag_a);
    ecx = ecx + 0x18u; /* 0x007B17AB: add ecx, 0x18 */
    _flag_k = FK_ADD;
    RECOMP_ITAIL(0x0040A000u); { RECOMP_REGS_OUT(); return; }
}

void sub_007B17B3(void) {
    /* GS cookie [edx - 0x18] from [edx + 0xC], vtable 0x0083B1A8, tail deleting destructor */
    cd_gs_cookie(0x007B17B3u, 0xC, -0x18, 0x0083B1A8u);
}

void sub_007B17D0(void) {
    uint32_t _cf = 0;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x007B17D0u);
    ecx = MEM32(ebp + (-0x14)); /* 0x007B17D0: mov ecx, dword ptr [ebp - 0x14] */
    _flag_a = (uint32_t)(ecx); _flag_b = (uint32_t)(8);
    _cf = (uint32_t)((uint32_t)(_flag_a + _flag_b) < (uint32_t)_flag_a);
    ecx = ecx + 8; /* 0x007B17D3: add ecx, 8 */
    _flag_k = FK_ADD;
    RECOMP_ITAIL(0x005E3440u); { RECOMP_REGS_OUT(); return; }
}

void sub_007B17DB(void) {
    /* GS cookie [edx - 0x18] from [edx + 0xC], vtable 0x0083B1DC, tail deleting destructor */
    cd_gs_cookie(0x007B17DBu, 0xC, -0x18, 0x0083B1DCu);
}

void sub_007B1800(void) {
    /* tail 0x00409980 */
    cd_tail(0x007B1800u, 0x00409980u);
}

void sub_007B1805(void) {
    /* ecx = *(ebp + 0x8); tail 0x00441610 */
    cd_ebp_load(0x007B1805u, 0x8, 0x00441610u);
}

void sub_007B180D(void) {
    uint32_t _cf = 0;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x007B180Du);
    ecx = MEM32(ebp + 0x8); /* 0x007B180D: mov ecx, dword ptr [ebp + 8] */
    _flag_a = (uint32_t)(ecx); _flag_b = (uint32_t)(0x48u);
    _cf = (uint32_t)((uint32_t)(_flag_a + _flag_b) < (uint32_t)_flag_a);
    ecx = ecx + 0x48u; /* 0x007B1810: add ecx, 0x48 */
    _flag_k = FK_ADD;
    RECOMP_ITAIL(0x00419790u); { RECOMP_REGS_OUT(); return; }
}

void sub_007B1818(void) {
    /* tail 0x00409980 */
    cd_tail(0x007B1818u, 0x00409980u);
}

void sub_007B181D(void) {
    /* ecx = *(ebp + 0x8); tail 0x00441610 */
    cd_ebp_load(0x007B181Du, 0x8, 0x00441610u);
}

void sub_007B1825(void) {
    uint32_t _cf = 0;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x007B1825u);
    ecx = MEM32(ebp + 0x8); /* 0x007B1825: mov ecx, dword ptr [ebp + 8] */
    _flag_a = (uint32_t)(ecx); _flag_b = (uint32_t)(0x48u);
    _cf = (uint32_t)((uint32_t)(_flag_a + _flag_b) < (uint32_t)_flag_a);
    ecx = ecx + 0x48u; /* 0x007B1828: add ecx, 0x48 */
    _flag_k = FK_ADD;
    RECOMP_ITAIL(0x00419790u); { RECOMP_REGS_OUT(); return; }
}

void sub_007B1830(void) {
    /* GS cookie [edx - 0x10] from [edx + 0xC], vtable 0x0083B208, tail deleting destructor */
    cd_gs_cookie(0x007B1830u, 0xC, -0x10, 0x0083B208u);
}

void sub_007B1850(void) {
    /* ecx = *(ebp - 0x10); tail 0x005EC870 */
    cd_ebp_load(0x007B1850u, -0x10, 0x005EC870u);
}

void sub_007B1858(void) {
    /* ecx = *(ebp - 0x10); tail 0x005EC940 */
    cd_ebp_load(0x007B1858u, -0x10, 0x005EC940u);
}

void sub_007B1860(void) {
    uint32_t _cf = 0;
    int _df = 1;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    uint32_t _itail_tgt = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x007B1860u);

L_007B1860:
    ecx = MEM32(ebp + (-0x10)); /* 0x007B1860: mov ecx, dword ptr [ebp - 0x10] */
    { _itail_tgt = (uint32_t)(MEM32(0x7CC278)); goto _ljump; }
    { RECOMP_REGS_OUT(); return; } /* end of function */
  _ljump:
    switch (_itail_tgt) {
      default: RECOMP_ITAIL(_itail_tgt); { RECOMP_REGS_OUT(); return; }
    }
    RECOMP_REGS_OUT();
}

void sub_007B1869(void) {
    /* GS cookie [edx - 0xC] from [edx + 0xC], vtable 0x0083B25C, tail deleting destructor */
    cd_gs_cookie(0x007B1869u, 0xC, -0xC, 0x0083B25Cu);
}

void sub_007B1890(void) {
    uint32_t _cf = 0;
    int _df = 1;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    uint32_t _itail_tgt = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x007B1890u);

L_007B1890:
    ecx = MEM32(ebp + (-0x10)); /* 0x007B1890: mov ecx, dword ptr [ebp - 0x10] */
    _flag_a = (uint32_t)(ecx); _flag_b = (uint32_t)(0x58u);
    _cf = (uint32_t)CMP_B(_flag_a, _flag_b);
    ecx = ecx - 0x58u; /* 0x007B1893: sub ecx, 0x58 */
    _flag_k = FK_CMP;
    { _itail_tgt = (uint32_t)(MEM32(0x7CC434)); goto _ljump; }
    { RECOMP_REGS_OUT(); return; } /* end of function */
  _ljump:
    switch (_itail_tgt) {
      default: RECOMP_ITAIL(_itail_tgt); { RECOMP_REGS_OUT(); return; }
    }
    RECOMP_REGS_OUT();
}

void sub_007B189C(void) {
    uint32_t _cf = 0;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x007B189Cu);
    ecx = MEM32(ebp + (-0x10)); /* 0x007B189C: mov ecx, dword ptr [ebp - 0x10] */
    _flag_a = (uint32_t)(ecx); _flag_b = (uint32_t)(0x60u);
    _cf = (uint32_t)CMP_B(_flag_a, _flag_b);
    ecx = ecx - 0x60u; /* 0x007B189F: sub ecx, 0x60 */
    _flag_k = FK_CMP;
    RECOMP_ITAIL(0x0053BD90u); { RECOMP_REGS_OUT(); return; }
}

void sub_007B18A7(void) {
    /* GS cookie [edx - 0x10] from [edx + 0xC], vtable 0x0083B298, tail deleting destructor */
    cd_gs_cookie(0x007B18A7u, 0xC, -0x10, 0x0083B298u);
}

void sub_007B18D0(void) {
    /* ecx = *(ebp + 0x8); tail 0x0040A000 */
    cd_ebp_load(0x007B18D0u, 0x8, 0x0040A000u);
}

void sub_007B18D8(void) {
    uint32_t _cf = 0;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x007B18D8u);
    ecx = MEM32(ebp + 0x8); /* 0x007B18D8: mov ecx, dword ptr [ebp + 8] */
    _flag_a = (uint32_t)(ecx); _flag_b = (uint32_t)(0x18u);
    _cf = (uint32_t)((uint32_t)(_flag_a + _flag_b) < (uint32_t)_flag_a);
    ecx = ecx + 0x18u; /* 0x007B18DB: add ecx, 0x18 */
    _flag_k = FK_ADD;
    RECOMP_ITAIL(0x0040A000u); { RECOMP_REGS_OUT(); return; }
}

void sub_007B18E3(void) {
    /* GS cookie [edx - 0x14] from [edx + 0xC], vtable 0x0083B2CC, tail deleting destructor */
    cd_gs_cookie(0x007B18E3u, 0xC, -0x14, 0x0083B2CCu);
}

void sub_007B1900(void) {
    uint32_t _cf = 0;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x007B1900u);
    ecx = MEM32(ebp + (-0x10)); /* 0x007B1900: mov ecx, dword ptr [ebp - 0x10] */
    _flag_a = (uint32_t)(ecx); _flag_b = (uint32_t)(0x14u);
    _cf = (uint32_t)((uint32_t)(_flag_a + _flag_b) < (uint32_t)_flag_a);
    ecx = ecx + 0x14u; /* 0x007B1903: add ecx, 0x14 */
    _flag_k = FK_ADD;
    RECOMP_ITAIL(0x00419790u); { RECOMP_REGS_OUT(); return; }
}

void sub_007B190B(void) {
    /* GS cookie [edx - 0x10] from [edx + 0xC], vtable 0x0083B300, tail deleting destructor */
    cd_gs_cookie(0x007B190Bu, 0xC, -0x10, 0x0083B300u);
}

void sub_007B1930(void) {
    /* tail 0x00409980 */
    cd_tail(0x007B1930u, 0x00409980u);
}

void sub_007B1935(void) {
    uint32_t _cf = 0;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x007B1935u);
    ecx = MEM32(ebp + (-0x10)); /* 0x007B1935: mov ecx, dword ptr [ebp - 0x10] */
    _flag_a = (uint32_t)(ecx); _flag_b = (uint32_t)(0x14u);
    _cf = (uint32_t)((uint32_t)(_flag_a + _flag_b) < (uint32_t)_flag_a);
    ecx = ecx + 0x14u; /* 0x007B1938: add ecx, 0x14 */
    _flag_k = FK_ADD;
    RECOMP_ITAIL(0x00419790u); { RECOMP_REGS_OUT(); return; }
}

void sub_007B1940(void) {
    /* GS cookie [edx - 0x10] from [edx + 0xC], vtable 0x0083B32C, tail deleting destructor */
    cd_gs_cookie(0x007B1940u, 0xC, -0x10, 0x0083B32Cu);
}

void sub_007B1960(void) {
    uint32_t _cf = 0;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x007B1960u);
    ecx = MEM32(ebp + (-0x10)); /* 0x007B1960: mov ecx, dword ptr [ebp - 0x10] */
    _flag_a = (uint32_t)(ecx); _flag_b = (uint32_t)(0x14u);
    _cf = (uint32_t)((uint32_t)(_flag_a + _flag_b) < (uint32_t)_flag_a);
    ecx = ecx + 0x14u; /* 0x007B1963: add ecx, 0x14 */
    _flag_k = FK_ADD;
    RECOMP_ITAIL(0x00419790u); { RECOMP_REGS_OUT(); return; }
}

void sub_007B196B(void) {
    /* GS cookie [edx - 0x14] from [edx + 0xC], vtable 0x0083B360, tail deleting destructor */
    cd_gs_cookie(0x007B196Bu, 0xC, -0x14, 0x0083B360u);
}

void sub_007B1990(void) {
    /* ecx = *(ebp - 0x10); tail 0x005EC940 */
    cd_ebp_load(0x007B1990u, -0x10, 0x005EC940u);
}

void sub_007B1998(void) {
    uint32_t _cf = 0;
    int _df = 1;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    uint32_t _itail_tgt = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x007B1998u);

L_007B1998:
    ecx = MEM32(ebp + (-0x10)); /* 0x007B1998: mov ecx, dword ptr [ebp - 0x10] */
    { _itail_tgt = (uint32_t)(MEM32(0x7CC278)); goto _ljump; }
    { RECOMP_REGS_OUT(); return; } /* end of function */
  _ljump:
    switch (_itail_tgt) {
      default: RECOMP_ITAIL(_itail_tgt); { RECOMP_REGS_OUT(); return; }
    }
    RECOMP_REGS_OUT();
}

void sub_007B19A1(void) {
    /* GS cookie [edx - 0xC] from [edx + 0xC], vtable 0x0083B38C, tail deleting destructor */
    cd_gs_cookie(0x007B19A1u, 0xC, -0xC, 0x0083B38Cu);
}

void sub_007B19C0(void) {
    uint32_t _cf = 0;
    int _df = 1;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    uint32_t _itail_tgt = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x007B19C0u);

L_007B19C0:
    ecx = MEM32(ebp + (-0x10)); /* 0x007B19C0: mov ecx, dword ptr [ebp - 0x10] */
    { _itail_tgt = (uint32_t)(MEM32(0x7CC278)); goto _ljump; }
    { RECOMP_REGS_OUT(); return; } /* end of function */
  _ljump:
    switch (_itail_tgt) {
      default: RECOMP_ITAIL(_itail_tgt); { RECOMP_REGS_OUT(); return; }
    }
    RECOMP_REGS_OUT();
}

void sub_007B19C9(void) {
    /* GS cookie [edx - 0x8] from [edx + 0xC], vtable 0x0083B3C0, tail deleting destructor */
    cd_gs_cookie(0x007B19C9u, 0xC, -0x8, 0x0083B3C0u);
}

void sub_007B19F0(void) {
    /* GS cookie [edx - 0x1C] from [edx + 0xC], vtable 0x0083B3EC, tail deleting destructor */
    cd_gs_cookie(0x007B19F0u, 0xC, -0x1C, 0x0083B3ECu);
}

void sub_007B1A10(void) {
    /* GS cookie [edx - 0x18] from [edx + 0xC], vtable 0x0083B444, tail deleting destructor */
    cd_gs_cookie(0x007B1A10u, 0xC, -0x18, 0x0083B444u);
}

void sub_007B1A30(void) {
    /* GS cookie [edx - 0x18] from [edx + 0xC], vtable 0x0083B49C, tail deleting destructor */
    cd_gs_cookie(0x007B1A30u, 0xC, -0x18, 0x0083B49Cu);
}

void sub_007B1A50(void) {
    /* GS cookie [edx - 0x18] from [edx + 0xC], vtable 0x0083B4F4, tail deleting destructor */
    cd_gs_cookie(0x007B1A50u, 0xC, -0x18, 0x0083B4F4u);
}

void sub_007B1A70(void) {
    uint32_t _cf = 0;
    int _df = 1;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    uint32_t _itail_tgt = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x007B1A70u);

L_007B1A70:
    ecx = MEM32(ebp + (-0x10)); /* 0x007B1A70: mov ecx, dword ptr [ebp - 0x10] */
    { _itail_tgt = (uint32_t)(MEM32(0x7CC278)); goto _ljump; }
    { RECOMP_REGS_OUT(); return; } /* end of function */
  _ljump:
    switch (_itail_tgt) {
      default: RECOMP_ITAIL(_itail_tgt); { RECOMP_REGS_OUT(); return; }
    }
    RECOMP_REGS_OUT();
}

void sub_007B1A79(void) {
    /* ecx = *(ebp - 0x10); tail 0x005EC940 */
    cd_ebp_load(0x007B1A79u, -0x10, 0x005EC940u);
}

void sub_007B1A81(void) {
    /* tail 0x00409980 */
    cd_tail(0x007B1A81u, 0x00409980u);
}

void sub_007B1A86(void) {
    /* GS cookie [edx - 0xC] from [edx + 0xC], vtable 0x0083B54C, tail deleting destructor */
    cd_gs_cookie(0x007B1A86u, 0xC, -0xC, 0x0083B54Cu);
}

void sub_007B1AB0(void) {
    /* GS cookie [edx - 0x18] from [edx + 0xC], vtable 0x0083B588, tail deleting destructor */
    cd_gs_cookie(0x007B1AB0u, 0xC, -0x18, 0x0083B588u);
}

void sub_007B1AD0(void) {
    uint32_t _cf = 0;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x007B1AD0u);
    ecx = MEM32(ebp + 0x8); /* 0x007B1AD0: mov ecx, dword ptr [ebp + 8] */
    _flag_a = (uint32_t)(ecx); _flag_b = (uint32_t)(8);
    _cf = (uint32_t)((uint32_t)(_flag_a + _flag_b) < (uint32_t)_flag_a);
    ecx = ecx + 8; /* 0x007B1AD3: add ecx, 8 */
    _flag_k = FK_ADD;
    RECOMP_ITAIL(0x005E3440u); { RECOMP_REGS_OUT(); return; }
}

void sub_007B1ADB(void) {
    /* GS cookie [edx - 0x14] from [edx + 0xC], vtable 0x0083B5E0, tail deleting destructor */
    cd_gs_cookie(0x007B1ADBu, 0xC, -0x14, 0x0083B5E0u);
}

void sub_007B1B00(void) {
    /* GS cookie [edx - 0x1C] from [edx + 0xC], vtable 0x0083B60C, tail deleting destructor */
    cd_gs_cookie(0x007B1B00u, 0xC, -0x1C, 0x0083B60Cu);
}

void sub_007B1B20(void) {
    /* GS cookie [edx - 0x1C] from [edx + 0xC], vtable 0x0083B664, tail deleting destructor */
    cd_gs_cookie(0x007B1B20u, 0xC, -0x1C, 0x0083B664u);
}

void sub_007B1B40(void) {
    /* GS cookie [edx - 0x18] from [edx + 0xC], vtable 0x0083B6BC, tail deleting destructor */
    cd_gs_cookie(0x007B1B40u, 0xC, -0x18, 0x0083B6BCu);
}

void sub_007B1B60(void) {
    /* tail 0x00409980 */
    cd_tail(0x007B1B60u, 0x00409980u);
}

void sub_007B1B65(void) {
    /* ecx = *(ebp + 0x8); tail 0x005EB9B0 */
    cd_ebp_load(0x007B1B65u, 0x8, 0x005EB9B0u);
}

void sub_007B1B6D(void) {
    uint32_t _cf = 0;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x007B1B6Du);
    ecx = MEM32(ebp + 0x8); /* 0x007B1B6D: mov ecx, dword ptr [ebp + 8] */
    _flag_a = (uint32_t)(ecx); _flag_b = (uint32_t)(0xCu);
    _cf = (uint32_t)((uint32_t)(_flag_a + _flag_b) < (uint32_t)_flag_a);
    ecx = ecx + 0xCu; /* 0x007B1B70: add ecx, 0xc */
    _flag_k = FK_ADD;
    RECOMP_ITAIL(0x005EB9B0u); { RECOMP_REGS_OUT(); return; }
}

void sub_007B1B78(void) {
    uint32_t _cf = 0;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x007B1B78u);
    ecx = MEM32(ebp + (-0x18)); /* 0x007B1B78: mov ecx, dword ptr [ebp - 0x18] */
    _flag_a = (uint32_t)(ecx); _flag_b = (uint32_t)(8);
    _cf = (uint32_t)((uint32_t)(_flag_a + _flag_b) < (uint32_t)_flag_a);
    ecx = ecx + 8; /* 0x007B1B7B: add ecx, 8 */
    _flag_k = FK_ADD;
    RECOMP_ITAIL(0x005E3440u); { RECOMP_REGS_OUT(); return; }
}

void sub_007B1B83(void) {
    /* GS cookie [edx - 0x1C] from [edx + 0xC], vtable 0x0083B714, tail deleting destructor */
    cd_gs_cookie(0x007B1B83u, 0xC, -0x1C, 0x0083B714u);
}

void sub_007B1BA0(void) {
    /* GS cookie [edx - 0x1C] from [edx + 0xC], vtable 0x0083B78C, tail deleting destructor */
    cd_gs_cookie(0x007B1BA0u, 0xC, -0x1C, 0x0083B78Cu);
}

void sub_007B1BC0(void) {
    /* tail 0x00409980 */
    cd_tail(0x007B1BC0u, 0x00409980u);
}

void sub_007B1BC5(void) {
    /* ecx = *(ebp - 0x18); tail 0x0040A000 */
    cd_ebp_load(0x007B1BC5u, -0x18, 0x0040A000u);
}

void sub_007B1BCD(void) {
    uint32_t _cf = 0;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x007B1BCDu);
    ecx = MEM32(ebp + (-0x18)); /* 0x007B1BCD: mov ecx, dword ptr [ebp - 0x18] */
    _flag_a = (uint32_t)(ecx); _flag_b = (uint32_t)(0x18u);
    _cf = (uint32_t)((uint32_t)(_flag_a + _flag_b) < (uint32_t)_flag_a);
    ecx = ecx + 0x18u; /* 0x007B1BD0: add ecx, 0x18 */
    _flag_k = FK_ADD;
    RECOMP_ITAIL(0x0040A000u); { RECOMP_REGS_OUT(); return; }
}

void sub_007B1BD8(void) {
    /* ecx = *(ebp - 0x18); tail 0x00441610 */
    cd_ebp_load(0x007B1BD8u, -0x18, 0x00441610u);
}

void sub_007B1BE0(void) {
    /* GS cookie [edx - 0x1C] from [edx + 0xC], vtable 0x0083B7E4, tail deleting destructor */
    cd_gs_cookie(0x007B1BE0u, 0xC, -0x1C, 0x0083B7E4u);
}

void sub_007B1C00(void) {
    /* GS cookie [edx - 0x1C] from [edx + 0xC], vtable 0x0083B85C, tail deleting destructor */
    cd_gs_cookie(0x007B1C00u, 0xC, -0x1C, 0x0083B85Cu);
}

void sub_007B1C20(void) {
    /* GS cookie [edx - 0x18] from [edx + 0xC], vtable 0x0083B8B4, tail deleting destructor */
    cd_gs_cookie(0x007B1C20u, 0xC, -0x18, 0x0083B8B4u);
}

void sub_007B1C40(void) {
    /* GS cookie [edx - 0x20] from [edx + 0xC], vtable 0x0083B90C, tail deleting destructor */
    cd_gs_cookie(0x007B1C40u, 0xC, -0x20, 0x0083B90Cu);
}

void sub_007B1C60(void) {
    /* ecx = *(ebp - 0x10); tail 0x00441610 */
    cd_ebp_load(0x007B1C60u, -0x10, 0x00441610u);
}

void sub_007B1C68(void) {
    uint32_t _cf = 0;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x007B1C68u);
    ecx = MEM32(ebp + (-0x10)); /* 0x007B1C68: mov ecx, dword ptr [ebp - 0x10] */
    _flag_a = (uint32_t)(ecx); _flag_b = (uint32_t)(0x48u);
    _cf = (uint32_t)((uint32_t)(_flag_a + _flag_b) < (uint32_t)_flag_a);
    ecx = ecx + 0x48u; /* 0x007B1C6B: add ecx, 0x48 */
    _flag_k = FK_ADD;
    RECOMP_ITAIL(0x00419790u); { RECOMP_REGS_OUT(); return; }
}

void sub_007B1C73(void) {
    /* ecx = *(ebp - 0x10); tail 0x0040A000 */
    cd_ebp_load(0x007B1C73u, -0x10, 0x0040A000u);
}

void sub_007B1C7B(void) {
    uint32_t _cf = 0;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x007B1C7Bu);
    ecx = MEM32(ebp + (-0x10)); /* 0x007B1C7B: mov ecx, dword ptr [ebp - 0x10] */
    _flag_a = (uint32_t)(ecx); _flag_b = (uint32_t)(0x18u);
    _cf = (uint32_t)((uint32_t)(_flag_a + _flag_b) < (uint32_t)_flag_a);
    ecx = ecx + 0x18u; /* 0x007B1C7E: add ecx, 0x18 */
    _flag_k = FK_ADD;
    RECOMP_ITAIL(0x0040A000u); { RECOMP_REGS_OUT(); return; }
}

void sub_007B1C86(void) {
    /* GS cookie [edx - 0x14] from [edx + 0xC], vtable 0x0083B964, tail deleting destructor */
    cd_gs_cookie(0x007B1C86u, 0xC, -0x14, 0x0083B964u);
}

void sub_007B1CB0(void) {
    /* ecx = *(ebp - 0x10); tail 0x0054EBE0 */
    cd_ebp_load(0x007B1CB0u, -0x10, 0x0054EBE0u);
}

void sub_007B1CB8(void) {
    /* ecx = *(ebp - 0x10); tail 0x00441610 */
    cd_ebp_load(0x007B1CB8u, -0x10, 0x00441610u);
}

void sub_007B1CC0(void) {
    uint32_t _cf = 0;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x007B1CC0u);
    ecx = MEM32(ebp + (-0x10)); /* 0x007B1CC0: mov ecx, dword ptr [ebp - 0x10] */
    _flag_a = (uint32_t)(ecx); _flag_b = (uint32_t)(0x48u);
    _cf = (uint32_t)((uint32_t)(_flag_a + _flag_b) < (uint32_t)_flag_a);
    ecx = ecx + 0x48u; /* 0x007B1CC3: add ecx, 0x48 */
    _flag_k = FK_ADD;
    RECOMP_ITAIL(0x00419790u); { RECOMP_REGS_OUT(); return; }
}

void sub_007B1CCB(void) {
    /* ecx = *(ebp - 0x10); tail 0x0040A000 */
    cd_ebp_load(0x007B1CCBu, -0x10, 0x0040A000u);
}

void sub_007B1CD3(void) {
    uint32_t _cf = 0;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x007B1CD3u);
    ecx = MEM32(ebp + (-0x10)); /* 0x007B1CD3: mov ecx, dword ptr [ebp - 0x10] */
    _flag_a = (uint32_t)(ecx); _flag_b = (uint32_t)(0x18u);
    _cf = (uint32_t)((uint32_t)(_flag_a + _flag_b) < (uint32_t)_flag_a);
    ecx = ecx + 0x18u; /* 0x007B1CD6: add ecx, 0x18 */
    _flag_k = FK_ADD;
    RECOMP_ITAIL(0x0040A000u); { RECOMP_REGS_OUT(); return; }
}

void sub_007B1CDE(void) {
    /* GS cookie [edx - 0x14] from [edx + 0xC], vtable 0x0083B9A8, tail deleting destructor */
    cd_gs_cookie(0x007B1CDEu, 0xC, -0x14, 0x0083B9A8u);
}
