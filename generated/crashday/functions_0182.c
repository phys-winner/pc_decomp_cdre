#define RECOMP_GENERATED_CODE

#include "functions.h"
#include "crashday_thunks.h"

void sub_007A40E6(void) {
    /* ecx = ebp - 0xCF0; tail 0x0040A000 */
    cd_ebp_lea(0x007A40E6u, -0xCF0, 0x0040A000u);
}

void sub_007A40F1(void) {
    /* ecx = ebp - 0x1BF0; tail 0x0040A000 */
    cd_ebp_lea(0x007A40F1u, -0x1BF0, 0x0040A000u);
}

void sub_007A40FC(void) {
    /* ecx = *(ebp - 0x21B0); tail 0x0040A000 */
    cd_ebp_load(0x007A40FCu, -0x21B0, 0x0040A000u);
}

void sub_007A4107(void) {
    /* ecx = *(ebp - 0x21B4); tail 0x0040A000 */
    cd_ebp_load(0x007A4107u, -0x21B4, 0x0040A000u);
}

void sub_007A4112(void) {
    /* ecx = *(ebp - 0x21C0); tail 0x0040A000 */
    cd_ebp_load(0x007A4112u, -0x21C0, 0x0040A000u);
}

void sub_007A411D(void) {
    /* ecx = ebp - 0xD20; tail 0x0040A000 */
    cd_ebp_lea(0x007A411Du, -0xD20, 0x0040A000u);
}

void sub_007A4128(void) {
    /* ecx = ebp - 0x1590; tail 0x0040A000 */
    cd_ebp_lea(0x007A4128u, -0x1590, 0x0040A000u);
}

void sub_007A4133(void) {
    /* ecx = *(ebp - 0x21B0); tail 0x0040A000 */
    cd_ebp_load(0x007A4133u, -0x21B0, 0x0040A000u);
}

void sub_007A413E(void) {
    /* ecx = *(ebp - 0x21B4); tail 0x0040A000 */
    cd_ebp_load(0x007A413Eu, -0x21B4, 0x0040A000u);
}

void sub_007A4149(void) {
    /* ecx = *(ebp - 0x21C0); tail 0x0040A000 */
    cd_ebp_load(0x007A4149u, -0x21C0, 0x0040A000u);
}

void sub_007A4154(void) {
    /* ecx = ebp - 0xD50; tail 0x0040A000 */
    cd_ebp_lea(0x007A4154u, -0xD50, 0x0040A000u);
}

void sub_007A415F(void) {
    /* ecx = ebp - 0x19E0; tail 0x0040A000 */
    cd_ebp_lea(0x007A415Fu, -0x19E0, 0x0040A000u);
}

void sub_007A416A(void) {
    /* ecx = *(ebp - 0x21B0); tail 0x0040A000 */
    cd_ebp_load(0x007A416Au, -0x21B0, 0x0040A000u);
}

void sub_007A4175(void) {
    /* ecx = *(ebp - 0x21B4); tail 0x0040A000 */
    cd_ebp_load(0x007A4175u, -0x21B4, 0x0040A000u);
}

void sub_007A4180(void) {
    /* ecx = *(ebp - 0x21C0); tail 0x0040A000 */
    cd_ebp_load(0x007A4180u, -0x21C0, 0x0040A000u);
}

void sub_007A418B(void) {
    /* ecx = ebp - 0xD80; tail 0x0040A000 */
    cd_ebp_lea(0x007A418Bu, -0xD80, 0x0040A000u);
}

void sub_007A4196(void) {
    /* ecx = ebp - 0x15C0; tail 0x0040A000 */
    cd_ebp_lea(0x007A4196u, -0x15C0, 0x0040A000u);
}

void sub_007A41A1(void) {
    /* ecx = *(ebp - 0x21B0); tail 0x0040A000 */
    cd_ebp_load(0x007A41A1u, -0x21B0, 0x0040A000u);
}

void sub_007A41AC(void) {
    /* ecx = *(ebp - 0x21B4); tail 0x0040A000 */
    cd_ebp_load(0x007A41ACu, -0x21B4, 0x0040A000u);
}

void sub_007A41B7(void) {
    /* ecx = *(ebp - 0x21C0); tail 0x0040A000 */
    cd_ebp_load(0x007A41B7u, -0x21C0, 0x0040A000u);
}

void sub_007A41C2(void) {
    uint32_t _cf = 0;
    int _df = 1;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    uint32_t _itail_tgt = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x007A41C2u);

L_007A41C2:
    eax = MEM32(ebp + (-0x21BC)); /* 0x007A41C2: mov eax, dword ptr [ebp - 0x21bc] */
    _flag_a = (uint32_t)(eax); _flag_b = (uint32_t)(0x00080000u);
    eax = eax & 0x00080000u; /* 0x007A41C8: and eax, 0x80000 */
    _cf = 0;
    _flag_k = FK_TEST;
    if (TEST_Z(_flag_a, _flag_b)) goto L_007A41E8; /* 0x007A41CD: je 0x7a41e8 */
L_007A41D3:
    _flag_a = (uint32_t)(MEM32(ebp + (-0x21BC))); _flag_b = (uint32_t)(0xFFF7FFFFu);
    MEM32(ebp + (-0x21BC)) = MEM32(ebp + (-0x21BC)) & 0xFFF7FFFFu; /* 0x007A41D3: and dword ptr [ebp - 0x21bc], 0xfff7ffff */
    _cf = 0;
    _flag_k = FK_TEST;
    ecx = ebp + (-0xDB0); /* 0x007A41DD: lea ecx, [ebp - 0xdb0] */
    goto L_0040A000; /* 0x007A41E3: jmp 0x40a000 */
L_007A41E8:
    RECOMP_FLAGS_OUT(); esp += 4; { RECOMP_REGS_OUT(); return; } /* 0x007A41E8: ret  */
    L_0040A000: RECOMP_ITAIL(0x0040A000u); { RECOMP_REGS_OUT(); return; }
    RECOMP_REGS_OUT();
}

void sub_007A41E9(void) {
    uint32_t _cf = 0;
    int _df = 1;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    uint32_t _itail_tgt = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x007A41E9u);

L_007A41E9:
    eax = MEM32(ebp + (-0x21BC)); /* 0x007A41E9: mov eax, dword ptr [ebp - 0x21bc] */
    _flag_a = (uint32_t)(eax); _flag_b = (uint32_t)(0x00100000u);
    eax = eax & 0x00100000u; /* 0x007A41EF: and eax, 0x100000 */
    _cf = 0;
    _flag_k = FK_TEST;
    if (TEST_Z(_flag_a, _flag_b)) goto L_007A420F; /* 0x007A41F4: je 0x7a420f */
L_007A41FA:
    _flag_a = (uint32_t)(MEM32(ebp + (-0x21BC))); _flag_b = (uint32_t)(0xFFEFFFFFu);
    MEM32(ebp + (-0x21BC)) = MEM32(ebp + (-0x21BC)) & 0xFFEFFFFFu; /* 0x007A41FA: and dword ptr [ebp - 0x21bc], 0xffefffff */
    _cf = 0;
    _flag_k = FK_TEST;
    ecx = ebp + (-0x1D10); /* 0x007A4204: lea ecx, [ebp - 0x1d10] */
    goto L_0040A000; /* 0x007A420A: jmp 0x40a000 */
L_007A420F:
    RECOMP_FLAGS_OUT(); esp += 4; { RECOMP_REGS_OUT(); return; } /* 0x007A420F: ret  */
    L_0040A000: RECOMP_ITAIL(0x0040A000u); { RECOMP_REGS_OUT(); return; }
    RECOMP_REGS_OUT();
}

void sub_007A4210(void) {
    /* ecx = *(ebp - 0x21B0); tail 0x0040A000 */
    cd_ebp_load(0x007A4210u, -0x21B0, 0x0040A000u);
}

void sub_007A421B(void) {
    /* ecx = ebp - 0x15F0; tail 0x0040A000 */
    cd_ebp_lea(0x007A421Bu, -0x15F0, 0x0040A000u);
}

void sub_007A4226(void) {
    /* ecx = *(ebp - 0x21B0); tail 0x0040A000 */
    cd_ebp_load(0x007A4226u, -0x21B0, 0x0040A000u);
}

void sub_007A4231(void) {
    /* ecx = *(ebp - 0x21B0); tail 0x0040A000 */
    cd_ebp_load(0x007A4231u, -0x21B0, 0x0040A000u);
}

void sub_007A423C(void) {
    /* ecx = ebp - 0x1A10; tail 0x0040A000 */
    cd_ebp_lea(0x007A423Cu, -0x1A10, 0x0040A000u);
}

void sub_007A4247(void) {
    /* ecx = ebp - 0xDE0; tail 0x0040A000 */
    cd_ebp_lea(0x007A4247u, -0xDE0, 0x0040A000u);
}

void sub_007A4252(void) {
    /* ecx = ebp - 0x2130; tail 0x0040A000 */
    cd_ebp_lea(0x007A4252u, -0x2130, 0x0040A000u);
}

void sub_007A425D(void) {
    /* ecx = ebp - 0x1620; tail 0x0040A000 */
    cd_ebp_lea(0x007A425Du, -0x1620, 0x0040A000u);
}

void sub_007A4268(void) {
    /* ecx = ebp - 0xE10; tail 0x0040A000 */
    cd_ebp_lea(0x007A4268u, -0xE10, 0x0040A000u);
}

void sub_007A4273(void) {
    /* ecx = *(ebp - 0x21B0); tail 0x0040A000 */
    cd_ebp_load(0x007A4273u, -0x21B0, 0x0040A000u);
}

void sub_007A427E(void) {
    /* ecx = *(ebp - 0x21B4); tail 0x0040A000 */
    cd_ebp_load(0x007A427Eu, -0x21B4, 0x0040A000u);
}

void sub_007A4289(void) {
    /* ecx = *(ebp - 0x21C0); tail 0x0040A000 */
    cd_ebp_load(0x007A4289u, -0x21C0, 0x0040A000u);
}

void sub_007A4294(void) {
    /* ecx = ebp - 0x1C20; tail 0x0040A000 */
    cd_ebp_lea(0x007A4294u, -0x1C20, 0x0040A000u);
}

void sub_007A429F(void) {
    /* ecx = ebp - 0xE40; tail 0x0040A000 */
    cd_ebp_lea(0x007A429Fu, -0xE40, 0x0040A000u);
}

void sub_007A42AA(void) {
    /* ecx = *(ebp - 0x21B0); tail 0x0040A000 */
    cd_ebp_load(0x007A42AAu, -0x21B0, 0x0040A000u);
}

void sub_007A42B5(void) {
    /* ecx = *(ebp - 0x21B4); tail 0x0040A000 */
    cd_ebp_load(0x007A42B5u, -0x21B4, 0x0040A000u);
}

void sub_007A42C0(void) {
    /* ecx = *(ebp - 0x21C0); tail 0x0040A000 */
    cd_ebp_load(0x007A42C0u, -0x21C0, 0x0040A000u);
}

void sub_007A42CB(void) {
    uint32_t _cf = 0;
    int _df = 1;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    uint32_t _itail_tgt = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x007A42CBu);

L_007A42CB:
    eax = MEM32(ebp + (-0x21BC)); /* 0x007A42CB: mov eax, dword ptr [ebp - 0x21bc] */
    _flag_a = (uint32_t)(eax); _flag_b = (uint32_t)(0x00200000u);
    eax = eax & 0x00200000u; /* 0x007A42D1: and eax, 0x200000 */
    _cf = 0;
    _flag_k = FK_TEST;
    if (TEST_Z(_flag_a, _flag_b)) goto L_007A42F1; /* 0x007A42D6: je 0x7a42f1 */
L_007A42DC:
    _flag_a = (uint32_t)(MEM32(ebp + (-0x21BC))); _flag_b = (uint32_t)(0xFFDFFFFFu);
    MEM32(ebp + (-0x21BC)) = MEM32(ebp + (-0x21BC)) & 0xFFDFFFFFu; /* 0x007A42DC: and dword ptr [ebp - 0x21bc], 0xffdfffff */
    _cf = 0;
    _flag_k = FK_TEST;
    ecx = ebp + (-0xE70); /* 0x007A42E6: lea ecx, [ebp - 0xe70] */
    goto L_0040A000; /* 0x007A42EC: jmp 0x40a000 */
L_007A42F1:
    RECOMP_FLAGS_OUT(); esp += 4; { RECOMP_REGS_OUT(); return; } /* 0x007A42F1: ret  */
    L_0040A000: RECOMP_ITAIL(0x0040A000u); { RECOMP_REGS_OUT(); return; }
    RECOMP_REGS_OUT();
}

void sub_007A42F2(void) {
    uint32_t _cf = 0;
    int _df = 1;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    uint32_t _itail_tgt = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x007A42F2u);

L_007A42F2:
    eax = MEM32(ebp + (-0x21BC)); /* 0x007A42F2: mov eax, dword ptr [ebp - 0x21bc] */
    _flag_a = (uint32_t)(eax); _flag_b = (uint32_t)(0x00400000u);
    eax = eax & 0x00400000u; /* 0x007A42F8: and eax, 0x400000 */
    _cf = 0;
    _flag_k = FK_TEST;
    if (TEST_Z(_flag_a, _flag_b)) goto L_007A4318; /* 0x007A42FD: je 0x7a4318 */
L_007A4303:
    _flag_a = (uint32_t)(MEM32(ebp + (-0x21BC))); _flag_b = (uint32_t)(0xFFBFFFFFu);
    MEM32(ebp + (-0x21BC)) = MEM32(ebp + (-0x21BC)) & 0xFFBFFFFFu; /* 0x007A4303: and dword ptr [ebp - 0x21bc], 0xffbfffff */
    _cf = 0;
    _flag_k = FK_TEST;
    ecx = ebp + (-0x1F98); /* 0x007A430D: lea ecx, [ebp - 0x1f98] */
    goto L_0040A000; /* 0x007A4313: jmp 0x40a000 */
L_007A4318:
    RECOMP_FLAGS_OUT(); esp += 4; { RECOMP_REGS_OUT(); return; } /* 0x007A4318: ret  */
    L_0040A000: RECOMP_ITAIL(0x0040A000u); { RECOMP_REGS_OUT(); return; }
    RECOMP_REGS_OUT();
}

void sub_007A4319(void) {
    /* ecx = *(ebp - 0x21B0); tail 0x0040A000 */
    cd_ebp_load(0x007A4319u, -0x21B0, 0x0040A000u);
}

void sub_007A4324(void) {
    /* ecx = *(ebp - 0x21B0); tail 0x0040A000 */
    cd_ebp_load(0x007A4324u, -0x21B0, 0x0040A000u);
}

void sub_007A432F(void) {
    /* ecx = ebp - 0xEA0; tail 0x0040A000 */
    cd_ebp_lea(0x007A432Fu, -0xEA0, 0x0040A000u);
}

void sub_007A433A(void) {
    /* ecx = ebp - 0x1650; tail 0x0040A000 */
    cd_ebp_lea(0x007A433Au, -0x1650, 0x0040A000u);
}

void sub_007A4345(void) {
    /* ecx = ebp - 0x20B8; tail 0x0040A000 */
    cd_ebp_lea(0x007A4345u, -0x20B8, 0x0040A000u);
}

void sub_007A4350(void) {
    uint32_t _cf = 0;
    int _df = 1;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    uint32_t _itail_tgt = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x007A4350u);

L_007A4350:
    eax = MEM32(ebp + (-0x21BC)); /* 0x007A4350: mov eax, dword ptr [ebp - 0x21bc] */
    _flag_a = (uint32_t)(eax); _flag_b = (uint32_t)(0x00800000u);
    eax = eax & 0x00800000u; /* 0x007A4356: and eax, 0x800000 */
    _cf = 0;
    _flag_k = FK_TEST;
    if (TEST_Z(_flag_a, _flag_b)) goto L_007A4376; /* 0x007A435B: je 0x7a4376 */
L_007A4361:
    _flag_a = (uint32_t)(MEM32(ebp + (-0x21BC))); _flag_b = (uint32_t)(0xFF7FFFFFu);
    MEM32(ebp + (-0x21BC)) = MEM32(ebp + (-0x21BC)) & 0xFF7FFFFFu; /* 0x007A4361: and dword ptr [ebp - 0x21bc], 0xff7fffff */
    _cf = 0;
    _flag_k = FK_TEST;
    ecx = ebp + (-0xED0); /* 0x007A436B: lea ecx, [ebp - 0xed0] */
    goto L_0040A000; /* 0x007A4371: jmp 0x40a000 */
L_007A4376:
    RECOMP_FLAGS_OUT(); esp += 4; { RECOMP_REGS_OUT(); return; } /* 0x007A4376: ret  */
    L_0040A000: RECOMP_ITAIL(0x0040A000u); { RECOMP_REGS_OUT(); return; }
    RECOMP_REGS_OUT();
}

void sub_007A4377(void) {
    uint32_t _cf = 0;
    int _df = 1;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    uint32_t _itail_tgt = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x007A4377u);

L_007A4377:
    eax = MEM32(ebp + (-0x21BC)); /* 0x007A4377: mov eax, dword ptr [ebp - 0x21bc] */
    _flag_a = (uint32_t)(eax); _flag_b = (uint32_t)(0x01000000u);
    eax = eax & 0x01000000u; /* 0x007A437D: and eax, 0x1000000 */
    _cf = 0;
    _flag_k = FK_TEST;
    if (TEST_Z(_flag_a, _flag_b)) goto L_007A439D; /* 0x007A4382: je 0x7a439d */
L_007A4388:
    _flag_a = (uint32_t)(MEM32(ebp + (-0x21BC))); _flag_b = (uint32_t)(0xFEFFFFFFu);
    MEM32(ebp + (-0x21BC)) = MEM32(ebp + (-0x21BC)) & 0xFEFFFFFFu; /* 0x007A4388: and dword ptr [ebp - 0x21bc], 0xfeffffff */
    _cf = 0;
    _flag_k = FK_TEST;
    ecx = ebp + (-0x2190); /* 0x007A4392: lea ecx, [ebp - 0x2190] */
    goto L_0040A000; /* 0x007A4398: jmp 0x40a000 */
L_007A439D:
    RECOMP_FLAGS_OUT(); esp += 4; { RECOMP_REGS_OUT(); return; } /* 0x007A439D: ret  */
    L_0040A000: RECOMP_ITAIL(0x0040A000u); { RECOMP_REGS_OUT(); return; }
    RECOMP_REGS_OUT();
}

void sub_007A439E(void) {
    uint32_t _cf = 0;
    int _df = 1;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    uint32_t _itail_tgt = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x007A439Eu);

L_007A439E:
    eax = MEM32(ebp + (-0x21BC)); /* 0x007A439E: mov eax, dword ptr [ebp - 0x21bc] */
    _flag_a = (uint32_t)(eax); _flag_b = (uint32_t)(0x02000000u);
    eax = eax & 0x02000000u; /* 0x007A43A4: and eax, 0x2000000 */
    _cf = 0;
    _flag_k = FK_TEST;
    if (TEST_Z(_flag_a, _flag_b)) goto L_007A43C4; /* 0x007A43A9: je 0x7a43c4 */
L_007A43AF:
    _flag_a = (uint32_t)(MEM32(ebp + (-0x21BC))); _flag_b = (uint32_t)(0xFDFFFFFFu);
    MEM32(ebp + (-0x21BC)) = MEM32(ebp + (-0x21BC)) & 0xFDFFFFFFu; /* 0x007A43AF: and dword ptr [ebp - 0x21bc], 0xfdffffff */
    _cf = 0;
    _flag_k = FK_TEST;
    ecx = ebp + (-0x1A40); /* 0x007A43B9: lea ecx, [ebp - 0x1a40] */
    goto L_0040A000; /* 0x007A43BF: jmp 0x40a000 */
L_007A43C4:
    RECOMP_FLAGS_OUT(); esp += 4; { RECOMP_REGS_OUT(); return; } /* 0x007A43C4: ret  */
    L_0040A000: RECOMP_ITAIL(0x0040A000u); { RECOMP_REGS_OUT(); return; }
    RECOMP_REGS_OUT();
}

void sub_007A43C5(void) {
    uint32_t _cf = 0;
    int _df = 1;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    uint32_t _itail_tgt = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x007A43C5u);

L_007A43C5:
    eax = MEM32(ebp + (-0x21BC)); /* 0x007A43C5: mov eax, dword ptr [ebp - 0x21bc] */
    _flag_a = (uint32_t)(eax); _flag_b = (uint32_t)(0x04000000u);
    eax = eax & 0x04000000u; /* 0x007A43CB: and eax, 0x4000000 */
    _cf = 0;
    _flag_k = FK_TEST;
    if (TEST_Z(_flag_a, _flag_b)) goto L_007A43EB; /* 0x007A43D0: je 0x7a43eb */
L_007A43D6:
    _flag_a = (uint32_t)(MEM32(ebp + (-0x21BC))); _flag_b = (uint32_t)(0xFBFFFFFFu);
    MEM32(ebp + (-0x21BC)) = MEM32(ebp + (-0x21BC)) & 0xFBFFFFFFu; /* 0x007A43D6: and dword ptr [ebp - 0x21bc], 0xfbffffff */
    _cf = 0;
    _flag_k = FK_TEST;
    ecx = ebp + (-0x1FC8); /* 0x007A43E0: lea ecx, [ebp - 0x1fc8] */
    goto L_0040A000; /* 0x007A43E6: jmp 0x40a000 */
L_007A43EB:
    RECOMP_FLAGS_OUT(); esp += 4; { RECOMP_REGS_OUT(); return; } /* 0x007A43EB: ret  */
    L_0040A000: RECOMP_ITAIL(0x0040A000u); { RECOMP_REGS_OUT(); return; }
    RECOMP_REGS_OUT();
}

void sub_007A43EC(void) {
    /* ecx = ebp - 0x1680; tail 0x0040A000 */
    cd_ebp_lea(0x007A43ECu, -0x1680, 0x0040A000u);
}

void sub_007A43F7(void) {
    /* ecx = ebp - 0x1DA0; tail 0x0040A000 */
    cd_ebp_lea(0x007A43F7u, -0x1DA0, 0x0040A000u);
}

void sub_007A4402(void) {
    /* ecx = ebp - 0xF00; tail 0x0040A000 */
    cd_ebp_lea(0x007A4402u, -0xF00, 0x0040A000u);
}

void sub_007A440D(void) {
    /* ecx = *(ebp - 0x21B0); tail 0x0040A000 */
    cd_ebp_load(0x007A440Du, -0x21B0, 0x0040A000u);
}

void sub_007A4418(void) {
    /* ecx = *(ebp - 0x21B4); tail 0x0040A000 */
    cd_ebp_load(0x007A4418u, -0x21B4, 0x0040A000u);
}

void sub_007A4423(void) {
    /* ecx = *(ebp - 0x21B8); tail 0x0040A000 */
    cd_ebp_load(0x007A4423u, -0x21B8, 0x0040A000u);
}

void sub_007A442E(void) {
    /* ecx = ebp - 0x16B0; tail 0x0040A000 */
    cd_ebp_lea(0x007A442Eu, -0x16B0, 0x0040A000u);
}

void sub_007A4439(void) {
    /* ecx = ebp - 0xF30; tail 0x0040A000 */
    cd_ebp_lea(0x007A4439u, -0xF30, 0x0040A000u);
}

void sub_007A4444(void) {
    /* ecx = *(ebp - 0x21B8); tail 0x0040A000 */
    cd_ebp_load(0x007A4444u, -0x21B8, 0x0040A000u);
}

void sub_007A444F(void) {
    /* ecx = *(ebp - 0x21B0); tail 0x0040A000 */
    cd_ebp_load(0x007A444Fu, -0x21B0, 0x0040A000u);
}

void sub_007A445A(void) {
    /* ecx = *(ebp - 0x21B4); tail 0x0040A000 */
    cd_ebp_load(0x007A445Au, -0x21B4, 0x0040A000u);
}

void sub_007A4465(void) {
    /* ecx = ebp - 0x1A70; tail 0x0040A000 */
    cd_ebp_lea(0x007A4465u, -0x1A70, 0x0040A000u);
}

void sub_007A4470(void) {
    /* ecx = ebp - 0xF60; tail 0x0040A000 */
    cd_ebp_lea(0x007A4470u, -0xF60, 0x0040A000u);
}

void sub_007A447B(void) {
    /* ecx = *(ebp - 0x21B8); tail 0x0040A000 */
    cd_ebp_load(0x007A447Bu, -0x21B8, 0x0040A000u);
}

void sub_007A4486(void) {
    /* ecx = *(ebp - 0x21B0); tail 0x0040A000 */
    cd_ebp_load(0x007A4486u, -0x21B0, 0x0040A000u);
}

void sub_007A4491(void) {
    /* ecx = *(ebp - 0x21B4); tail 0x0040A000 */
    cd_ebp_load(0x007A4491u, -0x21B4, 0x0040A000u);
}

void sub_007A449C(void) {
    /* ecx = ebp - 0x16E0; tail 0x0040A000 */
    cd_ebp_lea(0x007A449Cu, -0x16E0, 0x0040A000u);
}

void sub_007A44A7(void) {
    /* ecx = ebp - 0xF90; tail 0x0040A000 */
    cd_ebp_lea(0x007A44A7u, -0xF90, 0x0040A000u);
}

void sub_007A44B2(void) {
    /* ecx = *(ebp - 0x21B8); tail 0x0040A000 */
    cd_ebp_load(0x007A44B2u, -0x21B8, 0x0040A000u);
}

void sub_007A44BD(void) {
    /* ecx = *(ebp - 0x21B0); tail 0x0040A000 */
    cd_ebp_load(0x007A44BDu, -0x21B0, 0x0040A000u);
}

void sub_007A44C8(void) {
    /* ecx = *(ebp - 0x21B4); tail 0x0040A000 */
    cd_ebp_load(0x007A44C8u, -0x21B4, 0x0040A000u);
}

void sub_007A44D3(void) {
    /* ecx = ebp - 0x1C50; tail 0x0040A000 */
    cd_ebp_lea(0x007A44D3u, -0x1C50, 0x0040A000u);
}

void sub_007A44DE(void) {
    /* ecx = ebp - 0xFC0; tail 0x0040A000 */
    cd_ebp_lea(0x007A44DEu, -0xFC0, 0x0040A000u);
}

void sub_007A44E9(void) {
    /* ecx = *(ebp - 0x21B8); tail 0x0040A000 */
    cd_ebp_load(0x007A44E9u, -0x21B8, 0x0040A000u);
}

void sub_007A44F4(void) {
    /* ecx = *(ebp - 0x21B0); tail 0x0040A000 */
    cd_ebp_load(0x007A44F4u, -0x21B0, 0x0040A000u);
}

void sub_007A44FF(void) {
    /* ecx = *(ebp - 0x21B4); tail 0x0040A000 */
    cd_ebp_load(0x007A44FFu, -0x21B4, 0x0040A000u);
}

void sub_007A450A(void) {
    /* ecx = ebp - 0x1710; tail 0x0040A000 */
    cd_ebp_lea(0x007A450Au, -0x1710, 0x0040A000u);
}

void sub_007A4515(void) {
    /* ecx = ebp - 0xFF0; tail 0x0040A000 */
    cd_ebp_lea(0x007A4515u, -0xFF0, 0x0040A000u);
}

void sub_007A4520(void) {
    /* ecx = *(ebp - 0x21B8); tail 0x0040A000 */
    cd_ebp_load(0x007A4520u, -0x21B8, 0x0040A000u);
}

void sub_007A452B(void) {
    /* ecx = *(ebp - 0x21B0); tail 0x0040A000 */
    cd_ebp_load(0x007A452Bu, -0x21B0, 0x0040A000u);
}

void sub_007A4536(void) {
    /* ecx = *(ebp - 0x21B4); tail 0x0040A000 */
    cd_ebp_load(0x007A4536u, -0x21B4, 0x0040A000u);
}

void sub_007A4541(void) {
    /* ecx = ebp - 0x300; tail 0x0040A000 */
    cd_ebp_lea(0x007A4541u, -0x300, 0x0040A000u);
}

void sub_007A454C(void) {
    /* ecx = ebp - 0x2D0; tail 0x0040A000 */
    cd_ebp_lea(0x007A454Cu, -0x2D0, 0x0040A000u);
}

void sub_007A4557(void) {
    /* ecx = ebp - 0x1AA0; tail 0x0040A000 */
    cd_ebp_lea(0x007A4557u, -0x1AA0, 0x0040A000u);
}

void sub_007A4562(void) {
    /* ecx = ebp - 0x1020; tail 0x0040A000 */
    cd_ebp_lea(0x007A4562u, -0x1020, 0x0040A000u);
}

void sub_007A456D(void) {
    /* ecx = ebp - 0x1740; tail 0x0040A000 */
    cd_ebp_lea(0x007A456Du, -0x1740, 0x0040A000u);
}

void sub_007A4578(void) {
    /* ecx = ebp - 0x1050; tail 0x0040A000 */
    cd_ebp_lea(0x007A4578u, -0x1050, 0x0040A000u);
}

void sub_007A4583(void) {
    /* ecx = ebp - 0x1FF8; tail 0x0040A000 */
    cd_ebp_lea(0x007A4583u, -0x1FF8, 0x0040A000u);
}

void sub_007A458E(void) {
    /* ecx = ebp - 0x1D40; tail 0x0040A000 */
    cd_ebp_lea(0x007A458Eu, -0x1D40, 0x0040A000u);
}

void sub_007A4599(void) {
    /* ecx = ebp - 0x1080; tail 0x0040A000 */
    cd_ebp_lea(0x007A4599u, -0x1080, 0x0040A000u);
}

void sub_007A45A4(void) {
    /* ecx = ebp - 0x360; tail 0x0040A000 */
    cd_ebp_lea(0x007A45A4u, -0x360, 0x0040A000u);
}

void sub_007A45AF(void) {
    /* ecx = ebp - 0x10B0; tail 0x0040A000 */
    cd_ebp_lea(0x007A45AFu, -0x10B0, 0x0040A000u);
}

void sub_007A45BA(void) {
    /* ecx = ebp - 0x1E48; tail 0x0040A000 */
    cd_ebp_lea(0x007A45BAu, -0x1E48, 0x0040A000u);
}

void sub_007A45C5(void) {
    /* ecx = *(ebp - 0x21B8); tail 0x0040A000 */
    cd_ebp_load(0x007A45C5u, -0x21B8, 0x0040A000u);
}

void sub_007A45D0(void) {
    /* ecx = *(ebp - 0x21B0); tail 0x0040A000 */
    cd_ebp_load(0x007A45D0u, -0x21B0, 0x0040A000u);
}

void sub_007A45DB(void) {
    /* ecx = *(ebp - 0x21B4); tail 0x0040A000 */
    cd_ebp_load(0x007A45DBu, -0x21B4, 0x0040A000u);
}

void sub_007A45E6(void) {
    /* ecx = *(ebp - 0x21B8); tail 0x0040A000 */
    cd_ebp_load(0x007A45E6u, -0x21B8, 0x0040A000u);
}

void sub_007A45F1(void) {
    /* ecx = *(ebp - 0x21B0); tail 0x0040A000 */
    cd_ebp_load(0x007A45F1u, -0x21B0, 0x0040A000u);
}

void sub_007A45FC(void) {
    /* ecx = *(ebp - 0x21B4); tail 0x0040A000 */
    cd_ebp_load(0x007A45FCu, -0x21B4, 0x0040A000u);
}

void sub_007A4607(void) {
    /* ecx = *(ebp - 0x21B8); tail 0x0040A000 */
    cd_ebp_load(0x007A4607u, -0x21B8, 0x0040A000u);
}
