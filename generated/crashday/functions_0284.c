#define RECOMP_GENERATED_CODE

#include "functions.h"
#include "crashday_thunks.h"

void sub_007C4EB0(void) {
    /* tail 0x00409980 */
    cd_tail(0x007C4EB0u, 0x00409980u);
}

void sub_007C4EB5(void) {
    /* ecx = *(ebp + 0x8); tail 0x0040A000 */
    cd_ebp_load(0x007C4EB5u, 0x8, 0x0040A000u);
}

void sub_007C4EBD(void) {
    /* tail 0x00409980 */
    cd_tail(0x007C4EBDu, 0x00409980u);
}

void sub_007C4EC2(void) {
    /* ecx = *(ebp + 0x8); tail 0x0040A000 */
    cd_ebp_load(0x007C4EC2u, 0x8, 0x0040A000u);
}

void sub_007C4ECA(void) {
    /* GS cookie [edx - 0x10] from [edx + 0xC], vtable 0x0084E1BC, tail deleting destructor */
    cd_gs_cookie(0x007C4ECAu, 0xC, -0x10, 0x0084E1BCu);
}

void sub_007C4EF0(void) {
    /* GS cookie [edx - 0x18] from [edx + 0xC], vtable 0x0084E200, tail deleting destructor */
    cd_gs_cookie(0x007C4EF0u, 0xC, -0x18, 0x0084E200u);
}

void sub_007C4F10(void) {
    /* tail 0x00409980 */
    cd_tail(0x007C4F10u, 0x00409980u);
}

void sub_007C4F15(void) {
    /* ecx = *(ebp + 0x8); tail 0x0040A000 */
    cd_ebp_load(0x007C4F15u, 0x8, 0x0040A000u);
}

void sub_007C4F1D(void) {
    /* GS cookie [edx - 0xC] from [edx + 0xC], vtable 0x0084E258, tail deleting destructor */
    cd_gs_cookie(0x007C4F1Du, 0xC, -0xC, 0x0084E258u);
}

void sub_007C4F40(void) {
    /* ecx = *(ebp + 0x8); tail 0x0040A000 */
    cd_ebp_load(0x007C4F40u, 0x8, 0x0040A000u);
}

void sub_007C4F48(void) {
    /* GS cookie [edx - 0x8] from [edx + 0xC], vtable 0x0084E28C, tail deleting destructor */
    cd_gs_cookie(0x007C4F48u, 0xC, -0x8, 0x0084E28Cu);
}

void sub_007C4F70(void) {
    /* GS cookie [edx - 0x1C] from [edx + 0xC], vtable 0x0084E2B8, tail deleting destructor */
    cd_gs_cookie(0x007C4F70u, 0xC, -0x1C, 0x0084E2B8u);
}

void sub_007C4F90(void) {
    uint32_t _cf = 0;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x007C4F90u);
    ecx = MEM32(ebp + (-0x4C)); /* 0x007C4F90: mov ecx, dword ptr [ebp - 0x4c] */
    _flag_a = (uint32_t)(ecx); _flag_b = (uint32_t)(4);
    _cf = (uint32_t)((uint32_t)(_flag_a + _flag_b) < (uint32_t)_flag_a);
    ecx = ecx + 4; /* 0x007C4F93: add ecx, 4 */
    _flag_k = FK_ADD;
    RECOMP_ITAIL(0x006C21D0u); { RECOMP_REGS_OUT(); return; }
}

void sub_007C4F9B(void) {
    /* ecx = *(ebp - 0x48); tail 0x0040A000 */
    cd_ebp_load(0x007C4F9Bu, -0x48, 0x0040A000u);
}

void sub_007C4FA3(void) {
    /* ecx = *(ebp - 0x44); tail 0x0040A000 */
    cd_ebp_load(0x007C4FA3u, -0x44, 0x0040A000u);
}

void sub_007C4FAB(void) {
    /* ecx = ebp - 0x40; tail 0x0040A000 */
    cd_ebp_lea(0x007C4FABu, -0x40, 0x0040A000u);
}

void sub_007C4FB3(void) {
    /* ecx = ebp - 0x28; tail 0x0040A000 */
    cd_ebp_lea(0x007C4FB3u, -0x28, 0x0040A000u);
}

void sub_007C4FBB(void) {
    /* GS cookies [edx - 0x4C] and [edx - 0x4] from [edx + 0xC], eax += 0, vtable 0x0084E310, tail deleting destructor */
    cd_gs_cookie2(0x007C4FBBu, 0xC, -0x4C, 0, -0x4, 0x0084E310u);
}

void sub_007C4FE0(void) {
    /* ecx = ebp - 0x58; tail 0x0040A000 */
    cd_ebp_lea(0x007C4FE0u, -0x58, 0x0040A000u);
}

void sub_007C4FE8(void) {
    /* ecx = ebp - 0x1E0; tail 0x0053C8D0 */
    cd_ebp_lea(0x007C4FE8u, -0x1E0, 0x0053C8D0u);
}

void sub_007C4FF3(void) {
    /* ecx = ebp - 0x1E0; tail 0x00540E10 */
    cd_ebp_lea(0x007C4FF3u, -0x1E0, 0x00540E10u);
}

void sub_007C4FFE(void) {
    /* ecx = ebp - 0x40; tail 0x0040A000 */
    cd_ebp_lea(0x007C4FFEu, -0x40, 0x0040A000u);
}

void sub_007C5006(void) {
    /* ecx = *(ebp - 0x21C); tail 0x0040A000 */
    cd_ebp_load(0x007C5006u, -0x21C, 0x0040A000u);
}

void sub_007C5011(void) {
    /* ecx = ebp - 0x40; tail 0x0040A000 */
    cd_ebp_lea(0x007C5011u, -0x40, 0x0040A000u);
}

void sub_007C5019(void) {
    /* ecx = ebp - 0x238; tail 0x005C6270 */
    cd_ebp_lea(0x007C5019u, -0x238, 0x005C6270u);
}

void sub_007C5024(void) {
    /* ecx = ebp - 0x288; tail 0x005C6270 */
    cd_ebp_lea(0x007C5024u, -0x288, 0x005C6270u);
}

void sub_007C502F(void) {
    /* ecx = ebp - 0x248; tail 0x005C6270 */
    cd_ebp_lea(0x007C502Fu, -0x248, 0x005C6270u);
}

void sub_007C503A(void) {
    /* ecx = ebp - 0x40; tail 0x0040A000 */
    cd_ebp_lea(0x007C503Au, -0x40, 0x0040A000u);
}

void sub_007C5042(void) {
    /* ecx = ebp - 0x258; tail 0x005C6270 */
    cd_ebp_lea(0x007C5042u, -0x258, 0x005C6270u);
}

void sub_007C504D(void) {
    /* ecx = ebp - 0x264; tail 0x00429F40 */
    cd_ebp_lea(0x007C504Du, -0x264, 0x00429F40u);
}

void sub_007C5058(void) {
    /* ecx = ebp - 0x278; tail 0x005C6270 */
    cd_ebp_lea(0x007C5058u, -0x278, 0x005C6270u);
}

void sub_007C5063(void) {
    /* ecx = ebp - 0x298; tail 0x005C6270 */
    cd_ebp_lea(0x007C5063u, -0x298, 0x005C6270u);
}

void sub_007C506E(void) {
    /* ecx = ebp - 0x28; tail 0x0040A000 */
    cd_ebp_lea(0x007C506Eu, -0x28, 0x0040A000u);
}

void sub_007C5076(void) {
    uint32_t _cf = 0;
    int _df = 1;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    uint32_t _itail_tgt = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x007C5076u);

L_007C5076:
    eax = MEM32(ebp + (-0x200)); /* 0x007C5076: mov eax, dword ptr [ebp - 0x200] */
    _flag_a = (uint32_t)(eax); _flag_b = (uint32_t)(1);
    eax = eax & 1; /* 0x007C507C: and eax, 1 */
    _cf = 0;
    _flag_k = FK_TEST;
    if (TEST_Z(_flag_a, _flag_b)) goto L_007C5097; /* 0x007C507F: je 0x7c5097 */
L_007C5085:
    _flag_a = (uint32_t)(MEM32(ebp + (-0x200))); _flag_b = (uint32_t)(0xFFFFFFFEu);
    MEM32(ebp + (-0x200)) = MEM32(ebp + (-0x200)) & 0xFFFFFFFEu; /* 0x007C5085: and dword ptr [ebp - 0x200], 0xfffffffe */
    _cf = 0;
    _flag_k = FK_TEST;
    ecx = ebp + (-0xB8); /* 0x007C508C: lea ecx, [ebp - 0xb8] */
    goto L_0040A000; /* 0x007C5092: jmp 0x40a000 */
L_007C5097:
    RECOMP_FLAGS_OUT(); esp += 4; { RECOMP_REGS_OUT(); return; } /* 0x007C5097: ret  */
    L_0040A000: RECOMP_ITAIL(0x0040A000u); { RECOMP_REGS_OUT(); return; }
    RECOMP_REGS_OUT();
}

void sub_007C5098(void) {
    uint32_t _cf = 0;
    int _df = 1;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    uint32_t _itail_tgt = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x007C5098u);

L_007C5098:
    eax = MEM32(ebp + (-0x200)); /* 0x007C5098: mov eax, dword ptr [ebp - 0x200] */
    _flag_a = (uint32_t)(eax); _flag_b = (uint32_t)(2);
    eax = eax & 2; /* 0x007C509E: and eax, 2 */
    _cf = 0;
    _flag_k = FK_TEST;
    if (TEST_Z(_flag_a, _flag_b)) goto L_007C50B9; /* 0x007C50A1: je 0x7c50b9 */
L_007C50A7:
    _flag_a = (uint32_t)(MEM32(ebp + (-0x200))); _flag_b = (uint32_t)(0xFFFFFFFDu);
    MEM32(ebp + (-0x200)) = MEM32(ebp + (-0x200)) & 0xFFFFFFFDu; /* 0x007C50A7: and dword ptr [ebp - 0x200], 0xfffffffd */
    _cf = 0;
    _flag_k = FK_TEST;
    ecx = ebp + (-0xA0); /* 0x007C50AE: lea ecx, [ebp - 0xa0] */
    goto L_0040A000; /* 0x007C50B4: jmp 0x40a000 */
L_007C50B9:
    RECOMP_FLAGS_OUT(); esp += 4; { RECOMP_REGS_OUT(); return; } /* 0x007C50B9: ret  */
    L_0040A000: RECOMP_ITAIL(0x0040A000u); { RECOMP_REGS_OUT(); return; }
    RECOMP_REGS_OUT();
}

void sub_007C50BA(void) {
    uint32_t _cf = 0;
    int _df = 1;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    uint32_t _itail_tgt = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x007C50BAu);

L_007C50BA:
    eax = MEM32(ebp + (-0x200)); /* 0x007C50BA: mov eax, dword ptr [ebp - 0x200] */
    _flag_a = (uint32_t)(eax); _flag_b = (uint32_t)(4);
    eax = eax & 4; /* 0x007C50C0: and eax, 4 */
    _cf = 0;
    _flag_k = FK_TEST;
    if (TEST_Z(_flag_a, _flag_b)) goto L_007C50DB; /* 0x007C50C3: je 0x7c50db */
L_007C50C9:
    _flag_a = (uint32_t)(MEM32(ebp + (-0x200))); _flag_b = (uint32_t)(0xFFFFFFFBu);
    MEM32(ebp + (-0x200)) = MEM32(ebp + (-0x200)) & 0xFFFFFFFBu; /* 0x007C50C9: and dword ptr [ebp - 0x200], 0xfffffffb */
    _cf = 0;
    _flag_k = FK_TEST;
    ecx = ebp + (-0xD0); /* 0x007C50D0: lea ecx, [ebp - 0xd0] */
    goto L_0040A000; /* 0x007C50D6: jmp 0x40a000 */
L_007C50DB:
    RECOMP_FLAGS_OUT(); esp += 4; { RECOMP_REGS_OUT(); return; } /* 0x007C50DB: ret  */
    L_0040A000: RECOMP_ITAIL(0x0040A000u); { RECOMP_REGS_OUT(); return; }
    RECOMP_REGS_OUT();
}

void sub_007C50DC(void) {
    uint32_t _cf = 0;
    int _df = 1;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    uint32_t _itail_tgt = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x007C50DCu);

L_007C50DC:
    eax = MEM32(ebp + (-0x200)); /* 0x007C50DC: mov eax, dword ptr [ebp - 0x200] */
    _flag_a = (uint32_t)(eax); _flag_b = (uint32_t)(8);
    eax = eax & 8; /* 0x007C50E2: and eax, 8 */
    _cf = 0;
    _flag_k = FK_TEST;
    if (TEST_Z(_flag_a, _flag_b)) goto L_007C50FD; /* 0x007C50E5: je 0x7c50fd */
L_007C50EB:
    _flag_a = (uint32_t)(MEM32(ebp + (-0x200))); _flag_b = (uint32_t)(0xFFFFFFF7u);
    MEM32(ebp + (-0x200)) = MEM32(ebp + (-0x200)) & 0xFFFFFFF7u; /* 0x007C50EB: and dword ptr [ebp - 0x200], 0xfffffff7 */
    _cf = 0;
    _flag_k = FK_TEST;
    ecx = ebp + (-0x118); /* 0x007C50F2: lea ecx, [ebp - 0x118] */
    goto L_0040A000; /* 0x007C50F8: jmp 0x40a000 */
L_007C50FD:
    RECOMP_FLAGS_OUT(); esp += 4; { RECOMP_REGS_OUT(); return; } /* 0x007C50FD: ret  */
    L_0040A000: RECOMP_ITAIL(0x0040A000u); { RECOMP_REGS_OUT(); return; }
    RECOMP_REGS_OUT();
}

void sub_007C50FE(void) {
    /* ecx = ebp - 0xE8; tail 0x0040A000 */
    cd_ebp_lea(0x007C50FEu, -0xE8, 0x0040A000u);
}

void sub_007C5109(void) {
    /* ecx = ebp - 0x160; tail 0x0040A000 */
    cd_ebp_lea(0x007C5109u, -0x160, 0x0040A000u);
}

void sub_007C5114(void) {
    /* ecx = ebp - 0x1F8; tail 0x0040A000 */
    cd_ebp_lea(0x007C5114u, -0x1F8, 0x0040A000u);
}

void sub_007C511F(void) {
    /* ecx = ebp - 0x70; tail 0x0040A000 */
    cd_ebp_lea(0x007C511Fu, -0x70, 0x0040A000u);
}

void sub_007C5127(void) {
    /* ecx = ebp - 0x190; tail 0x0040A000 */
    cd_ebp_lea(0x007C5127u, -0x190, 0x0040A000u);
}

void sub_007C5132(void) {
    /* ecx = ebp - 0x20C; tail 0x00429F40 */
    cd_ebp_lea(0x007C5132u, -0x20C, 0x00429F40u);
}

void sub_007C513D(void) {
    /* ecx = ebp - 0x88; tail 0x0040A000 */
    cd_ebp_lea(0x007C513Du, -0x88, 0x0040A000u);
}

void sub_007C5148(void) {
    /* ecx = ebp - 0x148; tail 0x0040A000 */
    cd_ebp_lea(0x007C5148u, -0x148, 0x0040A000u);
}

void sub_007C5153(void) {
    /* ecx = ebp - 0x1A8; tail 0x0040A000 */
    cd_ebp_lea(0x007C5153u, -0x1A8, 0x0040A000u);
}

void sub_007C515E(void) {
    /* ecx = ebp - 0x178; tail 0x0040A000 */
    cd_ebp_lea(0x007C515Eu, -0x178, 0x0040A000u);
}

void sub_007C5169(void) {
    /* ecx = ebp - 0x58; tail 0x0040A000 */
    cd_ebp_lea(0x007C5169u, -0x58, 0x0040A000u);
}

void sub_007C5171(void) {
    /* ecx = ebp - 0x100; tail 0x0040A000 */
    cd_ebp_lea(0x007C5171u, -0x100, 0x0040A000u);
}

void sub_007C517C(void) {
    /* ecx = ebp - 0x130; tail 0x0040A000 */
    cd_ebp_lea(0x007C517Cu, -0x130, 0x0040A000u);
}

void sub_007C5187(void) {
    /* ecx = ebp - 0x1E0; tail 0x0053C8D0 */
    cd_ebp_lea(0x007C5187u, -0x1E0, 0x0053C8D0u);
}

void sub_007C5192(void) {
    /* tail 0x00409980 */
    cd_tail(0x007C5192u, 0x00409980u);
}

void sub_007C5197(void) {
    uint32_t _cf = 0;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x007C5197u);
    ecx = MEM32(ebp + (-0x220)); /* 0x007C5197: mov ecx, dword ptr [ebp - 0x220] */
    _flag_a = (uint32_t)(ecx); _flag_b = (uint32_t)(0x18u);
    _cf = (uint32_t)((uint32_t)(_flag_a + _flag_b) < (uint32_t)_flag_a);
    ecx = ecx + 0x18u; /* 0x007C519D: add ecx, 0x18 */
    _flag_k = FK_ADD;
    RECOMP_ITAIL(0x0053C6A0u); { RECOMP_REGS_OUT(); return; }
}

void sub_007C51A5(void) {
    /* GS cookies [edx - 0x29C] and [edx - 0x4] from [edx + 0xC], eax += 0, vtable 0x0084E360, tail deleting destructor */
    cd_gs_cookie2(0x007C51A5u, 0xC, -0x29C, 0, -0x4, 0x0084E360u);
}

void sub_007C51D0(void) {
    /* ecx = ebp - 0x40; tail 0x0040A000 */
    cd_ebp_lea(0x007C51D0u, -0x40, 0x0040A000u);
}

void sub_007C51D8(void) {
    /* ecx = ebp - 0xB8; tail 0x0052D890 */
    cd_ebp_lea(0x007C51D8u, -0xB8, 0x0052D890u);
}

void sub_007C51E3(void) {
    /* ecx = ebp - 0x28; tail 0x0040A000 */
    cd_ebp_lea(0x007C51E3u, -0x28, 0x0040A000u);
}

void sub_007C51EB(void) {
    /* ecx = ebp - 0x40; tail 0x0040A000 */
    cd_ebp_lea(0x007C51EBu, -0x40, 0x0040A000u);
}

void sub_007C51F3(void) {
    /* ecx = ebp - 0x28; tail 0x0040A000 */
    cd_ebp_lea(0x007C51F3u, -0x28, 0x0040A000u);
}

void sub_007C51FB(void) {
    /* GS cookies [edx - 0xCC] and [edx - 0x4] from [edx + 0xC], eax += 0, vtable 0x0084E4C0, tail deleting destructor */
    cd_gs_cookie2(0x007C51FBu, 0xC, -0xCC, 0, -0x4, 0x0084E4C0u);
}

void sub_007C5230(void) {
    /* ecx = ebp - 0x44; tail 0x0040A000 */
    cd_ebp_lea(0x007C5230u, -0x44, 0x0040A000u);
}

void sub_007C5238(void) {
    /* ecx = ebp - 0xA4; tail 0x0040A000 */
    cd_ebp_lea(0x007C5238u, -0xA4, 0x0040A000u);
}

void sub_007C5243(void) {
    /* ecx = ebp - 0xEC; tail 0x00429F40 */
    cd_ebp_lea(0x007C5243u, -0xEC, 0x00429F40u);
}

void sub_007C524E(void) {
    /* ecx = ebp - 0x2C; tail 0x0040A000 */
    cd_ebp_lea(0x007C524Eu, -0x2C, 0x0040A000u);
}

void sub_007C5256(void) {
    /* ecx = ebp - 0x5C; tail 0x0040A000 */
    cd_ebp_lea(0x007C5256u, -0x5C, 0x0040A000u);
}

void sub_007C525E(void) {
    /* ecx = ebp - 0xD4; tail 0x0040A000 */
    cd_ebp_lea(0x007C525Eu, -0xD4, 0x0040A000u);
}

void sub_007C5269(void) {
    /* ecx = ebp - 0xBC; tail 0x0040A000 */
    cd_ebp_lea(0x007C5269u, -0xBC, 0x0040A000u);
}

void sub_007C5274(void) {
    /* ecx = ebp - 0x2C; tail 0x0040A000 */
    cd_ebp_lea(0x007C5274u, -0x2C, 0x0040A000u);
}

void sub_007C527C(void) {
    /* ecx = ebp - 0x74; tail 0x0040A000 */
    cd_ebp_lea(0x007C527Cu, -0x74, 0x0040A000u);
}

void sub_007C5284(void) {
    /* ecx = ebp - 0x8C; tail 0x0040A000 */
    cd_ebp_lea(0x007C5284u, -0x8C, 0x0040A000u);
}

void sub_007C528F(void) {
    /* ecx = ebp - 0x5C; tail 0x0040A000 */
    cd_ebp_lea(0x007C528Fu, -0x5C, 0x0040A000u);
}

void sub_007C5297(void) {
    /* GS cookies [edx - 0x108] and [edx - 0x8] from [edx + 0xC], eax += 0, vtable 0x0084E510, tail deleting destructor */
    cd_gs_cookie2(0x007C5297u, 0xC, -0x108, 0, -0x8, 0x0084E510u);
}

void sub_007C52C0(void) {
    /* ecx = ebp - 0x28; tail 0x0040A000 */
    cd_ebp_lea(0x007C52C0u, -0x28, 0x0040A000u);
}

void sub_007C52C8(void) {
    /* ecx = ebp - 0x40; tail 0x0040A000 */
    cd_ebp_lea(0x007C52C8u, -0x40, 0x0040A000u);
}

void sub_007C52D0(void) {
    /* ecx = ebp - 0x104; tail 0x00429F40 */
    cd_ebp_lea(0x007C52D0u, -0x104, 0x00429F40u);
}

void sub_007C52DB(void) {
    /* ecx = *(ebp - 0xF0); tail 0x0040A000 */
    cd_ebp_load(0x007C52DBu, -0xF0, 0x0040A000u);
}

void sub_007C52E6(void) {
    /* ecx = *(ebp - 0xF8); tail 0x0040A000 */
    cd_ebp_load(0x007C52E6u, -0xF8, 0x0040A000u);
}

void sub_007C52F1(void) {
    /* ecx = ebp - 0x70; tail 0x0040A000 */
    cd_ebp_lea(0x007C52F1u, -0x70, 0x0040A000u);
}

void sub_007C52F9(void) {
    /* ecx = ebp - 0xA0; tail 0x0040A000 */
    cd_ebp_lea(0x007C52F9u, -0xA0, 0x0040A000u);
}

void sub_007C5304(void) {
    /* ecx = ebp - 0xE8; tail 0x0040A000 */
    cd_ebp_lea(0x007C5304u, -0xE8, 0x0040A000u);
}

void sub_007C530F(void) {
    /* ecx = ebp - 0x40; tail 0x0040A000 */
    cd_ebp_lea(0x007C530Fu, -0x40, 0x0040A000u);
}

void sub_007C5317(void) {
    /* ecx = ebp - 0x1C; tail 0x00429F40 */
    cd_ebp_lea(0x007C5317u, -0x1C, 0x00429F40u);
}

void sub_007C531F(void) {
    /* ecx = ebp - 0x58; tail 0x0040A000 */
    cd_ebp_lea(0x007C531Fu, -0x58, 0x0040A000u);
}

void sub_007C5327(void) {
    /* ecx = ebp - 0xB8; tail 0x0040A000 */
    cd_ebp_lea(0x007C5327u, -0xB8, 0x0040A000u);
}

void sub_007C5332(void) {
    /* tail 0x00409980 */
    cd_tail(0x007C5332u, 0x00409980u);
}

void sub_007C5337(void) {
    /* ecx = ebp - 0xD0; tail 0x0040A000 */
    cd_ebp_lea(0x007C5337u, -0xD0, 0x0040A000u);
}

void sub_007C5342(void) {
    /* ecx = *(ebp - 0xF4); tail 0x0040A000 */
    cd_ebp_load(0x007C5342u, -0xF4, 0x0040A000u);
}

void sub_007C534D(void) {
    /* ecx = ebp - 0x88; tail 0x0040A000 */
    cd_ebp_lea(0x007C534Du, -0x88, 0x0040A000u);
}

void sub_007C5358(void) {
    uint32_t _cf = 0;
    int _df = 1;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    uint32_t _itail_tgt = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x007C5358u);

L_007C5358:
    eax = MEM32(ebp + (-0xF4)); /* 0x007C5358: mov eax, dword ptr [ebp - 0xf4] */
    PUSH32(esp, eax); /* 0x007C535E: push eax */
    RECOMP_ICALL(MEM32(0x7CC694)); /* 0x007C535F: call dword ptr [0x7cc694] */
    RECOMP_FLAGS_IN();
    ecx = POP32_VAL(esp); /* 0x007C5365: pop ecx */
    RECOMP_FLAGS_OUT(); esp += 4; { RECOMP_REGS_OUT(); return; } /* 0x007C5366: ret  */
    RECOMP_REGS_OUT();
}

void sub_007C5367(void) {
    /* ecx = *(ebp - 0x120); tail 0x0040A000 */
    cd_ebp_load(0x007C5367u, -0x120, 0x0040A000u);
}

void sub_007C5372(void) {
    /* ecx = *(ebp - 0x10C); tail 0x0040A000 */
    cd_ebp_load(0x007C5372u, -0x10C, 0x0040A000u);
}

void sub_007C537D(void) {
    /* ecx = ebp - 0x40; tail 0x0040A000 */
    cd_ebp_lea(0x007C537Du, -0x40, 0x0040A000u);
}

void sub_007C5385(void) {
    /* ecx = *(ebp - 0x10C); tail 0x0040A000 */
    cd_ebp_load(0x007C5385u, -0x10C, 0x0040A000u);
}

void sub_007C5390(void) {
    /* ecx = *(ebp - 0x120); tail 0x0040A000 */
    cd_ebp_load(0x007C5390u, -0x120, 0x0040A000u);
}

void sub_007C539B(void) {
    uint32_t _cf = 0;
    int _df = 1;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    uint32_t _itail_tgt = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x007C539Bu);

L_007C539B:
    eax = MEM32(ebp + (-0x10C)); /* 0x007C539B: mov eax, dword ptr [ebp - 0x10c] */
    PUSH32(esp, eax); /* 0x007C53A1: push eax */
    RECOMP_ICALL(MEM32(0x7CC694)); /* 0x007C53A2: call dword ptr [0x7cc694] */
    RECOMP_FLAGS_IN();
    ecx = POP32_VAL(esp); /* 0x007C53A8: pop ecx */
    RECOMP_FLAGS_OUT(); esp += 4; { RECOMP_REGS_OUT(); return; } /* 0x007C53A9: ret  */
    RECOMP_REGS_OUT();
}

void sub_007C53AA(void) {
    /* ecx = ebp - 0x40; tail 0x0040A000 */
    cd_ebp_lea(0x007C53AAu, -0x40, 0x0040A000u);
}

void sub_007C53B2(void) {
    /* ecx = ebp - 0x40; tail 0x0040A000 */
    cd_ebp_lea(0x007C53B2u, -0x40, 0x0040A000u);
}

void sub_007C53BA(void) {
    /* ecx = ebp - 0x1C; tail 0x00429F40 */
    cd_ebp_lea(0x007C53BAu, -0x1C, 0x00429F40u);
}

void sub_007C53C2(void) {
    /* ecx = ebp - 0x28; tail 0x0040A000 */
    cd_ebp_lea(0x007C53C2u, -0x28, 0x0040A000u);
}

void sub_007C53CA(void) {
    /* ecx = ebp - 0x88; tail 0x0040A000 */
    cd_ebp_lea(0x007C53CAu, -0x88, 0x0040A000u);
}
