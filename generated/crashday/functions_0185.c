#define RECOMP_GENERATED_CODE

#include "functions.h"
#include "crashday_thunks.h"

void sub_007A4EAA(void) {
    /* ecx = *(ebp - 0x21B4); tail 0x0040A000 */
    cd_ebp_load(0x007A4EAAu, -0x21B4, 0x0040A000u);
}

void sub_007A4EB5(void) {
    /* ecx = *(ebp - 0x21B8); tail 0x0040A000 */
    cd_ebp_load(0x007A4EB5u, -0x21B8, 0x0040A000u);
}

void sub_007A4EC0(void) {
    /* ecx = *(ebp - 0x21B0); tail 0x0040A000 */
    cd_ebp_load(0x007A4EC0u, -0x21B0, 0x0040A000u);
}

void sub_007A4ECB(void) {
    /* ecx = *(ebp - 0x21B4); tail 0x0040A000 */
    cd_ebp_load(0x007A4ECBu, -0x21B4, 0x0040A000u);
}

void sub_007A4ED6(void) {
    uint32_t _cf = 0;
    int _df = 1;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    uint32_t _itail_tgt = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x007A4ED6u);

L_007A4ED6:
    eax = MEM32(ebp + (-0x21BC)); /* 0x007A4ED6: mov eax, dword ptr [ebp - 0x21bc] */
    _flag_a = (uint32_t)(eax); _flag_b = (uint32_t)(0x08000000u);
    eax = eax & 0x08000000u; /* 0x007A4EDC: and eax, 0x8000000 */
    _cf = 0;
    _flag_k = FK_TEST;
    if (TEST_Z(_flag_a, _flag_b)) goto L_007A4EFC; /* 0x007A4EE1: je 0x7a4efc */
L_007A4EE7:
    _flag_a = (uint32_t)(MEM32(ebp + (-0x21BC))); _flag_b = (uint32_t)(0xF7FFFFFFu);
    MEM32(ebp + (-0x21BC)) = MEM32(ebp + (-0x21BC)) & 0xF7FFFFFFu; /* 0x007A4EE7: and dword ptr [ebp - 0x21bc], 0xf7ffffff */
    _cf = 0;
    _flag_k = FK_TEST;
    ecx = ebp + (-0x1248); /* 0x007A4EF1: lea ecx, [ebp - 0x1248] */
    goto L_0040A000; /* 0x007A4EF7: jmp 0x40a000 */
L_007A4EFC:
    RECOMP_FLAGS_OUT(); esp += 4; { RECOMP_REGS_OUT(); return; } /* 0x007A4EFC: ret  */
    L_0040A000: RECOMP_ITAIL(0x0040A000u); { RECOMP_REGS_OUT(); return; }
    RECOMP_REGS_OUT();
}

void sub_007A4EFD(void) {
    uint32_t _cf = 0;
    int _df = 1;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    uint32_t _itail_tgt = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x007A4EFDu);

L_007A4EFD:
    eax = MEM32(ebp + (-0x21BC)); /* 0x007A4EFD: mov eax, dword ptr [ebp - 0x21bc] */
    _flag_a = (uint32_t)(eax); _flag_b = (uint32_t)(0x10000000u);
    eax = eax & 0x10000000u; /* 0x007A4F03: and eax, 0x10000000 */
    _cf = 0;
    _flag_k = FK_TEST;
    if (TEST_Z(_flag_a, _flag_b)) goto L_007A4F23; /* 0x007A4F08: je 0x7a4f23 */
L_007A4F0E:
    _flag_a = (uint32_t)(MEM32(ebp + (-0x21BC))); _flag_b = (uint32_t)(0xEFFFFFFFu);
    MEM32(ebp + (-0x21BC)) = MEM32(ebp + (-0x21BC)) & 0xEFFFFFFFu; /* 0x007A4F0E: and dword ptr [ebp - 0x21bc], 0xefffffff */
    _cf = 0;
    _flag_k = FK_TEST;
    ecx = ebp + (-0x1218); /* 0x007A4F18: lea ecx, [ebp - 0x1218] */
    goto L_0040A000; /* 0x007A4F1E: jmp 0x40a000 */
L_007A4F23:
    RECOMP_FLAGS_OUT(); esp += 4; { RECOMP_REGS_OUT(); return; } /* 0x007A4F23: ret  */
    L_0040A000: RECOMP_ITAIL(0x0040A000u); { RECOMP_REGS_OUT(); return; }
    RECOMP_REGS_OUT();
}

void sub_007A4F24(void) {
    /* ecx = *(ebp - 0x21B8); tail 0x0040A000 */
    cd_ebp_load(0x007A4F24u, -0x21B8, 0x0040A000u);
}

void sub_007A4F2F(void) {
    /* ecx = ebp - 0x1278; tail 0x0040A000 */
    cd_ebp_lea(0x007A4F2Fu, -0x1278, 0x0040A000u);
}

void sub_007A4F3A(void) {
    /* ecx = *(ebp - 0x21B8); tail 0x0040A000 */
    cd_ebp_load(0x007A4F3Au, -0x21B8, 0x0040A000u);
}

void sub_007A4F45(void) {
    /* ecx = *(ebp - 0x21B8); tail 0x0040A000 */
    cd_ebp_load(0x007A4F45u, -0x21B8, 0x0040A000u);
}

void sub_007A4F50(void) {
    /* ecx = ebp - 0x12D8; tail 0x0040A000 */
    cd_ebp_lea(0x007A4F50u, -0x12D8, 0x0040A000u);
}

void sub_007A4F5B(void) {
    /* ecx = ebp - 0x12A8; tail 0x0040A000 */
    cd_ebp_lea(0x007A4F5Bu, -0x12A8, 0x0040A000u);
}

void sub_007A4F66(void) {
    /* ecx = ebp - 0x21A8; tail 0x0040A000 */
    cd_ebp_lea(0x007A4F66u, -0x21A8, 0x0040A000u);
}

void sub_007A4F71(void) {
    /* ecx = ebp - 0x1338; tail 0x0040A000 */
    cd_ebp_lea(0x007A4F71u, -0x1338, 0x0040A000u);
}

void sub_007A4F7C(void) {
    /* ecx = ebp - 0x1308; tail 0x0040A000 */
    cd_ebp_lea(0x007A4F7Cu, -0x1308, 0x0040A000u);
}

void sub_007A4F87(void) {
    /* ecx = *(ebp - 0x21B8); tail 0x0040A000 */
    cd_ebp_load(0x007A4F87u, -0x21B8, 0x0040A000u);
}

void sub_007A4F92(void) {
    /* ecx = *(ebp - 0x21B0); tail 0x0040A000 */
    cd_ebp_load(0x007A4F92u, -0x21B0, 0x0040A000u);
}

void sub_007A4F9D(void) {
    /* ecx = *(ebp - 0x21B4); tail 0x0040A000 */
    cd_ebp_load(0x007A4F9Du, -0x21B4, 0x0040A000u);
}

void sub_007A4FA8(void) {
    /* ecx = ebp - 0x1398; tail 0x0040A000 */
    cd_ebp_lea(0x007A4FA8u, -0x1398, 0x0040A000u);
}

void sub_007A4FB3(void) {
    /* ecx = ebp - 0x1368; tail 0x0040A000 */
    cd_ebp_lea(0x007A4FB3u, -0x1368, 0x0040A000u);
}

void sub_007A4FBE(void) {
    /* ecx = *(ebp - 0x21B8); tail 0x0040A000 */
    cd_ebp_load(0x007A4FBEu, -0x21B8, 0x0040A000u);
}

void sub_007A4FC9(void) {
    /* ecx = *(ebp - 0x21B0); tail 0x0040A000 */
    cd_ebp_load(0x007A4FC9u, -0x21B0, 0x0040A000u);
}

void sub_007A4FD4(void) {
    /* ecx = *(ebp - 0x21B4); tail 0x0040A000 */
    cd_ebp_load(0x007A4FD4u, -0x21B4, 0x0040A000u);
}

void sub_007A4FDF(void) {
    uint32_t _cf = 0;
    int _df = 1;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    uint32_t _itail_tgt = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x007A4FDFu);

L_007A4FDF:
    eax = MEM32(ebp + (-0x21BC)); /* 0x007A4FDF: mov eax, dword ptr [ebp - 0x21bc] */
    _flag_a = (uint32_t)(eax); _flag_b = (uint32_t)(0x20000000u);
    eax = eax & 0x20000000u; /* 0x007A4FE5: and eax, 0x20000000 */
    _cf = 0;
    _flag_k = FK_TEST;
    if (TEST_Z(_flag_a, _flag_b)) goto L_007A5005; /* 0x007A4FEA: je 0x7a5005 */
L_007A4FF0:
    _flag_a = (uint32_t)(MEM32(ebp + (-0x21BC))); _flag_b = (uint32_t)(0xDFFFFFFFu);
    MEM32(ebp + (-0x21BC)) = MEM32(ebp + (-0x21BC)) & 0xDFFFFFFFu; /* 0x007A4FF0: and dword ptr [ebp - 0x21bc], 0xdfffffff */
    _cf = 0;
    _flag_k = FK_TEST;
    ecx = ebp + (-0x13F8); /* 0x007A4FFA: lea ecx, [ebp - 0x13f8] */
    goto L_0040A000; /* 0x007A5000: jmp 0x40a000 */
L_007A5005:
    RECOMP_FLAGS_OUT(); esp += 4; { RECOMP_REGS_OUT(); return; } /* 0x007A5005: ret  */
    L_0040A000: RECOMP_ITAIL(0x0040A000u); { RECOMP_REGS_OUT(); return; }
    RECOMP_REGS_OUT();
}

void sub_007A5006(void) {
    uint32_t _cf = 0;
    int _df = 1;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    uint32_t _itail_tgt = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x007A5006u);

L_007A5006:
    eax = MEM32(ebp + (-0x21BC)); /* 0x007A5006: mov eax, dword ptr [ebp - 0x21bc] */
    _flag_a = (uint32_t)(eax); _flag_b = (uint32_t)(0x40000000u);
    eax = eax & 0x40000000u; /* 0x007A500C: and eax, 0x40000000 */
    _cf = 0;
    _flag_k = FK_TEST;
    if (TEST_Z(_flag_a, _flag_b)) goto L_007A502C; /* 0x007A5011: je 0x7a502c */
L_007A5017:
    _flag_a = (uint32_t)(MEM32(ebp + (-0x21BC))); _flag_b = (uint32_t)(0xBFFFFFFFu);
    MEM32(ebp + (-0x21BC)) = MEM32(ebp + (-0x21BC)) & 0xBFFFFFFFu; /* 0x007A5017: and dword ptr [ebp - 0x21bc], 0xbfffffff */
    _cf = 0;
    _flag_k = FK_TEST;
    ecx = ebp + (-0x13C8); /* 0x007A5021: lea ecx, [ebp - 0x13c8] */
    goto L_0040A000; /* 0x007A5027: jmp 0x40a000 */
L_007A502C:
    RECOMP_FLAGS_OUT(); esp += 4; { RECOMP_REGS_OUT(); return; } /* 0x007A502C: ret  */
    L_0040A000: RECOMP_ITAIL(0x0040A000u); { RECOMP_REGS_OUT(); return; }
    RECOMP_REGS_OUT();
}

void sub_007A502D(void) {
    /* ecx = *(ebp - 0x21B8); tail 0x0040A000 */
    cd_ebp_load(0x007A502Du, -0x21B8, 0x0040A000u);
}

void sub_007A5038(void) {
    /* ecx = ebp - 0x1428; tail 0x0040A000 */
    cd_ebp_lea(0x007A5038u, -0x1428, 0x0040A000u);
}

void sub_007A5043(void) {
    /* ecx = *(ebp - 0x21B8); tail 0x0040A000 */
    cd_ebp_load(0x007A5043u, -0x21B8, 0x0040A000u);
}

void sub_007A504E(void) {
    /* ecx = ebp - 0x1488; tail 0x0040A000 */
    cd_ebp_lea(0x007A504Eu, -0x1488, 0x0040A000u);
}

void sub_007A5059(void) {
    /* ecx = ebp - 0x1458; tail 0x0040A000 */
    cd_ebp_lea(0x007A5059u, -0x1458, 0x0040A000u);
}

void sub_007A5064(void) {
    /* ecx = ebp - 0x2100; tail 0x0040A000 */
    cd_ebp_lea(0x007A5064u, -0x2100, 0x0040A000u);
}

void sub_007A506F(void) {
    /* ecx = ebp - 0x14E8; tail 0x0040A000 */
    cd_ebp_lea(0x007A506Fu, -0x14E8, 0x0040A000u);
}

void sub_007A507A(void) {
    /* ecx = ebp - 0x14B8; tail 0x0040A000 */
    cd_ebp_lea(0x007A507Au, -0x14B8, 0x0040A000u);
}

void sub_007A5085(void) {
    /* ecx = *(ebp - 0x21B8); tail 0x0040A000 */
    cd_ebp_load(0x007A5085u, -0x21B8, 0x0040A000u);
}

void sub_007A5090(void) {
    /* ecx = *(ebp - 0x21B0); tail 0x0040A000 */
    cd_ebp_load(0x007A5090u, -0x21B0, 0x0040A000u);
}

void sub_007A509B(void) {
    /* ecx = *(ebp - 0x21B4); tail 0x0040A000 */
    cd_ebp_load(0x007A509Bu, -0x21B4, 0x0040A000u);
}

void sub_007A50A6(void) {
    /* ecx = ebp - 0x1548; tail 0x0040A000 */
    cd_ebp_lea(0x007A50A6u, -0x1548, 0x0040A000u);
}

void sub_007A50B1(void) {
    /* ecx = ebp - 0x1518; tail 0x0040A000 */
    cd_ebp_lea(0x007A50B1u, -0x1518, 0x0040A000u);
}

void sub_007A50BC(void) {
    /* ecx = *(ebp - 0x21B8); tail 0x0040A000 */
    cd_ebp_load(0x007A50BCu, -0x21B8, 0x0040A000u);
}

void sub_007A50C7(void) {
    /* ecx = *(ebp - 0x21B0); tail 0x0040A000 */
    cd_ebp_load(0x007A50C7u, -0x21B0, 0x0040A000u);
}

void sub_007A50D2(void) {
    /* ecx = *(ebp - 0x21B4); tail 0x0040A000 */
    cd_ebp_load(0x007A50D2u, -0x21B4, 0x0040A000u);
}

void sub_007A50DD(void) {
    /* ecx = ebp - 0x15A8; tail 0x0040A000 */
    cd_ebp_lea(0x007A50DDu, -0x15A8, 0x0040A000u);
}

void sub_007A50E8(void) {
    /* ecx = ebp - 0x1578; tail 0x0040A000 */
    cd_ebp_lea(0x007A50E8u, -0x1578, 0x0040A000u);
}

void sub_007A50F3(void) {
    /* ecx = *(ebp - 0x21B8); tail 0x0040A000 */
    cd_ebp_load(0x007A50F3u, -0x21B8, 0x0040A000u);
}

void sub_007A50FE(void) {
    /* ecx = *(ebp - 0x21B0); tail 0x0040A000 */
    cd_ebp_load(0x007A50FEu, -0x21B0, 0x0040A000u);
}

void sub_007A5109(void) {
    /* ecx = *(ebp - 0x21B4); tail 0x0040A000 */
    cd_ebp_load(0x007A5109u, -0x21B4, 0x0040A000u);
}

void sub_007A5114(void) {
    /* ecx = ebp - 0x1608; tail 0x0040A000 */
    cd_ebp_lea(0x007A5114u, -0x1608, 0x0040A000u);
}

void sub_007A511F(void) {
    /* ecx = ebp - 0x15D8; tail 0x0040A000 */
    cd_ebp_lea(0x007A511Fu, -0x15D8, 0x0040A000u);
}

void sub_007A512A(void) {
    /* ecx = *(ebp - 0x21B8); tail 0x0040A000 */
    cd_ebp_load(0x007A512Au, -0x21B8, 0x0040A000u);
}

void sub_007A5135(void) {
    /* ecx = *(ebp - 0x21B0); tail 0x0040A000 */
    cd_ebp_load(0x007A5135u, -0x21B0, 0x0040A000u);
}

void sub_007A5140(void) {
    /* ecx = *(ebp - 0x21B4); tail 0x0040A000 */
    cd_ebp_load(0x007A5140u, -0x21B4, 0x0040A000u);
}

void sub_007A514B(void) {
    uint32_t _cf = 0;
    int _df = 1;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    uint32_t _itail_tgt = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x007A514Bu);

L_007A514B:
    eax = MEM32(ebp + (-0x21BC)); /* 0x007A514B: mov eax, dword ptr [ebp - 0x21bc] */
    _flag_a = (uint32_t)(eax); _flag_b = (uint32_t)(0x2000u);
    eax = eax & 0x2000u; /* 0x007A5151: and eax, 0x2000 */
    _cf = 0;
    _flag_k = FK_TEST;
    if (TEST_Z(_flag_a, _flag_b)) goto L_007A5171; /* 0x007A5156: je 0x7a5171 */
L_007A515C:
    _flag_a = (uint32_t)(MEM32(ebp + (-0x21BC))); _flag_b = (uint32_t)(0xFFFFDFFFu);
    MEM32(ebp + (-0x21BC)) = MEM32(ebp + (-0x21BC)) & 0xFFFFDFFFu; /* 0x007A515C: and dword ptr [ebp - 0x21bc], 0xffffdfff */
    _cf = 0;
    _flag_k = FK_TEST;
    ecx = ebp + (-0x1668); /* 0x007A5166: lea ecx, [ebp - 0x1668] */
    goto L_0040A000; /* 0x007A516C: jmp 0x40a000 */
L_007A5171:
    RECOMP_FLAGS_OUT(); esp += 4; { RECOMP_REGS_OUT(); return; } /* 0x007A5171: ret  */
    L_0040A000: RECOMP_ITAIL(0x0040A000u); { RECOMP_REGS_OUT(); return; }
    RECOMP_REGS_OUT();
}

void sub_007A5172(void) {
    uint32_t _cf = 0;
    int _df = 1;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    uint32_t _itail_tgt = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x007A5172u);

L_007A5172:
    eax = MEM32(ebp + (-0x21BC)); /* 0x007A5172: mov eax, dword ptr [ebp - 0x21bc] */
    _flag_a = (uint32_t)(eax); _flag_b = (uint32_t)(0x4000u);
    eax = eax & 0x4000u; /* 0x007A5178: and eax, 0x4000 */
    _cf = 0;
    _flag_k = FK_TEST;
    if (TEST_Z(_flag_a, _flag_b)) goto L_007A5198; /* 0x007A517D: je 0x7a5198 */
L_007A5183:
    _flag_a = (uint32_t)(MEM32(ebp + (-0x21BC))); _flag_b = (uint32_t)(0xFFFFBFFFu);
    MEM32(ebp + (-0x21BC)) = MEM32(ebp + (-0x21BC)) & 0xFFFFBFFFu; /* 0x007A5183: and dword ptr [ebp - 0x21bc], 0xffffbfff */
    _cf = 0;
    _flag_k = FK_TEST;
    ecx = ebp + (-0x1638); /* 0x007A518D: lea ecx, [ebp - 0x1638] */
    goto L_0040A000; /* 0x007A5193: jmp 0x40a000 */
L_007A5198:
    RECOMP_FLAGS_OUT(); esp += 4; { RECOMP_REGS_OUT(); return; } /* 0x007A5198: ret  */
    L_0040A000: RECOMP_ITAIL(0x0040A000u); { RECOMP_REGS_OUT(); return; }
    RECOMP_REGS_OUT();
}

void sub_007A5199(void) {
    /* ecx = *(ebp - 0x21B8); tail 0x0040A000 */
    cd_ebp_load(0x007A5199u, -0x21B8, 0x0040A000u);
}

void sub_007A51A4(void) {
    /* ecx = ebp - 0x1698; tail 0x0040A000 */
    cd_ebp_lea(0x007A51A4u, -0x1698, 0x0040A000u);
}

void sub_007A51AF(void) {
    /* ecx = *(ebp - 0x21B8); tail 0x0040A000 */
    cd_ebp_load(0x007A51AFu, -0x21B8, 0x0040A000u);
}

void sub_007A51BA(void) {
    /* ecx = *(ebp - 0x21B8); tail 0x0040A000 */
    cd_ebp_load(0x007A51BAu, -0x21B8, 0x0040A000u);
}

void sub_007A51C5(void) {
    /* ecx = ebp - 0x16F8; tail 0x0040A000 */
    cd_ebp_lea(0x007A51C5u, -0x16F8, 0x0040A000u);
}

void sub_007A51D0(void) {
    /* ecx = ebp - 0x16C8; tail 0x0040A000 */
    cd_ebp_lea(0x007A51D0u, -0x16C8, 0x0040A000u);
}

void sub_007A51DB(void) {
    /* ecx = ebp - 0x1E78; tail 0x0040A000 */
    cd_ebp_lea(0x007A51DBu, -0x1E78, 0x0040A000u);
}

void sub_007A51E6(void) {
    /* ecx = ebp - 0x1758; tail 0x0040A000 */
    cd_ebp_lea(0x007A51E6u, -0x1758, 0x0040A000u);
}

void sub_007A51F1(void) {
    /* ecx = ebp - 0x1728; tail 0x0040A000 */
    cd_ebp_lea(0x007A51F1u, -0x1728, 0x0040A000u);
}

void sub_007A51FC(void) {
    /* ecx = *(ebp - 0x21B8); tail 0x0040A000 */
    cd_ebp_load(0x007A51FCu, -0x21B8, 0x0040A000u);
}

void sub_007A5207(void) {
    /* ecx = *(ebp - 0x21B0); tail 0x0040A000 */
    cd_ebp_load(0x007A5207u, -0x21B0, 0x0040A000u);
}

void sub_007A5212(void) {
    /* ecx = *(ebp - 0x21B4); tail 0x0040A000 */
    cd_ebp_load(0x007A5212u, -0x21B4, 0x0040A000u);
}

void sub_007A521D(void) {
    /* ecx = ebp - 0x17B8; tail 0x0040A000 */
    cd_ebp_lea(0x007A521Du, -0x17B8, 0x0040A000u);
}

void sub_007A5228(void) {
    /* ecx = ebp - 0x1788; tail 0x0040A000 */
    cd_ebp_lea(0x007A5228u, -0x1788, 0x0040A000u);
}

void sub_007A5233(void) {
    /* ecx = *(ebp - 0x21B8); tail 0x0040A000 */
    cd_ebp_load(0x007A5233u, -0x21B8, 0x0040A000u);
}

void sub_007A523E(void) {
    /* ecx = *(ebp - 0x21B0); tail 0x0040A000 */
    cd_ebp_load(0x007A523Eu, -0x21B0, 0x0040A000u);
}

void sub_007A5249(void) {
    /* ecx = *(ebp - 0x21B4); tail 0x0040A000 */
    cd_ebp_load(0x007A5249u, -0x21B4, 0x0040A000u);
}

void sub_007A5254(void) {
    /* ecx = ebp - 0x1818; tail 0x0040A000 */
    cd_ebp_lea(0x007A5254u, -0x1818, 0x0040A000u);
}

void sub_007A525F(void) {
    /* ecx = ebp - 0x17E8; tail 0x0040A000 */
    cd_ebp_lea(0x007A525Fu, -0x17E8, 0x0040A000u);
}

void sub_007A526A(void) {
    /* ecx = *(ebp - 0x21B8); tail 0x0040A000 */
    cd_ebp_load(0x007A526Au, -0x21B8, 0x0040A000u);
}

void sub_007A5275(void) {
    /* ecx = *(ebp - 0x21B0); tail 0x0040A000 */
    cd_ebp_load(0x007A5275u, -0x21B0, 0x0040A000u);
}

void sub_007A5280(void) {
    /* ecx = *(ebp - 0x21B4); tail 0x0040A000 */
    cd_ebp_load(0x007A5280u, -0x21B4, 0x0040A000u);
}

void sub_007A528B(void) {
    /* ecx = ebp - 0x1878; tail 0x0040A000 */
    cd_ebp_lea(0x007A528Bu, -0x1878, 0x0040A000u);
}

void sub_007A5296(void) {
    /* ecx = ebp - 0x1848; tail 0x0040A000 */
    cd_ebp_lea(0x007A5296u, -0x1848, 0x0040A000u);
}

void sub_007A52A1(void) {
    /* ecx = *(ebp - 0x21B8); tail 0x0040A000 */
    cd_ebp_load(0x007A52A1u, -0x21B8, 0x0040A000u);
}

void sub_007A52AC(void) {
    /* ecx = *(ebp - 0x21B0); tail 0x0040A000 */
    cd_ebp_load(0x007A52ACu, -0x21B0, 0x0040A000u);
}

void sub_007A52B7(void) {
    /* ecx = *(ebp - 0x21B4); tail 0x0040A000 */
    cd_ebp_load(0x007A52B7u, -0x21B4, 0x0040A000u);
}

void sub_007A52C2(void) {
    /* ecx = ebp - 0x18D8; tail 0x0040A000 */
    cd_ebp_lea(0x007A52C2u, -0x18D8, 0x0040A000u);
}

void sub_007A52CD(void) {
    /* ecx = ebp - 0x18A8; tail 0x0040A000 */
    cd_ebp_lea(0x007A52CDu, -0x18A8, 0x0040A000u);
}

void sub_007A52D8(void) {
    /* ecx = *(ebp - 0x21B8); tail 0x0040A000 */
    cd_ebp_load(0x007A52D8u, -0x21B8, 0x0040A000u);
}

void sub_007A52E3(void) {
    /* ecx = *(ebp - 0x21B0); tail 0x0040A000 */
    cd_ebp_load(0x007A52E3u, -0x21B0, 0x0040A000u);
}

void sub_007A52EE(void) {
    /* ecx = *(ebp - 0x21B4); tail 0x0040A000 */
    cd_ebp_load(0x007A52EEu, -0x21B4, 0x0040A000u);
}

void sub_007A52F9(void) {
    /* ecx = ebp - 0x1938; tail 0x0040A000 */
    cd_ebp_lea(0x007A52F9u, -0x1938, 0x0040A000u);
}

void sub_007A5304(void) {
    /* ecx = ebp - 0x1908; tail 0x0040A000 */
    cd_ebp_lea(0x007A5304u, -0x1908, 0x0040A000u);
}

void sub_007A530F(void) {
    /* ecx = *(ebp - 0x21B8); tail 0x0040A000 */
    cd_ebp_load(0x007A530Fu, -0x21B8, 0x0040A000u);
}

void sub_007A531A(void) {
    /* ecx = *(ebp - 0x21B0); tail 0x0040A000 */
    cd_ebp_load(0x007A531Au, -0x21B0, 0x0040A000u);
}

void sub_007A5325(void) {
    /* ecx = *(ebp - 0x21B4); tail 0x0040A000 */
    cd_ebp_load(0x007A5325u, -0x21B4, 0x0040A000u);
}

void sub_007A5330(void) {
    /* ecx = ebp - 0x1998; tail 0x0040A000 */
    cd_ebp_lea(0x007A5330u, -0x1998, 0x0040A000u);
}

void sub_007A533B(void) {
    /* ecx = ebp - 0x1968; tail 0x0040A000 */
    cd_ebp_lea(0x007A533Bu, -0x1968, 0x0040A000u);
}

void sub_007A5346(void) {
    /* ecx = *(ebp - 0x21B8); tail 0x0040A000 */
    cd_ebp_load(0x007A5346u, -0x21B8, 0x0040A000u);
}

void sub_007A5351(void) {
    /* ecx = *(ebp - 0x21B0); tail 0x0040A000 */
    cd_ebp_load(0x007A5351u, -0x21B0, 0x0040A000u);
}

void sub_007A535C(void) {
    /* ecx = *(ebp - 0x21B4); tail 0x0040A000 */
    cd_ebp_load(0x007A535Cu, -0x21B4, 0x0040A000u);
}

void sub_007A5367(void) {
    uint32_t _cf = 0;
    int _df = 1;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    uint32_t _itail_tgt = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x007A5367u);

L_007A5367:
    eax = MEM32(ebp + (-0x21BC)); /* 0x007A5367: mov eax, dword ptr [ebp - 0x21bc] */
    _flag_a = (uint32_t)(eax); _flag_b = (uint32_t)(0x200u);
    eax = eax & 0x200u; /* 0x007A536D: and eax, 0x200 */
    _cf = 0;
    _flag_k = FK_TEST;
    if (TEST_Z(_flag_a, _flag_b)) goto L_007A538D; /* 0x007A5372: je 0x7a538d */
L_007A5378:
    _flag_a = (uint32_t)(MEM32(ebp + (-0x21BC))); _flag_b = (uint32_t)(0xFFFFFDFFu);
    MEM32(ebp + (-0x21BC)) = MEM32(ebp + (-0x21BC)) & 0xFFFFFDFFu; /* 0x007A5378: and dword ptr [ebp - 0x21bc], 0xfffffdff */
    _cf = 0;
    _flag_k = FK_TEST;
    ecx = ebp + (-0x19F8); /* 0x007A5382: lea ecx, [ebp - 0x19f8] */
    goto L_0040A000; /* 0x007A5388: jmp 0x40a000 */
L_007A538D:
    RECOMP_FLAGS_OUT(); esp += 4; { RECOMP_REGS_OUT(); return; } /* 0x007A538D: ret  */
    L_0040A000: RECOMP_ITAIL(0x0040A000u); { RECOMP_REGS_OUT(); return; }
    RECOMP_REGS_OUT();
}

void sub_007A538E(void) {
    uint32_t _cf = 0;
    int _df = 1;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    uint32_t _itail_tgt = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x007A538Eu);

L_007A538E:
    eax = MEM32(ebp + (-0x21BC)); /* 0x007A538E: mov eax, dword ptr [ebp - 0x21bc] */
    _flag_a = (uint32_t)(eax); _flag_b = (uint32_t)(0x400u);
    eax = eax & 0x400u; /* 0x007A5394: and eax, 0x400 */
    _cf = 0;
    _flag_k = FK_TEST;
    if (TEST_Z(_flag_a, _flag_b)) goto L_007A53B4; /* 0x007A5399: je 0x7a53b4 */
L_007A539F:
    _flag_a = (uint32_t)(MEM32(ebp + (-0x21BC))); _flag_b = (uint32_t)(0xFFFFFBFFu);
    MEM32(ebp + (-0x21BC)) = MEM32(ebp + (-0x21BC)) & 0xFFFFFBFFu; /* 0x007A539F: and dword ptr [ebp - 0x21bc], 0xfffffbff */
    _cf = 0;
    _flag_k = FK_TEST;
    ecx = ebp + (-0x19C8); /* 0x007A53A9: lea ecx, [ebp - 0x19c8] */
    goto L_0040A000; /* 0x007A53AF: jmp 0x40a000 */
L_007A53B4:
    RECOMP_FLAGS_OUT(); esp += 4; { RECOMP_REGS_OUT(); return; } /* 0x007A53B4: ret  */
    L_0040A000: RECOMP_ITAIL(0x0040A000u); { RECOMP_REGS_OUT(); return; }
    RECOMP_REGS_OUT();
}

void sub_007A53B5(void) {
    /* ecx = *(ebp - 0x21B8); tail 0x0040A000 */
    cd_ebp_load(0x007A53B5u, -0x21B8, 0x0040A000u);
}

void sub_007A53C0(void) {
    /* ecx = ebp - 0x1A28; tail 0x0040A000 */
    cd_ebp_lea(0x007A53C0u, -0x1A28, 0x0040A000u);
}

void sub_007A53CB(void) {
    /* ecx = *(ebp - 0x21B8); tail 0x0040A000 */
    cd_ebp_load(0x007A53CBu, -0x21B8, 0x0040A000u);
}
