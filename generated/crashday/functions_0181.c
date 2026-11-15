#define RECOMP_GENERATED_CODE

#include "functions.h"
#include "crashday_thunks.h"

void sub_007A3BF2(void) {
    /* ecx = *(ebp - 0x21B0); tail 0x0040A000 */
    cd_ebp_load(0x007A3BF2u, -0x21B0, 0x0040A000u);
}

void sub_007A3BFD(void) {
    /* ecx = *(ebp - 0x21B4); tail 0x0040A000 */
    cd_ebp_load(0x007A3BFDu, -0x21B4, 0x0040A000u);
}

void sub_007A3C08(void) {
    /* ecx = *(ebp - 0x21C0); tail 0x0040A000 */
    cd_ebp_load(0x007A3C08u, -0x21C0, 0x0040A000u);
}

void sub_007A3C13(void) {
    /* ecx = ebp - 0x8A0; tail 0x0040A000 */
    cd_ebp_lea(0x007A3C13u, -0x8A0, 0x0040A000u);
}

void sub_007A3C1E(void) {
    /* ecx = *(ebp - 0x21B0); tail 0x0040A000 */
    cd_ebp_load(0x007A3C1Eu, -0x21B0, 0x0040A000u);
}

void sub_007A3C29(void) {
    /* ecx = ebp - 0x8D0; tail 0x0040A000 */
    cd_ebp_lea(0x007A3C29u, -0x8D0, 0x0040A000u);
}

void sub_007A3C34(void) {
    /* ecx = ebp - 0x18C0; tail 0x0040A000 */
    cd_ebp_lea(0x007A3C34u, -0x18C0, 0x0040A000u);
}

void sub_007A3C3F(void) {
    /* ecx = ebp - 0x1F08; tail 0x0040A000 */
    cd_ebp_lea(0x007A3C3Fu, -0x1F08, 0x0040A000u);
}

void sub_007A3C4A(void) {
    /* ecx = ebp - 0x900; tail 0x0040A000 */
    cd_ebp_lea(0x007A3C4Au, -0x900, 0x0040A000u);
}

void sub_007A3C55(void) {
    /* ecx = ebp - 0x1380; tail 0x0040A000 */
    cd_ebp_lea(0x007A3C55u, -0x1380, 0x0040A000u);
}

void sub_007A3C60(void) {
    /* ecx = *(ebp - 0x21B0); tail 0x0040A000 */
    cd_ebp_load(0x007A3C60u, -0x21B0, 0x0040A000u);
}

void sub_007A3C6B(void) {
    /* ecx = *(ebp - 0x21B4); tail 0x0040A000 */
    cd_ebp_load(0x007A3C6Bu, -0x21B4, 0x0040A000u);
}

void sub_007A3C76(void) {
    /* ecx = *(ebp - 0x21C0); tail 0x0040A000 */
    cd_ebp_load(0x007A3C76u, -0x21C0, 0x0040A000u);
}

void sub_007A3C81(void) {
    /* ecx = ebp - 0x930; tail 0x0040A000 */
    cd_ebp_lea(0x007A3C81u, -0x930, 0x0040A000u);
}

void sub_007A3C8C(void) {
    /* ecx = ebp - 0x1D70; tail 0x0040A000 */
    cd_ebp_lea(0x007A3C8Cu, -0x1D70, 0x0040A000u);
}

void sub_007A3C97(void) {
    /* ecx = *(ebp - 0x21B0); tail 0x0040A000 */
    cd_ebp_load(0x007A3C97u, -0x21B0, 0x0040A000u);
}

void sub_007A3CA2(void) {
    /* ecx = *(ebp - 0x21B4); tail 0x0040A000 */
    cd_ebp_load(0x007A3CA2u, -0x21B4, 0x0040A000u);
}

void sub_007A3CAD(void) {
    /* ecx = *(ebp - 0x21C0); tail 0x0040A000 */
    cd_ebp_load(0x007A3CADu, -0x21C0, 0x0040A000u);
}

void sub_007A3CB8(void) {
    /* ecx = ebp - 0x960; tail 0x0040A000 */
    cd_ebp_lea(0x007A3CB8u, -0x960, 0x0040A000u);
}

void sub_007A3CC3(void) {
    /* ecx = ebp - 0x13B0; tail 0x0040A000 */
    cd_ebp_lea(0x007A3CC3u, -0x13B0, 0x0040A000u);
}

void sub_007A3CCE(void) {
    /* ecx = *(ebp - 0x21B0); tail 0x0040A000 */
    cd_ebp_load(0x007A3CCEu, -0x21B0, 0x0040A000u);
}

void sub_007A3CD9(void) {
    /* ecx = *(ebp - 0x21B4); tail 0x0040A000 */
    cd_ebp_load(0x007A3CD9u, -0x21B4, 0x0040A000u);
}

void sub_007A3CE4(void) {
    /* ecx = *(ebp - 0x21C0); tail 0x0040A000 */
    cd_ebp_load(0x007A3CE4u, -0x21C0, 0x0040A000u);
}

void sub_007A3CEF(void) {
    uint32_t _cf = 0;
    int _df = 1;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    uint32_t _itail_tgt = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x007A3CEFu);

L_007A3CEF:
    eax = MEM32(ebp + (-0x21BC)); /* 0x007A3CEF: mov eax, dword ptr [ebp - 0x21bc] */
    _flag_a = (uint32_t)(eax); _flag_b = (uint32_t)(0x800u);
    eax = eax & 0x800u; /* 0x007A3CF5: and eax, 0x800 */
    _cf = 0;
    _flag_k = FK_TEST;
    if (TEST_Z(_flag_a, _flag_b)) goto L_007A3D15; /* 0x007A3CFA: je 0x7a3d15 */
L_007A3D00:
    _flag_a = (uint32_t)(MEM32(ebp + (-0x21BC))); _flag_b = (uint32_t)(0xFFFFF7FFu);
    MEM32(ebp + (-0x21BC)) = MEM32(ebp + (-0x21BC)) & 0xFFFFF7FFu; /* 0x007A3D00: and dword ptr [ebp - 0x21bc], 0xfffff7ff */
    _cf = 0;
    _flag_k = FK_TEST;
    ecx = ebp + (-0x990); /* 0x007A3D0A: lea ecx, [ebp - 0x990] */
    goto L_0040A000; /* 0x007A3D10: jmp 0x40a000 */
L_007A3D15:
    RECOMP_FLAGS_OUT(); esp += 4; { RECOMP_REGS_OUT(); return; } /* 0x007A3D15: ret  */
    L_0040A000: RECOMP_ITAIL(0x0040A000u); { RECOMP_REGS_OUT(); return; }
    RECOMP_REGS_OUT();
}

void sub_007A3D16(void) {
    uint32_t _cf = 0;
    int _df = 1;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    uint32_t _itail_tgt = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x007A3D16u);

L_007A3D16:
    eax = MEM32(ebp + (-0x21BC)); /* 0x007A3D16: mov eax, dword ptr [ebp - 0x21bc] */
    _flag_a = (uint32_t)(eax); _flag_b = (uint32_t)(0x1000u);
    eax = eax & 0x1000u; /* 0x007A3D1C: and eax, 0x1000 */
    _cf = 0;
    _flag_k = FK_TEST;
    if (TEST_Z(_flag_a, _flag_b)) goto L_007A3D3C; /* 0x007A3D21: je 0x7a3d3c */
L_007A3D27:
    _flag_a = (uint32_t)(MEM32(ebp + (-0x21BC))); _flag_b = (uint32_t)(0xFFFFEFFFu);
    MEM32(ebp + (-0x21BC)) = MEM32(ebp + (-0x21BC)) & 0xFFFFEFFFu; /* 0x007A3D27: and dword ptr [ebp - 0x21bc], 0xffffefff */
    _cf = 0;
    _flag_k = FK_TEST;
    ecx = ebp + (-0x18F0); /* 0x007A3D31: lea ecx, [ebp - 0x18f0] */
    goto L_0040A000; /* 0x007A3D37: jmp 0x40a000 */
L_007A3D3C:
    RECOMP_FLAGS_OUT(); esp += 4; { RECOMP_REGS_OUT(); return; } /* 0x007A3D3C: ret  */
    L_0040A000: RECOMP_ITAIL(0x0040A000u); { RECOMP_REGS_OUT(); return; }
    RECOMP_REGS_OUT();
}

void sub_007A3D3D(void) {
    /* ecx = *(ebp - 0x21B0); tail 0x0040A000 */
    cd_ebp_load(0x007A3D3Du, -0x21B0, 0x0040A000u);
}

void sub_007A3D48(void) {
    /* ecx = ebp - 0x13E0; tail 0x0040A000 */
    cd_ebp_lea(0x007A3D48u, -0x13E0, 0x0040A000u);
}

void sub_007A3D53(void) {
    /* ecx = *(ebp - 0x21B0); tail 0x0040A000 */
    cd_ebp_load(0x007A3D53u, -0x21B0, 0x0040A000u);
}

void sub_007A3D5E(void) {
    /* ecx = *(ebp - 0x21B0); tail 0x0040A000 */
    cd_ebp_load(0x007A3D5Eu, -0x21B0, 0x0040A000u);
}

void sub_007A3D69(void) {
    /* ecx = ebp - 0x1B90; tail 0x0040A000 */
    cd_ebp_lea(0x007A3D69u, -0x1B90, 0x0040A000u);
}

void sub_007A3D74(void) {
    /* ecx = ebp - 0x9C0; tail 0x0040A000 */
    cd_ebp_lea(0x007A3D74u, -0x9C0, 0x0040A000u);
}

void sub_007A3D7F(void) {
    /* ecx = ebp - 0x2160; tail 0x0040A000 */
    cd_ebp_lea(0x007A3D7Fu, -0x2160, 0x0040A000u);
}

void sub_007A3D8A(void) {
    /* ecx = ebp - 0x1410; tail 0x0040A000 */
    cd_ebp_lea(0x007A3D8Au, -0x1410, 0x0040A000u);
}

void sub_007A3D95(void) {
    /* ecx = ebp - 0x9F0; tail 0x0040A000 */
    cd_ebp_lea(0x007A3D95u, -0x9F0, 0x0040A000u);
}

void sub_007A3DA0(void) {
    /* ecx = *(ebp - 0x21B0); tail 0x0040A000 */
    cd_ebp_load(0x007A3DA0u, -0x21B0, 0x0040A000u);
}

void sub_007A3DAB(void) {
    /* ecx = *(ebp - 0x21B4); tail 0x0040A000 */
    cd_ebp_load(0x007A3DABu, -0x21B4, 0x0040A000u);
}

void sub_007A3DB6(void) {
    /* ecx = *(ebp - 0x21C0); tail 0x0040A000 */
    cd_ebp_load(0x007A3DB6u, -0x21C0, 0x0040A000u);
}

void sub_007A3DC1(void) {
    /* ecx = ebp - 0x1920; tail 0x0040A000 */
    cd_ebp_lea(0x007A3DC1u, -0x1920, 0x0040A000u);
}

void sub_007A3DCC(void) {
    /* ecx = ebp - 0xA20; tail 0x0040A000 */
    cd_ebp_lea(0x007A3DCCu, -0xA20, 0x0040A000u);
}

void sub_007A3DD7(void) {
    /* ecx = *(ebp - 0x21B0); tail 0x0040A000 */
    cd_ebp_load(0x007A3DD7u, -0x21B0, 0x0040A000u);
}

void sub_007A3DE2(void) {
    /* ecx = *(ebp - 0x21B4); tail 0x0040A000 */
    cd_ebp_load(0x007A3DE2u, -0x21B4, 0x0040A000u);
}

void sub_007A3DED(void) {
    /* ecx = *(ebp - 0x21C0); tail 0x0040A000 */
    cd_ebp_load(0x007A3DEDu, -0x21C0, 0x0040A000u);
}

void sub_007A3DF8(void) {
    /* ecx = ebp - 0xA50; tail 0x0040A000 */
    cd_ebp_lea(0x007A3DF8u, -0xA50, 0x0040A000u);
}

void sub_007A3E03(void) {
    /* ecx = *(ebp - 0x21B0); tail 0x0040A000 */
    cd_ebp_load(0x007A3E03u, -0x21B0, 0x0040A000u);
}

void sub_007A3E0E(void) {
    /* ecx = ebp - 0xA80; tail 0x0040A000 */
    cd_ebp_lea(0x007A3E0Eu, -0xA80, 0x0040A000u);
}

void sub_007A3E19(void) {
    /* ecx = ebp - 0x1440; tail 0x0040A000 */
    cd_ebp_lea(0x007A3E19u, -0x1440, 0x0040A000u);
}

void sub_007A3E24(void) {
    /* ecx = ebp - 0x1F38; tail 0x0040A000 */
    cd_ebp_lea(0x007A3E24u, -0x1F38, 0x0040A000u);
}

void sub_007A3E2F(void) {
    /* ecx = ebp - 0xAB0; tail 0x0040A000 */
    cd_ebp_lea(0x007A3E2Fu, -0xAB0, 0x0040A000u);
}

void sub_007A3E3A(void) {
    /* ecx = ebp - 0x1CE0; tail 0x0040A000 */
    cd_ebp_lea(0x007A3E3Au, -0x1CE0, 0x0040A000u);
}

void sub_007A3E45(void) {
    /* ecx = *(ebp - 0x21B0); tail 0x0040A000 */
    cd_ebp_load(0x007A3E45u, -0x21B0, 0x0040A000u);
}

void sub_007A3E50(void) {
    /* ecx = *(ebp - 0x21B4); tail 0x0040A000 */
    cd_ebp_load(0x007A3E50u, -0x21B4, 0x0040A000u);
}

void sub_007A3E5B(void) {
    /* ecx = *(ebp - 0x21C0); tail 0x0040A000 */
    cd_ebp_load(0x007A3E5Bu, -0x21C0, 0x0040A000u);
}

void sub_007A3E66(void) {
    /* ecx = ebp - 0xAE0; tail 0x0040A000 */
    cd_ebp_lea(0x007A3E66u, -0xAE0, 0x0040A000u);
}

void sub_007A3E71(void) {
    /* ecx = ebp - 0x1470; tail 0x0040A000 */
    cd_ebp_lea(0x007A3E71u, -0x1470, 0x0040A000u);
}

void sub_007A3E7C(void) {
    /* ecx = *(ebp - 0x21B0); tail 0x0040A000 */
    cd_ebp_load(0x007A3E7Cu, -0x21B0, 0x0040A000u);
}

void sub_007A3E87(void) {
    /* ecx = *(ebp - 0x21B4); tail 0x0040A000 */
    cd_ebp_load(0x007A3E87u, -0x21B4, 0x0040A000u);
}

void sub_007A3E92(void) {
    /* ecx = *(ebp - 0x21C0); tail 0x0040A000 */
    cd_ebp_load(0x007A3E92u, -0x21C0, 0x0040A000u);
}

void sub_007A3E9D(void) {
    /* ecx = ebp - 0xB10; tail 0x0040A000 */
    cd_ebp_lea(0x007A3E9Du, -0xB10, 0x0040A000u);
}

void sub_007A3EA8(void) {
    /* ecx = ebp - 0x1950; tail 0x0040A000 */
    cd_ebp_lea(0x007A3EA8u, -0x1950, 0x0040A000u);
}

void sub_007A3EB3(void) {
    /* ecx = *(ebp - 0x21B0); tail 0x0040A000 */
    cd_ebp_load(0x007A3EB3u, -0x21B0, 0x0040A000u);
}

void sub_007A3EBE(void) {
    /* ecx = *(ebp - 0x21B4); tail 0x0040A000 */
    cd_ebp_load(0x007A3EBEu, -0x21B4, 0x0040A000u);
}

void sub_007A3EC9(void) {
    /* ecx = *(ebp - 0x21C0); tail 0x0040A000 */
    cd_ebp_load(0x007A3EC9u, -0x21C0, 0x0040A000u);
}

void sub_007A3ED4(void) {
    uint32_t _cf = 0;
    int _df = 1;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    uint32_t _itail_tgt = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x007A3ED4u);

L_007A3ED4:
    eax = MEM32(ebp + (-0x21BC)); /* 0x007A3ED4: mov eax, dword ptr [ebp - 0x21bc] */
    _flag_a = (uint32_t)(eax); _flag_b = (uint32_t)(0x8000u);
    eax = eax & 0x8000u; /* 0x007A3EDA: and eax, 0x8000 */
    _cf = 0;
    _flag_k = FK_TEST;
    if (TEST_Z(_flag_a, _flag_b)) goto L_007A3EFA; /* 0x007A3EDF: je 0x7a3efa */
L_007A3EE5:
    _flag_a = (uint32_t)(MEM32(ebp + (-0x21BC))); _flag_b = (uint32_t)(0xFFFF7FFFu);
    MEM32(ebp + (-0x21BC)) = MEM32(ebp + (-0x21BC)) & 0xFFFF7FFFu; /* 0x007A3EE5: and dword ptr [ebp - 0x21bc], 0xffff7fff */
    _cf = 0;
    _flag_k = FK_TEST;
    ecx = ebp + (-0xB40); /* 0x007A3EEF: lea ecx, [ebp - 0xb40] */
    goto L_0040A000; /* 0x007A3EF5: jmp 0x40a000 */
L_007A3EFA:
    RECOMP_FLAGS_OUT(); esp += 4; { RECOMP_REGS_OUT(); return; } /* 0x007A3EFA: ret  */
    L_0040A000: RECOMP_ITAIL(0x0040A000u); { RECOMP_REGS_OUT(); return; }
    RECOMP_REGS_OUT();
}

void sub_007A3EFB(void) {
    uint32_t _cf = 0;
    int _df = 1;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    uint32_t _itail_tgt = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x007A3EFBu);

L_007A3EFB:
    eax = MEM32(ebp + (-0x21BC)); /* 0x007A3EFB: mov eax, dword ptr [ebp - 0x21bc] */
    _flag_a = (uint32_t)(eax); _flag_b = (uint32_t)(0x00010000u);
    eax = eax & 0x00010000u; /* 0x007A3F01: and eax, 0x10000 */
    _cf = 0;
    _flag_k = FK_TEST;
    if (TEST_Z(_flag_a, _flag_b)) goto L_007A3F21; /* 0x007A3F06: je 0x7a3f21 */
L_007A3F0C:
    _flag_a = (uint32_t)(MEM32(ebp + (-0x21BC))); _flag_b = (uint32_t)(0xFFFEFFFFu);
    MEM32(ebp + (-0x21BC)) = MEM32(ebp + (-0x21BC)) & 0xFFFEFFFFu; /* 0x007A3F0C: and dword ptr [ebp - 0x21bc], 0xfffeffff */
    _cf = 0;
    _flag_k = FK_TEST;
    ecx = ebp + (-0x14A0); /* 0x007A3F16: lea ecx, [ebp - 0x14a0] */
    goto L_0040A000; /* 0x007A3F1C: jmp 0x40a000 */
L_007A3F21:
    RECOMP_FLAGS_OUT(); esp += 4; { RECOMP_REGS_OUT(); return; } /* 0x007A3F21: ret  */
    L_0040A000: RECOMP_ITAIL(0x0040A000u); { RECOMP_REGS_OUT(); return; }
    RECOMP_REGS_OUT();
}

void sub_007A3F22(void) {
    /* ecx = *(ebp - 0x21B0); tail 0x0040A000 */
    cd_ebp_load(0x007A3F22u, -0x21B0, 0x0040A000u);
}

void sub_007A3F2D(void) {
    /* ecx = ebp - 0x1BC0; tail 0x0040A000 */
    cd_ebp_lea(0x007A3F2Du, -0x1BC0, 0x0040A000u);
}

void sub_007A3F38(void) {
    /* ecx = *(ebp - 0x21B0); tail 0x0040A000 */
    cd_ebp_load(0x007A3F38u, -0x21B0, 0x0040A000u);
}

void sub_007A3F43(void) {
    /* ecx = *(ebp - 0x21B0); tail 0x0040A000 */
    cd_ebp_load(0x007A3F43u, -0x21B0, 0x0040A000u);
}

void sub_007A3F4E(void) {
    /* ecx = ebp - 0x14D0; tail 0x0040A000 */
    cd_ebp_lea(0x007A3F4Eu, -0x14D0, 0x0040A000u);
}

void sub_007A3F59(void) {
    /* ecx = ebp - 0xB70; tail 0x0040A000 */
    cd_ebp_lea(0x007A3F59u, -0xB70, 0x0040A000u);
}

void sub_007A3F64(void) {
    /* ecx = ebp - 0x2088; tail 0x0040A000 */
    cd_ebp_lea(0x007A3F64u, -0x2088, 0x0040A000u);
}

void sub_007A3F6F(void) {
    /* ecx = ebp - 0x1980; tail 0x0040A000 */
    cd_ebp_lea(0x007A3F6Fu, -0x1980, 0x0040A000u);
}

void sub_007A3F7A(void) {
    /* ecx = ebp - 0xBA0; tail 0x0040A000 */
    cd_ebp_lea(0x007A3F7Au, -0xBA0, 0x0040A000u);
}

void sub_007A3F85(void) {
    /* ecx = *(ebp - 0x21B0); tail 0x0040A000 */
    cd_ebp_load(0x007A3F85u, -0x21B0, 0x0040A000u);
}

void sub_007A3F90(void) {
    /* ecx = *(ebp - 0x21B4); tail 0x0040A000 */
    cd_ebp_load(0x007A3F90u, -0x21B4, 0x0040A000u);
}

void sub_007A3F9B(void) {
    /* ecx = *(ebp - 0x21C0); tail 0x0040A000 */
    cd_ebp_load(0x007A3F9Bu, -0x21C0, 0x0040A000u);
}

void sub_007A3FA6(void) {
    /* ecx = ebp - 0x1500; tail 0x0040A000 */
    cd_ebp_lea(0x007A3FA6u, -0x1500, 0x0040A000u);
}

void sub_007A3FB1(void) {
    /* ecx = ebp - 0xBD0; tail 0x0040A000 */
    cd_ebp_lea(0x007A3FB1u, -0xBD0, 0x0040A000u);
}

void sub_007A3FBC(void) {
    /* ecx = *(ebp - 0x21B0); tail 0x0040A000 */
    cd_ebp_load(0x007A3FBCu, -0x21B0, 0x0040A000u);
}

void sub_007A3FC7(void) {
    /* ecx = *(ebp - 0x21B4); tail 0x0040A000 */
    cd_ebp_load(0x007A3FC7u, -0x21B4, 0x0040A000u);
}

void sub_007A3FD2(void) {
    /* ecx = *(ebp - 0x21C0); tail 0x0040A000 */
    cd_ebp_load(0x007A3FD2u, -0x21C0, 0x0040A000u);
}

void sub_007A3FDD(void) {
    /* ecx = ebp - 0x1DD0; tail 0x0040A000 */
    cd_ebp_lea(0x007A3FDDu, -0x1DD0, 0x0040A000u);
}

void sub_007A3FE8(void) {
    /* ecx = ebp - 0xC00; tail 0x0040A000 */
    cd_ebp_lea(0x007A3FE8u, -0xC00, 0x0040A000u);
}

void sub_007A3FF3(void) {
    /* ecx = *(ebp - 0x21B0); tail 0x0040A000 */
    cd_ebp_load(0x007A3FF3u, -0x21B0, 0x0040A000u);
}

void sub_007A3FFE(void) {
    /* ecx = *(ebp - 0x21B4); tail 0x0040A000 */
    cd_ebp_load(0x007A3FFEu, -0x21B4, 0x0040A000u);
}

void sub_007A4009(void) {
    /* ecx = *(ebp - 0x21C0); tail 0x0040A000 */
    cd_ebp_load(0x007A4009u, -0x21C0, 0x0040A000u);
}

void sub_007A4014(void) {
    uint32_t _cf = 0;
    int _df = 1;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    uint32_t _itail_tgt = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x007A4014u);

L_007A4014:
    eax = MEM32(ebp + (-0x21BC)); /* 0x007A4014: mov eax, dword ptr [ebp - 0x21bc] */
    _flag_a = (uint32_t)(eax); _flag_b = (uint32_t)(0x00020000u);
    eax = eax & 0x00020000u; /* 0x007A401A: and eax, 0x20000 */
    _cf = 0;
    _flag_k = FK_TEST;
    if (TEST_Z(_flag_a, _flag_b)) goto L_007A403A; /* 0x007A401F: je 0x7a403a */
L_007A4025:
    _flag_a = (uint32_t)(MEM32(ebp + (-0x21BC))); _flag_b = (uint32_t)(0xFFFDFFFFu);
    MEM32(ebp + (-0x21BC)) = MEM32(ebp + (-0x21BC)) & 0xFFFDFFFFu; /* 0x007A4025: and dword ptr [ebp - 0x21bc], 0xfffdffff */
    _cf = 0;
    _flag_k = FK_TEST;
    ecx = ebp + (-0x1530); /* 0x007A402F: lea ecx, [ebp - 0x1530] */
    goto L_0040A000; /* 0x007A4035: jmp 0x40a000 */
L_007A403A:
    RECOMP_FLAGS_OUT(); esp += 4; { RECOMP_REGS_OUT(); return; } /* 0x007A403A: ret  */
    L_0040A000: RECOMP_ITAIL(0x0040A000u); { RECOMP_REGS_OUT(); return; }
    RECOMP_REGS_OUT();
}

void sub_007A403B(void) {
    uint32_t _cf = 0;
    int _df = 1;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    uint32_t _itail_tgt = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x007A403Bu);

L_007A403B:
    eax = MEM32(ebp + (-0x21BC)); /* 0x007A403B: mov eax, dword ptr [ebp - 0x21bc] */
    _flag_a = (uint32_t)(eax); _flag_b = (uint32_t)(0x00040000u);
    eax = eax & 0x00040000u; /* 0x007A4041: and eax, 0x40000 */
    _cf = 0;
    _flag_k = FK_TEST;
    if (TEST_Z(_flag_a, _flag_b)) goto L_007A4061; /* 0x007A4046: je 0x7a4061 */
L_007A404C:
    _flag_a = (uint32_t)(MEM32(ebp + (-0x21BC))); _flag_b = (uint32_t)(0xFFFBFFFFu);
    MEM32(ebp + (-0x21BC)) = MEM32(ebp + (-0x21BC)) & 0xFFFBFFFFu; /* 0x007A404C: and dword ptr [ebp - 0x21bc], 0xfffbffff */
    _cf = 0;
    _flag_k = FK_TEST;
    ecx = ebp + (-0xC30); /* 0x007A4056: lea ecx, [ebp - 0xc30] */
    goto L_0040A000; /* 0x007A405C: jmp 0x40a000 */
L_007A4061:
    RECOMP_FLAGS_OUT(); esp += 4; { RECOMP_REGS_OUT(); return; } /* 0x007A4061: ret  */
    L_0040A000: RECOMP_ITAIL(0x0040A000u); { RECOMP_REGS_OUT(); return; }
    RECOMP_REGS_OUT();
}

void sub_007A4062(void) {
    /* ecx = *(ebp - 0x21B0); tail 0x0040A000 */
    cd_ebp_load(0x007A4062u, -0x21B0, 0x0040A000u);
}

void sub_007A406D(void) {
    /* ecx = ebp - 0xC60; tail 0x0040A000 */
    cd_ebp_lea(0x007A406Du, -0xC60, 0x0040A000u);
}

void sub_007A4078(void) {
    /* ecx = *(ebp - 0x21B0); tail 0x0040A000 */
    cd_ebp_load(0x007A4078u, -0x21B0, 0x0040A000u);
}

void sub_007A4083(void) {
    /* ecx = *(ebp - 0x21B0); tail 0x0040A000 */
    cd_ebp_load(0x007A4083u, -0x21B0, 0x0040A000u);
}

void sub_007A408E(void) {
    /* ecx = ebp - 0xC90; tail 0x0040A000 */
    cd_ebp_lea(0x007A408Eu, -0xC90, 0x0040A000u);
}

void sub_007A4099(void) {
    /* ecx = ebp - 0x19B0; tail 0x0040A000 */
    cd_ebp_lea(0x007A4099u, -0x19B0, 0x0040A000u);
}

void sub_007A40A4(void) {
    /* ecx = ebp - 0x1F68; tail 0x0040A000 */
    cd_ebp_lea(0x007A40A4u, -0x1F68, 0x0040A000u);
}

void sub_007A40AF(void) {
    /* ecx = ebp - 0xCC0; tail 0x0040A000 */
    cd_ebp_lea(0x007A40AFu, -0xCC0, 0x0040A000u);
}

void sub_007A40BA(void) {
    /* ecx = ebp - 0x1560; tail 0x0040A000 */
    cd_ebp_lea(0x007A40BAu, -0x1560, 0x0040A000u);
}

void sub_007A40C5(void) {
    /* ecx = *(ebp - 0x21B0); tail 0x0040A000 */
    cd_ebp_load(0x007A40C5u, -0x21B0, 0x0040A000u);
}

void sub_007A40D0(void) {
    /* ecx = *(ebp - 0x21B4); tail 0x0040A000 */
    cd_ebp_load(0x007A40D0u, -0x21B4, 0x0040A000u);
}

void sub_007A40DB(void) {
    /* ecx = *(ebp - 0x21C0); tail 0x0040A000 */
    cd_ebp_load(0x007A40DBu, -0x21C0, 0x0040A000u);
}
