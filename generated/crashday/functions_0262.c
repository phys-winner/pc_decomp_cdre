#define RECOMP_GENERATED_CODE

#include "functions.h"
#include "crashday_thunks.h"

void sub_007BE2ED(void) {
    uint32_t _cf = 0;
    int _df = 1;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    uint32_t _itail_tgt = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x007BE2EDu);

L_007BE2ED:
    eax = MEM32(ebp + (-0x34)); /* 0x007BE2ED: mov eax, dword ptr [ebp - 0x34] */
    _flag_a = (uint32_t)(eax); _flag_b = (uint32_t)(1);
    eax = eax & 1; /* 0x007BE2F0: and eax, 1 */
    _cf = 0;
    _flag_k = FK_TEST;
    if (TEST_Z(_flag_a, _flag_b)) goto L_007BE305; /* 0x007BE2F3: je 0x7be305 */
L_007BE2F9:
    _flag_a = (uint32_t)(MEM32(ebp + (-0x34))); _flag_b = (uint32_t)(0xFFFFFFFEu);
    MEM32(ebp + (-0x34)) = MEM32(ebp + (-0x34)) & 0xFFFFFFFEu; /* 0x007BE2F9: and dword ptr [ebp - 0x34], 0xfffffffe */
    _cf = 0;
    _flag_k = FK_TEST;
    ecx = MEM32(ebp + (-0x44)); /* 0x007BE2FD: mov ecx, dword ptr [ebp - 0x44] */
    goto L_0040A000; /* 0x007BE300: jmp 0x40a000 */
L_007BE305:
    RECOMP_FLAGS_OUT(); esp += 4; { RECOMP_REGS_OUT(); return; } /* 0x007BE305: ret  */
    L_0040A000: RECOMP_ITAIL(0x0040A000u); { RECOMP_REGS_OUT(); return; }
    RECOMP_REGS_OUT();
}

void sub_007BE306(void) {
    /* GS cookies [edx - 0x48] and [edx - 0x8] from [edx + 0xC], eax += 0, vtable 0x00847E68, tail deleting destructor */
    cd_gs_cookie2(0x007BE306u, 0xC, -0x48, 0, -0x8, 0x00847E68u);
}

void sub_007BE330(void) {
    /* ecx = ebp + 0x8; tail 0x0040A000 */
    cd_ebp_lea(0x007BE330u, 0x8, 0x0040A000u);
}

void sub_007BE338(void) {
    uint32_t _cf = 0;
    int _df = 1;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    uint32_t _itail_tgt = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x007BE338u);

L_007BE338:
    eax = MEM32(ebp + (-0x14)); /* 0x007BE338: mov eax, dword ptr [ebp - 0x14] */
    _flag_a = (uint32_t)(eax); _flag_b = (uint32_t)(1);
    eax = eax & 1; /* 0x007BE33B: and eax, 1 */
    _cf = 0;
    _flag_k = FK_TEST;
    if (TEST_Z(_flag_a, _flag_b)) goto L_007BE350; /* 0x007BE33E: je 0x7be350 */
L_007BE344:
    _flag_a = (uint32_t)(MEM32(ebp + (-0x14))); _flag_b = (uint32_t)(0xFFFFFFFEu);
    MEM32(ebp + (-0x14)) = MEM32(ebp + (-0x14)) & 0xFFFFFFFEu; /* 0x007BE344: and dword ptr [ebp - 0x14], 0xfffffffe */
    _cf = 0;
    _flag_k = FK_TEST;
    ecx = MEM32(ebp + (-0x18)); /* 0x007BE348: mov ecx, dword ptr [ebp - 0x18] */
    goto L_0040A000; /* 0x007BE34B: jmp 0x40a000 */
L_007BE350:
    RECOMP_FLAGS_OUT(); esp += 4; { RECOMP_REGS_OUT(); return; } /* 0x007BE350: ret  */
    L_0040A000: RECOMP_ITAIL(0x0040A000u); { RECOMP_REGS_OUT(); return; }
    RECOMP_REGS_OUT();
}

void sub_007BE351(void) {
    /* tail 0x00409980 */
    cd_tail(0x007BE351u, 0x00409980u);
}

void sub_007BE356(void) {
    /* GS cookie [edx - 0x1C] from [edx + 0xC], vtable 0x00847EC4, tail deleting destructor */
    cd_gs_cookie(0x007BE356u, 0xC, -0x1C, 0x00847EC4u);
}

void sub_007BE380(void) {
    uint32_t _cf = 0;
    int _df = 1;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    uint32_t _itail_tgt = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x007BE380u);

L_007BE380:
    eax = MEM32(ebp + (-0x38)); /* 0x007BE380: mov eax, dword ptr [ebp - 0x38] */
    _flag_a = (uint32_t)(eax); _flag_b = (uint32_t)(1);
    eax = eax & 1; /* 0x007BE383: and eax, 1 */
    _cf = 0;
    _flag_k = FK_TEST;
    if (TEST_Z(_flag_a, _flag_b)) goto L_007BE398; /* 0x007BE386: je 0x7be398 */
L_007BE38C:
    _flag_a = (uint32_t)(MEM32(ebp + (-0x38))); _flag_b = (uint32_t)(0xFFFFFFFEu);
    MEM32(ebp + (-0x38)) = MEM32(ebp + (-0x38)) & 0xFFFFFFFEu; /* 0x007BE38C: and dword ptr [ebp - 0x38], 0xfffffffe */
    _cf = 0;
    _flag_k = FK_TEST;
    ecx = MEM32(ebp + (-0x3C)); /* 0x007BE390: mov ecx, dword ptr [ebp - 0x3c] */
    goto L_0040A000; /* 0x007BE393: jmp 0x40a000 */
L_007BE398:
    RECOMP_FLAGS_OUT(); esp += 4; { RECOMP_REGS_OUT(); return; } /* 0x007BE398: ret  */
    L_0040A000: RECOMP_ITAIL(0x0040A000u); { RECOMP_REGS_OUT(); return; }
    RECOMP_REGS_OUT();
}

void sub_007BE399(void) {
    /* ecx = ebp - 0x28; tail 0x0040A000 */
    cd_ebp_lea(0x007BE399u, -0x28, 0x0040A000u);
}

void sub_007BE3A1(void) {
    /* GS cookies [edx - 0x3C] and [edx - 0x4] from [edx + 0xC], eax += 0, vtable 0x00847F00, tail deleting destructor */
    cd_gs_cookie2(0x007BE3A1u, 0xC, -0x3C, 0, -0x4, 0x00847F00u);
}

void sub_007BE3D0(void) {
    /* ecx = ebp + 0x8; tail 0x0040A000 */
    cd_ebp_lea(0x007BE3D0u, 0x8, 0x0040A000u);
}

void sub_007BE3D8(void) {
    uint32_t _cf = 0;
    int _df = 1;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    uint32_t _itail_tgt = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x007BE3D8u);

L_007BE3D8:
    eax = MEM32(ebp + (-0x38)); /* 0x007BE3D8: mov eax, dword ptr [ebp - 0x38] */
    _flag_a = (uint32_t)(eax); _flag_b = (uint32_t)(1);
    eax = eax & 1; /* 0x007BE3DB: and eax, 1 */
    _cf = 0;
    _flag_k = FK_TEST;
    if (TEST_Z(_flag_a, _flag_b)) goto L_007BE3F0; /* 0x007BE3DE: je 0x7be3f0 */
L_007BE3E4:
    _flag_a = (uint32_t)(MEM32(ebp + (-0x38))); _flag_b = (uint32_t)(0xFFFFFFFEu);
    MEM32(ebp + (-0x38)) = MEM32(ebp + (-0x38)) & 0xFFFFFFFEu; /* 0x007BE3E4: and dword ptr [ebp - 0x38], 0xfffffffe */
    _cf = 0;
    _flag_k = FK_TEST;
    ecx = MEM32(ebp + (-0x3C)); /* 0x007BE3E8: mov ecx, dword ptr [ebp - 0x3c] */
    goto L_0040A000; /* 0x007BE3EB: jmp 0x40a000 */
L_007BE3F0:
    RECOMP_FLAGS_OUT(); esp += 4; { RECOMP_REGS_OUT(); return; } /* 0x007BE3F0: ret  */
    L_0040A000: RECOMP_ITAIL(0x0040A000u); { RECOMP_REGS_OUT(); return; }
    RECOMP_REGS_OUT();
}

void sub_007BE3F1(void) {
    /* ecx = ebp - 0x28; tail 0x0040A000 */
    cd_ebp_lea(0x007BE3F1u, -0x28, 0x0040A000u);
}

void sub_007BE3F9(void) {
    /* GS cookies [edx - 0x44] and [edx - 0x4] from [edx + 0xC], eax += 0, vtable 0x00847F34, tail deleting destructor */
    cd_gs_cookie2(0x007BE3F9u, 0xC, -0x44, 0, -0x4, 0x00847F34u);
}

void sub_007BE420(void) {
    /* ecx = ebp - 0xC0; tail 0x0043D6D0 */
    cd_ebp_lea(0x007BE420u, -0xC0, 0x0043D6D0u);
}

void sub_007BE42B(void) {
    /* GS cookie [edx - 0xC0] from [edx - 0xBC], vtable 0x00847F70, tail deleting destructor */
    cd_gs_cookie(0x007BE42Bu, -0xBC, -0xC0, 0x00847F70u);
}

void sub_007BE450(void) {
    /* ecx = ebp - 0x100; tail 0x0043D6D0 */
    cd_ebp_lea(0x007BE450u, -0x100, 0x0043D6D0u);
}

void sub_007BE45B(void) {
    uint32_t _cf = 0;
    int _df = 1;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    uint32_t _itail_tgt = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x007BE45Bu);

L_007BE45B:
    eax = MEM32(ebp + (-0x44)); /* 0x007BE45B: mov eax, dword ptr [ebp - 0x44] */
    _flag_a = (uint32_t)(eax); _flag_b = (uint32_t)(1);
    eax = eax & 1; /* 0x007BE45E: and eax, 1 */
    _cf = 0;
    _flag_k = FK_TEST;
    if (TEST_Z(_flag_a, _flag_b)) goto L_007BE473; /* 0x007BE461: je 0x7be473 */
L_007BE467:
    _flag_a = (uint32_t)(MEM32(ebp + (-0x44))); _flag_b = (uint32_t)(0xFFFFFFFEu);
    MEM32(ebp + (-0x44)) = MEM32(ebp + (-0x44)) & 0xFFFFFFFEu; /* 0x007BE467: and dword ptr [ebp - 0x44], 0xfffffffe */
    _cf = 0;
    _flag_k = FK_TEST;
    ecx = MEM32(ebp + (-0x4C)); /* 0x007BE46B: mov ecx, dword ptr [ebp - 0x4c] */
    goto L_0040A000; /* 0x007BE46E: jmp 0x40a000 */
L_007BE473:
    RECOMP_FLAGS_OUT(); esp += 4; { RECOMP_REGS_OUT(); return; } /* 0x007BE473: ret  */
    L_0040A000: RECOMP_ITAIL(0x0040A000u); { RECOMP_REGS_OUT(); return; }
    RECOMP_REGS_OUT();
}

void sub_007BE474(void) {
    /* ecx = ebp - 0x28; tail 0x0040A000 */
    cd_ebp_lea(0x007BE474u, -0x28, 0x0040A000u);
}

void sub_007BE47C(void) {
    /* ecx = ebp - 0x40; tail 0x0040A000 */
    cd_ebp_lea(0x007BE47Cu, -0x40, 0x0040A000u);
}

void sub_007BE484(void) {
    uint32_t _cf = 0;
    int _df = 1;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    uint32_t _itail_tgt = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x007BE484u);

L_007BE484:
    ecx = MEM32(ebp + (-0x50)); /* 0x007BE484: mov ecx, dword ptr [ebp - 0x50] */
    _flag_a = (uint32_t)(ecx); _flag_b = (uint32_t)(0x48u);
    _cf = (uint32_t)CMP_B(_flag_a, _flag_b);
    ecx = ecx - 0x48u; /* 0x007BE487: sub ecx, 0x48 */
    _flag_k = FK_CMP;
    { _itail_tgt = (uint32_t)(MEM32(0x7CC434)); goto _ljump; }
    { RECOMP_REGS_OUT(); return; } /* end of function */
  _ljump:
    switch (_itail_tgt) {
      default: RECOMP_ITAIL(_itail_tgt); { RECOMP_REGS_OUT(); return; }
    }
    RECOMP_REGS_OUT();
}

void sub_007BE490(void) {
    uint32_t _cf = 0;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x007BE490u);
    ecx = MEM32(ebp + (-0x50)); /* 0x007BE490: mov ecx, dword ptr [ebp - 0x50] */
    _flag_a = (uint32_t)(ecx); _flag_b = (uint32_t)(0x50u);
    _cf = (uint32_t)CMP_B(_flag_a, _flag_b);
    ecx = ecx - 0x50u; /* 0x007BE493: sub ecx, 0x50 */
    _flag_k = FK_CMP;
    RECOMP_ITAIL(0x0044DD90u); { RECOMP_REGS_OUT(); return; }
}

void sub_007BE49B(void) {
    uint32_t _cf = 0;
    int _df = 1;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    uint32_t _itail_tgt = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x007BE49Bu);

L_007BE49B:
    ecx = MEM32(ebp + (-0x48)); /* 0x007BE49B: mov ecx, dword ptr [ebp - 0x48] */
    { _itail_tgt = (uint32_t)(MEM32(0x7CC3D0)); goto _ljump; }
    { RECOMP_REGS_OUT(); return; } /* end of function */
  _ljump:
    switch (_itail_tgt) {
      default: RECOMP_ITAIL(_itail_tgt); { RECOMP_REGS_OUT(); return; }
    }
    RECOMP_REGS_OUT();
}

void sub_007BE4A4(void) {
    /* GS cookies [edx - 0x104] and [edx - 0x4] from [edx + 0xC], eax += 0, vtable 0x00847F9C, tail deleting destructor */
    cd_gs_cookie2(0x007BE4A4u, 0xC, -0x104, 0, -0x4, 0x00847F9Cu);
}

void sub_007BE4D0(void) {
    uint32_t _cf = 0;
    int _df = 1;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    uint32_t _itail_tgt = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x007BE4D0u);

L_007BE4D0:
    eax = MEM32(ebp + (-0x2C)); /* 0x007BE4D0: mov eax, dword ptr [ebp - 0x2c] */
    _flag_a = (uint32_t)(eax); _flag_b = (uint32_t)(1);
    eax = eax & 1; /* 0x007BE4D3: and eax, 1 */
    _cf = 0;
    _flag_k = FK_TEST;
    if (TEST_Z(_flag_a, _flag_b)) goto L_007BE4E8; /* 0x007BE4D6: je 0x7be4e8 */
L_007BE4DC:
    _flag_a = (uint32_t)(MEM32(ebp + (-0x2C))); _flag_b = (uint32_t)(0xFFFFFFFEu);
    MEM32(ebp + (-0x2C)) = MEM32(ebp + (-0x2C)) & 0xFFFFFFFEu; /* 0x007BE4DC: and dword ptr [ebp - 0x2c], 0xfffffffe */
    _cf = 0;
    _flag_k = FK_TEST;
    ecx = MEM32(ebp + (-0x34)); /* 0x007BE4E0: mov ecx, dword ptr [ebp - 0x34] */
    goto L_0040A000; /* 0x007BE4E3: jmp 0x40a000 */
L_007BE4E8:
    RECOMP_FLAGS_OUT(); esp += 4; { RECOMP_REGS_OUT(); return; } /* 0x007BE4E8: ret  */
    L_0040A000: RECOMP_ITAIL(0x0040A000u); { RECOMP_REGS_OUT(); return; }
    RECOMP_REGS_OUT();
}

void sub_007BE4E9(void) {
    /* ecx = ebp - 0x28; tail 0x0040A000 */
    cd_ebp_lea(0x007BE4E9u, -0x28, 0x0040A000u);
}

void sub_007BE4F1(void) {
    /* tail 0x00409980 */
    cd_tail(0x007BE4F1u, 0x00409980u);
}

void sub_007BE4F6(void) {
    /* GS cookies [edx - 0x3C] and [edx - 0x4] from [edx + 0xC], eax += 0, vtable 0x00847FF8, tail deleting destructor */
    cd_gs_cookie2(0x007BE4F6u, 0xC, -0x3C, 0, -0x4, 0x00847FF8u);
}

void sub_007BE520(void) {
    uint32_t _cf = 0;
    int _df = 1;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    uint32_t _itail_tgt = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x007BE520u);

L_007BE520:
    eax = MEM32(ebp + (-0x40)); /* 0x007BE520: mov eax, dword ptr [ebp - 0x40] */
    _flag_a = (uint32_t)(eax); _flag_b = (uint32_t)(1);
    eax = eax & 1; /* 0x007BE523: and eax, 1 */
    _cf = 0;
    _flag_k = FK_TEST;
    if (TEST_Z(_flag_a, _flag_b)) goto L_007BE538; /* 0x007BE526: je 0x7be538 */
L_007BE52C:
    _flag_a = (uint32_t)(MEM32(ebp + (-0x40))); _flag_b = (uint32_t)(0xFFFFFFFEu);
    MEM32(ebp + (-0x40)) = MEM32(ebp + (-0x40)) & 0xFFFFFFFEu; /* 0x007BE52C: and dword ptr [ebp - 0x40], 0xfffffffe */
    _cf = 0;
    _flag_k = FK_TEST;
    ecx = MEM32(ebp + (-0x44)); /* 0x007BE530: mov ecx, dword ptr [ebp - 0x44] */
    goto L_0040A000; /* 0x007BE533: jmp 0x40a000 */
L_007BE538:
    RECOMP_FLAGS_OUT(); esp += 4; { RECOMP_REGS_OUT(); return; } /* 0x007BE538: ret  */
    L_0040A000: RECOMP_ITAIL(0x0040A000u); { RECOMP_REGS_OUT(); return; }
    RECOMP_REGS_OUT();
}

void sub_007BE539(void) {
    /* ecx = ebp - 0x2C; tail 0x0040A000 */
    cd_ebp_lea(0x007BE539u, -0x2C, 0x0040A000u);
}

void sub_007BE541(void) {
    /* GS cookies [edx - 0x48] and [edx - 0x8] from [edx + 0xC], eax += 0, vtable 0x00848034, tail deleting destructor */
    cd_gs_cookie2(0x007BE541u, 0xC, -0x48, 0, -0x8, 0x00848034u);
}

void sub_007BE570(void) {
    /* ecx = ebp - 0x2C; tail 0x00558880 */
    cd_ebp_lea(0x007BE570u, -0x2C, 0x00558880u);
}

void sub_007BE578(void) {
    /* ecx = ebp - 0x44; tail 0x00558880 */
    cd_ebp_lea(0x007BE578u, -0x44, 0x00558880u);
}

void sub_007BE580(void) {
    /* ecx = ebp - 0x2C; tail 0x00558880 */
    cd_ebp_lea(0x007BE580u, -0x2C, 0x00558880u);
}

void sub_007BE588(void) {
    /* GS cookies [edx - 0x58] and [edx - 0x8] from [edx + 0xC], eax += 0, vtable 0x00848068, tail deleting destructor */
    cd_gs_cookie2(0x007BE588u, 0xC, -0x58, 0, -0x8, 0x00848068u);
}

void sub_007BE5B0(void) {
    /* ecx = ebp - 0x40; tail 0x0040A000 */
    cd_ebp_lea(0x007BE5B0u, -0x40, 0x0040A000u);
}

void sub_007BE5B8(void) {
    /* ecx = ebp - 0x28; tail 0x0040A000 */
    cd_ebp_lea(0x007BE5B8u, -0x28, 0x0040A000u);
}

void sub_007BE5C0(void) {
    uint32_t _cf = 0;
    int _df = 1;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    uint32_t _itail_tgt = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x007BE5C0u);

L_007BE5C0:
    eax = MEM32(ebp + (-0x44)); /* 0x007BE5C0: mov eax, dword ptr [ebp - 0x44] */
    _flag_a = (uint32_t)(eax); _flag_b = (uint32_t)(1);
    eax = eax & 1; /* 0x007BE5C3: and eax, 1 */
    _cf = 0;
    _flag_k = FK_TEST;
    if (TEST_Z(_flag_a, _flag_b)) goto L_007BE5D8; /* 0x007BE5C6: je 0x7be5d8 */
L_007BE5CC:
    _flag_a = (uint32_t)(MEM32(ebp + (-0x44))); _flag_b = (uint32_t)(0xFFFFFFFEu);
    MEM32(ebp + (-0x44)) = MEM32(ebp + (-0x44)) & 0xFFFFFFFEu; /* 0x007BE5CC: and dword ptr [ebp - 0x44], 0xfffffffe */
    _cf = 0;
    _flag_k = FK_TEST;
    ecx = MEM32(ebp + (-0x4C)); /* 0x007BE5D0: mov ecx, dword ptr [ebp - 0x4c] */
    goto L_0040A000; /* 0x007BE5D3: jmp 0x40a000 */
L_007BE5D8:
    RECOMP_FLAGS_OUT(); esp += 4; { RECOMP_REGS_OUT(); return; } /* 0x007BE5D8: ret  */
    L_0040A000: RECOMP_ITAIL(0x0040A000u); { RECOMP_REGS_OUT(); return; }
    RECOMP_REGS_OUT();
}

void sub_007BE5D9(void) {
    /* GS cookies [edx - 0x54] and [edx - 0x4] from [edx + 0xC], eax += 0, vtable 0x008480A4, tail deleting destructor */
    cd_gs_cookie2(0x007BE5D9u, 0xC, -0x54, 0, -0x4, 0x008480A4u);
}

void sub_007BE600(void) {
    /* ecx = *(ebp - 0x18); tail 0x0040A000 */
    cd_ebp_load(0x007BE600u, -0x18, 0x0040A000u);
}

void sub_007BE608(void) {
    /* ecx = *(ebp - 0x1C); tail 0x0040A000 */
    cd_ebp_load(0x007BE608u, -0x1C, 0x0040A000u);
}

void sub_007BE610(void) {
    /* GS cookie [edx - 0x38] from [edx + 0xC], vtable 0x008480E0, tail deleting destructor */
    cd_gs_cookie(0x007BE610u, 0xC, -0x38, 0x008480E0u);
}

void sub_007BE630(void) {
    /* ecx = ebp - 0x28; tail 0x0040A000 */
    cd_ebp_lea(0x007BE630u, -0x28, 0x0040A000u);
}

void sub_007BE638(void) {
    /* ecx = *(ebp - 0x34); tail 0x0040A000 */
    cd_ebp_load(0x007BE638u, -0x34, 0x0040A000u);
}

void sub_007BE640(void) {
    /* ecx = *(ebp - 0x38); tail 0x0040A000 */
    cd_ebp_load(0x007BE640u, -0x38, 0x0040A000u);
}

void sub_007BE648(void) {
    /* ecx = *(ebp - 0x38); tail 0x0040A000 */
    cd_ebp_load(0x007BE648u, -0x38, 0x0040A000u);
}

void sub_007BE650(void) {
    /* ecx = *(ebp - 0x34); tail 0x0040A000 */
    cd_ebp_load(0x007BE650u, -0x34, 0x0040A000u);
}

void sub_007BE658(void) {
    /* ecx = *(ebp - 0x38); tail 0x0040A000 */
    cd_ebp_load(0x007BE658u, -0x38, 0x0040A000u);
}

void sub_007BE660(void) {
    /* ecx = *(ebp - 0x34); tail 0x0040A000 */
    cd_ebp_load(0x007BE660u, -0x34, 0x0040A000u);
}

void sub_007BE668(void) {
    /* ecx = *(ebp - 0x38); tail 0x0040A000 */
    cd_ebp_load(0x007BE668u, -0x38, 0x0040A000u);
}

void sub_007BE670(void) {
    /* ecx = *(ebp - 0x34); tail 0x0040A000 */
    cd_ebp_load(0x007BE670u, -0x34, 0x0040A000u);
}

void sub_007BE678(void) {
    /* ecx = *(ebp - 0x38); tail 0x0040A000 */
    cd_ebp_load(0x007BE678u, -0x38, 0x0040A000u);
}

void sub_007BE680(void) {
    /* ecx = *(ebp - 0x34); tail 0x0040A000 */
    cd_ebp_load(0x007BE680u, -0x34, 0x0040A000u);
}

void sub_007BE688(void) {
    /* GS cookies [edx - 0x34] and [edx - 0x4] from [edx + 0xC], eax += 0, vtable 0x00848118, tail deleting destructor */
    cd_gs_cookie2(0x007BE688u, 0xC, -0x34, 0, -0x4, 0x00848118u);
}

void sub_007BE6B0(void) {
    uint32_t _cf = 0;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x007BE6B0u);
    ecx = MEM32(ebp + (-0x10)); /* 0x007BE6B0: mov ecx, dword ptr [ebp - 0x10] */
    _flag_a = (uint32_t)(ecx); _flag_b = (uint32_t)(0x2630u);
    _cf = (uint32_t)((uint32_t)(_flag_a + _flag_b) < (uint32_t)_flag_a);
    ecx = ecx + 0x2630u; /* 0x007BE6B3: add ecx, 0x2630 */
    _flag_k = FK_ADD;
    RECOMP_ITAIL(0x0040A000u); { RECOMP_REGS_OUT(); return; }
}

void sub_007BE6BE(void) {
    uint32_t _cf = 0;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x007BE6BEu);
    ecx = MEM32(ebp + (-0x10)); /* 0x007BE6BE: mov ecx, dword ptr [ebp - 0x10] */
    _flag_a = (uint32_t)(ecx); _flag_b = (uint32_t)(0x2648u);
    _cf = (uint32_t)((uint32_t)(_flag_a + _flag_b) < (uint32_t)_flag_a);
    ecx = ecx + 0x2648u; /* 0x007BE6C1: add ecx, 0x2648 */
    _flag_k = FK_ADD;
    RECOMP_ITAIL(0x0040A000u); { RECOMP_REGS_OUT(); return; }
}

void sub_007BE6CC(void) {
    /* GS cookie [edx - 0x10] from [edx + 0xC], vtable 0x00848198, tail deleting destructor */
    cd_gs_cookie(0x007BE6CCu, 0xC, -0x10, 0x00848198u);
}

void sub_007BE6F0(void) {
    /* ecx = *(ebp - 0x14); tail 0x0067C250 */
    cd_ebp_load(0x007BE6F0u, -0x14, 0x0067C250u);
}

void sub_007BE6F8(void) {
    uint32_t _cf = 0;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x007BE6F8u);
    ecx = MEM32(ebp + (-0x14)); /* 0x007BE6F8: mov ecx, dword ptr [ebp - 0x14] */
    _flag_a = (uint32_t)(ecx); _flag_b = (uint32_t)(0x20u);
    _cf = (uint32_t)((uint32_t)(_flag_a + _flag_b) < (uint32_t)_flag_a);
    ecx = ecx + 0x20u; /* 0x007BE6FB: add ecx, 0x20 */
    _flag_k = FK_ADD;
    RECOMP_ITAIL(0x0044E450u); { RECOMP_REGS_OUT(); return; }
}

void sub_007BE703(void) {
    /* GS cookie [edx - 0x14] from [edx + 0xC], vtable 0x008481CC, tail deleting destructor */
    cd_gs_cookie(0x007BE703u, 0xC, -0x14, 0x008481CCu);
}

void sub_007BE720(void) {
    /* ecx = ebp - 0x2760; tail 0x0040A000 */
    cd_ebp_lea(0x007BE720u, -0x2760, 0x0040A000u);
}

void sub_007BE72B(void) {
    /* ecx = *(ebp - 0x2768); tail 0x0040A000 */
    cd_ebp_load(0x007BE72Bu, -0x2768, 0x0040A000u);
}

void sub_007BE736(void) {
    /* ecx = *(ebp - 0x2764); tail 0x0040A000 */
    cd_ebp_load(0x007BE736u, -0x2764, 0x0040A000u);
}

void sub_007BE741(void) {
    /* GS cookies [edx - 0x2770] and [edx - 0x8] from [edx - 0x276C], eax += 0xC, vtable 0x00848200, tail deleting destructor */
    cd_gs_cookie2(0x007BE741u, -0x276C, -0x2770, 0xC, -0x8, 0x00848200u);
}

void sub_007BE770(void) {
    /* tail 0x0067C240 */
    cd_tail(0x007BE770u, 0x0067C240u);
}

void sub_007BE775(void) {
    uint32_t _cf = 0;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x007BE775u);
    ecx = MEM32(ebp + (-0x10)); /* 0x007BE775: mov ecx, dword ptr [ebp - 0x10] */
    _flag_a = (uint32_t)(ecx); _flag_b = (uint32_t)(8);
    _cf = (uint32_t)((uint32_t)(_flag_a + _flag_b) < (uint32_t)_flag_a);
    ecx = ecx + 8; /* 0x007BE778: add ecx, 8 */
    _flag_k = FK_ADD;
    RECOMP_ITAIL(0x00419790u); { RECOMP_REGS_OUT(); return; }
}

void sub_007BE780(void) {
    /* GS cookie [edx - 0x8] from [edx + 0xC], vtable 0x0084823C, tail deleting destructor */
    cd_gs_cookie(0x007BE780u, 0xC, -0x8, 0x0084823Cu);
}

void sub_007BE7A0(void) {
    /* tail 0x0067C240 */
    cd_tail(0x007BE7A0u, 0x0067C240u);
}

void sub_007BE7A5(void) {
    uint32_t _cf = 0;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x007BE7A5u);
    ecx = MEM32(ebp + (-0x14)); /* 0x007BE7A5: mov ecx, dword ptr [ebp - 0x14] */
    _flag_a = (uint32_t)(ecx); _flag_b = (uint32_t)(8);
    _cf = (uint32_t)((uint32_t)(_flag_a + _flag_b) < (uint32_t)_flag_a);
    ecx = ecx + 8; /* 0x007BE7A8: add ecx, 8 */
    _flag_k = FK_ADD;
    RECOMP_ITAIL(0x00419790u); { RECOMP_REGS_OUT(); return; }
}

void sub_007BE7B0(void) {
    /* GS cookie [edx - 0x18] from [edx + 0xC], vtable 0x00848270, tail deleting destructor */
    cd_gs_cookie(0x007BE7B0u, 0xC, -0x18, 0x00848270u);
}

void sub_007BE7D0(void) {
    uint32_t _cf = 0;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x007BE7D0u);
    ecx = MEM32(ebp + (-0x10)); /* 0x007BE7D0: mov ecx, dword ptr [ebp - 0x10] */
    _flag_a = (uint32_t)(ecx); _flag_b = (uint32_t)(0x2630u);
    _cf = (uint32_t)((uint32_t)(_flag_a + _flag_b) < (uint32_t)_flag_a);
    ecx = ecx + 0x2630u; /* 0x007BE7D3: add ecx, 0x2630 */
    _flag_k = FK_ADD;
    RECOMP_ITAIL(0x0040A000u); { RECOMP_REGS_OUT(); return; }
}

void sub_007BE7DE(void) {
    uint32_t _cf = 0;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x007BE7DEu);
    ecx = MEM32(ebp + (-0x10)); /* 0x007BE7DE: mov ecx, dword ptr [ebp - 0x10] */
    _flag_a = (uint32_t)(ecx); _flag_b = (uint32_t)(0x2648u);
    _cf = (uint32_t)((uint32_t)(_flag_a + _flag_b) < (uint32_t)_flag_a);
    ecx = ecx + 0x2648u; /* 0x007BE7E1: add ecx, 0x2648 */
    _flag_k = FK_ADD;
    RECOMP_ITAIL(0x0040A000u); { RECOMP_REGS_OUT(); return; }
}

void sub_007BE7EC(void) {
    /* GS cookie [edx - 0xC] from [edx + 0xC], vtable 0x008482A4, tail deleting destructor */
    cd_gs_cookie(0x007BE7ECu, 0xC, -0xC, 0x008482A4u);
}

void sub_007BE810(void) {
    uint32_t _cf = 0;
    int _df = 1;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    uint32_t _itail_tgt = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x007BE810u);

L_007BE810:
    eax = MEM32(ebp + (-0x42C)); /* 0x007BE810: mov eax, dword ptr [ebp - 0x42c] */
    PUSH32(esp, eax); /* 0x007BE816: push eax */
    RECOMP_ICALL(MEM32(0x7CC694)); /* 0x007BE817: call dword ptr [0x7cc694] */
    RECOMP_FLAGS_IN();
    ecx = POP32_VAL(esp); /* 0x007BE81D: pop ecx */
    RECOMP_FLAGS_OUT(); esp += 4; { RECOMP_REGS_OUT(); return; } /* 0x007BE81E: ret  */
    RECOMP_REGS_OUT();
}

void sub_007BE81F(void) {
    uint32_t _cf = 0;
    int _df = 1;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    uint32_t _itail_tgt = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x007BE81Fu);

L_007BE81F:
    eax = MEM32(ebp + (-0x434)); /* 0x007BE81F: mov eax, dword ptr [ebp - 0x434] */
    _flag_a = (uint32_t)(eax); _flag_b = (uint32_t)(1);
    eax = eax & 1; /* 0x007BE825: and eax, 1 */
    _cf = 0;
    _flag_k = FK_TEST;
    if (TEST_Z(_flag_a, _flag_b)) goto L_007BE840; /* 0x007BE828: je 0x7be840 */
L_007BE82E:
    _flag_a = (uint32_t)(MEM32(ebp + (-0x434))); _flag_b = (uint32_t)(0xFFFFFFFEu);
    MEM32(ebp + (-0x434)) = MEM32(ebp + (-0x434)) & 0xFFFFFFFEu; /* 0x007BE82E: and dword ptr [ebp - 0x434], 0xfffffffe */
    _cf = 0;
    _flag_k = FK_TEST;
    ecx = ebp + (-0x428); /* 0x007BE835: lea ecx, [ebp - 0x428] */
    goto L_0040A000; /* 0x007BE83B: jmp 0x40a000 */
L_007BE840:
    RECOMP_FLAGS_OUT(); esp += 4; { RECOMP_REGS_OUT(); return; } /* 0x007BE840: ret  */
    L_0040A000: RECOMP_ITAIL(0x0040A000u); { RECOMP_REGS_OUT(); return; }
    RECOMP_REGS_OUT();
}

void sub_007BE841(void) {
    /* GS cookies [edx - 0x44C] and [edx - 0x4] from [edx + 0xC], eax += 0, vtable 0x008482D8, tail deleting destructor */
    cd_gs_cookie2(0x007BE841u, 0xC, -0x44C, 0, -0x4, 0x008482D8u);
}

void sub_007BE870(void) {
    /* ecx = ebp - 0x14; tail 0x0044E450 */
    cd_ebp_lea(0x007BE870u, -0x14, 0x0044E450u);
}

void sub_007BE878(void) {
    uint32_t _cf = 0;
    int _df = 1;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    uint32_t _itail_tgt = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x007BE878u);

L_007BE878:
    eax = MEM32(ebp + (-0x10)); /* 0x007BE878: mov eax, dword ptr [ebp - 0x10] */
    PUSH32(esp, eax); /* 0x007BE87B: push eax */
    RECOMP_ICALL(MEM32(0x7CC694)); /* 0x007BE87C: call dword ptr [0x7cc694] */
    RECOMP_FLAGS_IN();
    ecx = POP32_VAL(esp); /* 0x007BE882: pop ecx */
    RECOMP_FLAGS_OUT(); esp += 4; { RECOMP_REGS_OUT(); return; } /* 0x007BE883: ret  */
    RECOMP_REGS_OUT();
}

void sub_007BE884(void) {
    /* GS cookie [edx - 0x1C] from [edx + 0xC], vtable 0x00848314, tail deleting destructor */
    cd_gs_cookie(0x007BE884u, 0xC, -0x1C, 0x00848314u);
}

void sub_007BE8A0(void) {
    /* ecx = *(ebp - 0x10); tail 0x0067C250 */
    cd_ebp_load(0x007BE8A0u, -0x10, 0x0067C250u);
}

void sub_007BE8A8(void) {
    uint32_t _cf = 0;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x007BE8A8u);
    ecx = MEM32(ebp + (-0x10)); /* 0x007BE8A8: mov ecx, dword ptr [ebp - 0x10] */
    _flag_a = (uint32_t)(ecx); _flag_b = (uint32_t)(0x20u);
    _cf = (uint32_t)((uint32_t)(_flag_a + _flag_b) < (uint32_t)_flag_a);
    ecx = ecx + 0x20u; /* 0x007BE8AB: add ecx, 0x20 */
    _flag_k = FK_ADD;
    RECOMP_ITAIL(0x0044E450u); { RECOMP_REGS_OUT(); return; }
}

void sub_007BE8B3(void) {
    /* GS cookie [edx - 0xC] from [edx + 0xC], vtable 0x00848348, tail deleting destructor */
    cd_gs_cookie(0x007BE8B3u, 0xC, -0xC, 0x00848348u);
}

void sub_007BE8D0(void) {
    /* tail 0x006832B0 */
    cd_tail(0x007BE8D0u, 0x006832B0u);
}

void sub_007BE8D5(void) {
    /* GS cookie [edx - 0x4] from [edx + 0xC], vtable 0x0084837C, tail deleting destructor */
    cd_gs_cookie(0x007BE8D5u, 0xC, -0x4, 0x0084837Cu);
}

void sub_007BE8F0(void) {
    uint32_t _cf = 0;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x007BE8F0u);
    ecx = MEM32(ebp + (-0x18)); /* 0x007BE8F0: mov ecx, dword ptr [ebp - 0x18] */
    _flag_a = (uint32_t)(ecx); _flag_b = (uint32_t)(0x1100u);
    _cf = (uint32_t)((uint32_t)(_flag_a + _flag_b) < (uint32_t)_flag_a);
    ecx = ecx + 0x1100u; /* 0x007BE8F3: add ecx, 0x1100 */
    _flag_k = FK_ADD;
    RECOMP_ITAIL(0x006367A0u); { RECOMP_REGS_OUT(); return; }
}

void sub_007BE8FE(void) {
    uint32_t _cf = 0;
    int _df = 1;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    uint32_t _itail_tgt = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x007BE8FEu);

L_007BE8FE:
    eax = MEM32(ebp + (-0x1C)); /* 0x007BE8FE: mov eax, dword ptr [ebp - 0x1c] */
    PUSH32(esp, eax); /* 0x007BE901: push eax */
    RECOMP_ICALL(MEM32(0x7CC694)); /* 0x007BE902: call dword ptr [0x7cc694] */
    RECOMP_FLAGS_IN();
    ecx = POP32_VAL(esp); /* 0x007BE908: pop ecx */
    RECOMP_FLAGS_OUT(); esp += 4; { RECOMP_REGS_OUT(); return; } /* 0x007BE909: ret  */
    RECOMP_REGS_OUT();
}

void sub_007BE90A(void) {
    uint32_t _cf = 0;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x007BE90Au);
    ecx = MEM32(ebp + (-0x1C)); /* 0x007BE90A: mov ecx, dword ptr [ebp - 0x1c] */
    _flag_a = (uint32_t)(ecx); _flag_b = (uint32_t)(8);
    _cf = (uint32_t)((uint32_t)(_flag_a + _flag_b) < (uint32_t)_flag_a);
    ecx = ecx + 8; /* 0x007BE90D: add ecx, 8 */
    _flag_k = FK_ADD;
    RECOMP_ITAIL(0x006367A0u); { RECOMP_REGS_OUT(); return; }
}

void sub_007BE915(void) {
    uint32_t _cf = 0;
    int _df = 1;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    uint32_t _itail_tgt = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x007BE915u);

L_007BE915:
    eax = MEM32(ebp + (-0x1C)); /* 0x007BE915: mov eax, dword ptr [ebp - 0x1c] */
    PUSH32(esp, eax); /* 0x007BE918: push eax */
    RECOMP_ICALL(MEM32(0x7CC694)); /* 0x007BE919: call dword ptr [0x7cc694] */
    RECOMP_FLAGS_IN();
    ecx = POP32_VAL(esp); /* 0x007BE91F: pop ecx */
    RECOMP_FLAGS_OUT(); esp += 4; { RECOMP_REGS_OUT(); return; } /* 0x007BE920: ret  */
    RECOMP_REGS_OUT();
}

void sub_007BE921(void) {
    uint32_t _cf = 0;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x007BE921u);
    ecx = MEM32(ebp + (-0x1C)); /* 0x007BE921: mov ecx, dword ptr [ebp - 0x1c] */
    _flag_a = (uint32_t)(ecx); _flag_b = (uint32_t)(8);
    _cf = (uint32_t)((uint32_t)(_flag_a + _flag_b) < (uint32_t)_flag_a);
    ecx = ecx + 8; /* 0x007BE924: add ecx, 8 */
    _flag_k = FK_ADD;
    RECOMP_ITAIL(0x006367A0u); { RECOMP_REGS_OUT(); return; }
}

void sub_007BE92C(void) {
    uint32_t _cf = 0;
    int _df = 1;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    uint32_t _itail_tgt = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x007BE92Cu);

L_007BE92C:
    eax = MEM32(ebp + (-0x1C)); /* 0x007BE92C: mov eax, dword ptr [ebp - 0x1c] */
    PUSH32(esp, eax); /* 0x007BE92F: push eax */
    RECOMP_ICALL(MEM32(0x7CC694)); /* 0x007BE930: call dword ptr [0x7cc694] */
    RECOMP_FLAGS_IN();
    ecx = POP32_VAL(esp); /* 0x007BE936: pop ecx */
    RECOMP_FLAGS_OUT(); esp += 4; { RECOMP_REGS_OUT(); return; } /* 0x007BE937: ret  */
    RECOMP_REGS_OUT();
}

void sub_007BE938(void) {
    /* GS cookie [edx - 0x24] from [edx + 0xC], vtable 0x008483A8, tail deleting destructor */
    cd_gs_cookie(0x007BE938u, 0xC, -0x24, 0x008483A8u);
}

void sub_007BE960(void) {
    uint32_t _cf = 0;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x007BE960u);
    ecx = MEM32(ebp + (-0x10)); /* 0x007BE960: mov ecx, dword ptr [ebp - 0x10] */
    _flag_a = (uint32_t)(ecx); _flag_b = (uint32_t)(0x1100u);
    _cf = (uint32_t)((uint32_t)(_flag_a + _flag_b) < (uint32_t)_flag_a);
    ecx = ecx + 0x1100u; /* 0x007BE963: add ecx, 0x1100 */
    _flag_k = FK_ADD;
    RECOMP_ITAIL(0x006367A0u); { RECOMP_REGS_OUT(); return; }
}

void sub_007BE96E(void) {
    /* GS cookie [edx - 0x14] from [edx + 0xC], vtable 0x008483FC, tail deleting destructor */
    cd_gs_cookie(0x007BE96Eu, 0xC, -0x14, 0x008483FCu);
}

void sub_007BE990(void) {
    /* ecx = *(ebp - 0x1C); tail 0x0040A000 */
    cd_ebp_load(0x007BE990u, -0x1C, 0x0040A000u);
}

void sub_007BE998(void) {
    /* ecx = *(ebp - 0x20); tail 0x0040A000 */
    cd_ebp_load(0x007BE998u, -0x20, 0x0040A000u);
}

void sub_007BE9A0(void) {
    uint32_t _cf = 0;
    int _df = 1;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    uint32_t _itail_tgt = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x007BE9A0u);

L_007BE9A0:
    eax = MEM32(ebp + (-0x20)); /* 0x007BE9A0: mov eax, dword ptr [ebp - 0x20] */
    PUSH32(esp, eax); /* 0x007BE9A3: push eax */
    RECOMP_ICALL(MEM32(0x7CC6A8)); /* 0x007BE9A4: call dword ptr [0x7cc6a8] */
    RECOMP_FLAGS_IN();
    ecx = POP32_VAL(esp); /* 0x007BE9AA: pop ecx */
    RECOMP_FLAGS_OUT(); esp += 4; { RECOMP_REGS_OUT(); return; } /* 0x007BE9AB: ret  */
    RECOMP_REGS_OUT();
}

void sub_007BE9AC(void) {
    /* GS cookie [edx - 0x24] from [edx + 0xC], vtable 0x00848428, tail deleting destructor */
    cd_gs_cookie(0x007BE9ACu, 0xC, -0x24, 0x00848428u);
}

void sub_007BE9D0(void) {
    /* ecx = *(ebp - 0x24); tail 0x0040A000 */
    cd_ebp_load(0x007BE9D0u, -0x24, 0x0040A000u);
}

void sub_007BE9D8(void) {
    /* ecx = *(ebp - 0x1C); tail 0x0040A000 */
    cd_ebp_load(0x007BE9D8u, -0x1C, 0x0040A000u);
}

void sub_007BE9E0(void) {
    /* GS cookie [edx - 0x28] from [edx + 0xC], vtable 0x00848464, tail deleting destructor */
    cd_gs_cookie(0x007BE9E0u, 0xC, -0x28, 0x00848464u);
}

void sub_007BEA00(void) {
    uint32_t _cf = 0;
    int _df = 1;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    uint32_t _itail_tgt = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x007BEA00u);

L_007BEA00:
    eax = MEM32(ebp + (-0x14)); /* 0x007BEA00: mov eax, dword ptr [ebp - 0x14] */
    PUSH32(esp, eax); /* 0x007BEA03: push eax */
    RECOMP_ICALL(MEM32(0x7CC694)); /* 0x007BEA04: call dword ptr [0x7cc694] */
    RECOMP_FLAGS_IN();
    ecx = POP32_VAL(esp); /* 0x007BEA0A: pop ecx */
    RECOMP_FLAGS_OUT(); esp += 4; { RECOMP_REGS_OUT(); return; } /* 0x007BEA0B: ret  */
    RECOMP_REGS_OUT();
}
