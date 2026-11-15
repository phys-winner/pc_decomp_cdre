#define RECOMP_GENERATED_CODE

#include "functions.h"
#include "crashday_thunks.h"

void sub_0079D47F(void) {
    /* tail 0x0055A350 */
    cd_tail(0x0079D47Fu, 0x0055A350u);
}

void sub_0079D484(void) {
    /* GS cookie [edx - 0x10] from [edx + 0xC], vtable 0x00828794, tail deleting destructor */
    cd_gs_cookie(0x0079D484u, 0xC, -0x10, 0x00828794u);
}

void sub_0079D4A0(void) {
    uint32_t _cf = 0;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x0079D4A0u);
    ecx = MEM32(ebp + (-0x10)); /* 0x0079D4A0: mov ecx, dword ptr [ebp - 0x10] */
    _flag_a = (uint32_t)(ecx); _flag_b = (uint32_t)(4);
    _cf = (uint32_t)((uint32_t)(_flag_a + _flag_b) < (uint32_t)_flag_a);
    ecx = ecx + 4; /* 0x0079D4A3: add ecx, 4 */
    _flag_k = FK_ADD;
    RECOMP_ITAIL(0x0040A000u); { RECOMP_REGS_OUT(); return; }
}

void sub_0079D4AB(void) {
    uint32_t _cf = 0;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x0079D4ABu);
    ecx = MEM32(ebp + (-0x10)); /* 0x0079D4AB: mov ecx, dword ptr [ebp - 0x10] */
    _flag_a = (uint32_t)(ecx); _flag_b = (uint32_t)(0x1Cu);
    _cf = (uint32_t)((uint32_t)(_flag_a + _flag_b) < (uint32_t)_flag_a);
    ecx = ecx + 0x1Cu; /* 0x0079D4AE: add ecx, 0x1c */
    _flag_k = FK_ADD;
    RECOMP_ITAIL(0x0040A000u); { RECOMP_REGS_OUT(); return; }
}

void sub_0079D4B6(void) {
    uint32_t _cf = 0;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x0079D4B6u);
    ecx = MEM32(ebp + (-0x10)); /* 0x0079D4B6: mov ecx, dword ptr [ebp - 0x10] */
    _flag_a = (uint32_t)(ecx); _flag_b = (uint32_t)(0x34u);
    _cf = (uint32_t)((uint32_t)(_flag_a + _flag_b) < (uint32_t)_flag_a);
    ecx = ecx + 0x34u; /* 0x0079D4B9: add ecx, 0x34 */
    _flag_k = FK_ADD;
    RECOMP_ITAIL(0x0040A000u); { RECOMP_REGS_OUT(); return; }
}

void sub_0079D4C1(void) {
    uint32_t _cf = 0;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x0079D4C1u);
    ecx = MEM32(ebp + (-0x14)); /* 0x0079D4C1: mov ecx, dword ptr [ebp - 0x14] */
    _flag_a = (uint32_t)(ecx); _flag_b = (uint32_t)(4);
    _cf = (uint32_t)((uint32_t)(_flag_a + _flag_b) < (uint32_t)_flag_a);
    ecx = ecx + 4; /* 0x0079D4C4: add ecx, 4 */
    _flag_k = FK_ADD;
    RECOMP_ITAIL(0x0040A000u); { RECOMP_REGS_OUT(); return; }
}

void sub_0079D4CC(void) {
    uint32_t _cf = 0;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x0079D4CCu);
    ecx = MEM32(ebp + (-0x14)); /* 0x0079D4CC: mov ecx, dword ptr [ebp - 0x14] */
    _flag_a = (uint32_t)(ecx); _flag_b = (uint32_t)(0x1Cu);
    _cf = (uint32_t)((uint32_t)(_flag_a + _flag_b) < (uint32_t)_flag_a);
    ecx = ecx + 0x1Cu; /* 0x0079D4CF: add ecx, 0x1c */
    _flag_k = FK_ADD;
    RECOMP_ITAIL(0x0040A000u); { RECOMP_REGS_OUT(); return; }
}

void sub_0079D4D7(void) {
    uint32_t _cf = 0;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x0079D4D7u);
    ecx = MEM32(ebp + (-0x14)); /* 0x0079D4D7: mov ecx, dword ptr [ebp - 0x14] */
    _flag_a = (uint32_t)(ecx); _flag_b = (uint32_t)(0x34u);
    _cf = (uint32_t)((uint32_t)(_flag_a + _flag_b) < (uint32_t)_flag_a);
    ecx = ecx + 0x34u; /* 0x0079D4DA: add ecx, 0x34 */
    _flag_k = FK_ADD;
    RECOMP_ITAIL(0x0040A000u); { RECOMP_REGS_OUT(); return; }
}

void sub_0079D4E2(void) {
    uint32_t _cf = 0;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x0079D4E2u);
    ecx = MEM32(ebp + (-0x10)); /* 0x0079D4E2: mov ecx, dword ptr [ebp - 0x10] */
    _flag_a = (uint32_t)(ecx); _flag_b = (uint32_t)(0x4Cu);
    _cf = (uint32_t)((uint32_t)(_flag_a + _flag_b) < (uint32_t)_flag_a);
    ecx = ecx + 0x4Cu; /* 0x0079D4E5: add ecx, 0x4c */
    _flag_k = FK_ADD;
    RECOMP_ITAIL(0x0052DEC0u); { RECOMP_REGS_OUT(); return; }
}

void sub_0079D4ED(void) {
    /* GS cookie [edx - 0xC] from [edx + 0xC], vtable 0x008287D8, tail deleting destructor */
    cd_gs_cookie(0x0079D4EDu, 0xC, -0xC, 0x008287D8u);
}

void sub_0079D510(void) {
    /* ecx = ebp - 0x134; tail 0x00429F40 */
    cd_ebp_lea(0x0079D510u, -0x134, 0x00429F40u);
}

void sub_0079D51B(void) {
    /* ecx = ebp - 0xE0; tail 0x0040A000 */
    cd_ebp_lea(0x0079D51Bu, -0xE0, 0x0040A000u);
}

void sub_0079D526(void) {
    /* ecx = ebp - 0xF8; tail 0x0040A000 */
    cd_ebp_lea(0x0079D526u, -0xF8, 0x0040A000u);
}

void sub_0079D531(void) {
    /* ecx = ebp - 0xC8; tail 0x004F38E0 */
    cd_ebp_lea(0x0079D531u, -0xC8, 0x004F38E0u);
}

void sub_0079D53C(void) {
    /* ecx = ebp - 0xB0; tail 0x004F3A60 */
    cd_ebp_lea(0x0079D53Cu, -0xB0, 0x004F3A60u);
}

void sub_0079D547(void) {
    /* ecx = *(ebp - 0x114); tail 0x0040A000 */
    cd_ebp_load(0x0079D547u, -0x114, 0x0040A000u);
}

void sub_0079D552(void) {
    /* ecx = ebp - 0x110; tail 0x0040A000 */
    cd_ebp_lea(0x0079D552u, -0x110, 0x0040A000u);
}

void sub_0079D55D(void) {
    /* ecx = ebp - 0x2C; tail 0x00558880 */
    cd_ebp_lea(0x0079D55Du, -0x2C, 0x00558880u);
}

void sub_0079D565(void) {
    /* ecx = ebp - 0xC8; tail 0x0040A000 */
    cd_ebp_lea(0x0079D565u, -0xC8, 0x0040A000u);
}

void sub_0079D570(void) {
    /* ecx = ebp - 0xF8; tail 0x0040A000 */
    cd_ebp_lea(0x0079D570u, -0xF8, 0x0040A000u);
}

void sub_0079D57B(void) {
    /* ecx = ebp - 0xE0; tail 0x0040A000 */
    cd_ebp_lea(0x0079D57Bu, -0xE0, 0x0040A000u);
}

void sub_0079D586(void) {
    /* tail 0x00409980 */
    cd_tail(0x0079D586u, 0x00409980u);
}

void sub_0079D58B(void) {
    /* ecx = ebp - 0xB0; tail 0x0040A000 */
    cd_ebp_lea(0x0079D58Bu, -0xB0, 0x0040A000u);
}

void sub_0079D596(void) {
    /* ecx = ebp - 0x98; tail 0x0040A000 */
    cd_ebp_lea(0x0079D596u, -0x98, 0x0040A000u);
}

void sub_0079D5A1(void) {
    /* ecx = ebp - 0xB0; tail 0x00441610 */
    cd_ebp_lea(0x0079D5A1u, -0xB0, 0x00441610u);
}

void sub_0079D5AC(void) {
    /* ecx = ebp - 0xB0; tail 0x0040A000 */
    cd_ebp_lea(0x0079D5ACu, -0xB0, 0x0040A000u);
}

void sub_0079D5B7(void) {
    /* ecx = ebp - 0x98; tail 0x0040A000 */
    cd_ebp_lea(0x0079D5B7u, -0x98, 0x0040A000u);
}

void sub_0079D5C2(void) {
    /* ecx = ebp - 0xB0; tail 0x0040A000 */
    cd_ebp_lea(0x0079D5C2u, -0xB0, 0x0040A000u);
}

void sub_0079D5CD(void) {
    /* ecx = ebp - 0x98; tail 0x0040A000 */
    cd_ebp_lea(0x0079D5CDu, -0x98, 0x0040A000u);
}

void sub_0079D5D8(void) {
    /* GS cookies [edx - 0x140] and [edx - 0x8] from [edx - 0x13C], eax += 0xC, vtable 0x00828838, tail deleting destructor */
    cd_gs_cookie2(0x0079D5D8u, -0x13C, -0x140, 0xC, -0x8, 0x00828838u);
}

void sub_0079D610(void) {
    /* ecx = ebp - 0x44; tail 0x0040A000 */
    cd_ebp_lea(0x0079D610u, -0x44, 0x0040A000u);
}

void sub_0079D618(void) {
    /* ecx = *(ebp - 0x48); tail 0x0040A000 */
    cd_ebp_load(0x0079D618u, -0x48, 0x0040A000u);
}

void sub_0079D620(void) {
    /* ecx = *(ebp - 0x4C); tail 0x0040A000 */
    cd_ebp_load(0x0079D620u, -0x4C, 0x0040A000u);
}

void sub_0079D628(void) {
    /* ecx = ebp - 0x2C; tail 0x0040A000 */
    cd_ebp_lea(0x0079D628u, -0x2C, 0x0040A000u);
}

void sub_0079D630(void) {
    /* GS cookies [edx - 0x48] and [edx - 0x8] from [edx - 0x44], eax += 0x4, vtable 0x008288F8, tail deleting destructor */
    cd_gs_cookie2(0x0079D630u, -0x44, -0x48, 0x4, -0x8, 0x008288F8u);
}

void sub_0079D660(void) {
    /* ecx = ebp - 0x40; tail 0x004F38E0 */
    cd_ebp_lea(0x0079D660u, -0x40, 0x004F38E0u);
}

void sub_0079D668(void) {
    /* ecx = ebp - 0x34; tail 0x00429F40 */
    cd_ebp_lea(0x0079D668u, -0x34, 0x00429F40u);
}

void sub_0079D670(void) {
    /* tail 0x00409980 */
    cd_tail(0x0079D670u, 0x00409980u);
}

void sub_0079D675(void) {
    /* tail 0x00409980 */
    cd_tail(0x0079D675u, 0x00409980u);
}

void sub_0079D67A(void) {
    /* GS cookie [edx - 0x44] from [edx + 0xC], vtable 0x0082893C, tail deleting destructor */
    cd_gs_cookie(0x0079D67Au, 0xC, -0x44, 0x0082893Cu);
}

void sub_0079D6A0(void) {
    /* ecx = ebp - 0x40; tail 0x0040A000 */
    cd_ebp_lea(0x0079D6A0u, -0x40, 0x0040A000u);
}

void sub_0079D6A8(void) {
    /* ecx = ebp - 0x4C; tail 0x004F38E0 */
    cd_ebp_lea(0x0079D6A8u, -0x4C, 0x004F38E0u);
}

void sub_0079D6B0(void) {
    /* ecx = ebp - 0x28; tail 0x0040A000 */
    cd_ebp_lea(0x0079D6B0u, -0x28, 0x0040A000u);
}

void sub_0079D6B8(void) {
    /* ecx = ebp - 0x28; tail 0x0040A000 */
    cd_ebp_lea(0x0079D6B8u, -0x28, 0x0040A000u);
}

void sub_0079D6C0(void) {
    /* ecx = *(ebp - 0x54); tail 0x0040A000 */
    cd_ebp_load(0x0079D6C0u, -0x54, 0x0040A000u);
}

void sub_0079D6C8(void) {
    /* ecx = *(ebp - 0x50); tail 0x0040A000 */
    cd_ebp_load(0x0079D6C8u, -0x50, 0x0040A000u);
}

void sub_0079D6D0(void) {
    /* GS cookies [edx - 0x5C] and [edx - 0x4] from [edx + 0xC], eax += 0, vtable 0x00828980, tail deleting destructor */
    cd_gs_cookie2(0x0079D6D0u, 0xC, -0x5C, 0, -0x4, 0x00828980u);
}

void sub_0079D700(void) {
    /* ecx = ebp - 0x44; tail 0x0040A000 */
    cd_ebp_lea(0x0079D700u, -0x44, 0x0040A000u);
}

void sub_0079D708(void) {
    /* ecx = ebp - 0x2C; tail 0x0040A000 */
    cd_ebp_lea(0x0079D708u, -0x2C, 0x0040A000u);
}

void sub_0079D710(void) {
    /* GS cookies [edx - 0x50] and [edx - 0x8] from [edx - 0x4C], eax += 0x8, vtable 0x008289D4, tail deleting destructor */
    cd_gs_cookie2(0x0079D710u, -0x4C, -0x50, 0x8, -0x8, 0x008289D4u);
}

void sub_0079D740(void) {
    /* ecx = ebp - 0x5C; tail 0x0040A000 */
    cd_ebp_lea(0x0079D740u, -0x5C, 0x0040A000u);
}

void sub_0079D748(void) {
    /* ecx = ebp - 0x44; tail 0x0040A000 */
    cd_ebp_lea(0x0079D748u, -0x44, 0x0040A000u);
}

void sub_0079D750(void) {
    /* ecx = ebp - 0x2C; tail 0x0040A000 */
    cd_ebp_lea(0x0079D750u, -0x2C, 0x0040A000u);
}

void sub_0079D758(void) {
    /* ecx = ebp - 0x44; tail 0x0040A000 */
    cd_ebp_lea(0x0079D758u, -0x44, 0x0040A000u);
}

void sub_0079D760(void) {
    /* GS cookies [edx - 0x60] and [edx - 0x8] from [edx - 0x5C], eax += 0x8, vtable 0x00828A08, tail deleting destructor */
    cd_gs_cookie2(0x0079D760u, -0x5C, -0x60, 0x8, -0x8, 0x00828A08u);
}

void sub_0079D790(void) {
    /* ecx = ebp - 0xA8; tail 0x0052DD40 */
    cd_ebp_lea(0x0079D790u, -0xA8, 0x0052DD40u);
}

void sub_0079D79B(void) {
    /* ecx = ebp - 0xB4; tail 0x00429F40 */
    cd_ebp_lea(0x0079D79Bu, -0xB4, 0x00429F40u);
}

void sub_0079D7A6(void) {
    uint32_t _cf = 0;
    int _df = 1;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    uint32_t _itail_tgt = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x0079D7A6u);

L_0079D7A6:
    eax = MEM32(ebp + (-0xB8)); /* 0x0079D7A6: mov eax, dword ptr [ebp - 0xb8] */
    _flag_a = (uint32_t)(eax); _flag_b = (uint32_t)(1);
    eax = eax & 1; /* 0x0079D7AC: and eax, 1 */
    _cf = 0;
    _flag_k = FK_TEST;
    if (TEST_Z(_flag_a, _flag_b)) goto L_0079D7C7; /* 0x0079D7AF: je 0x79d7c7 */
L_0079D7B5:
    _flag_a = (uint32_t)(MEM32(ebp + (-0xB8))); _flag_b = (uint32_t)(0xFFFFFFFEu);
    MEM32(ebp + (-0xB8)) = MEM32(ebp + (-0xB8)) & 0xFFFFFFFEu; /* 0x0079D7B5: and dword ptr [ebp - 0xb8], 0xfffffffe */
    _cf = 0;
    _flag_k = FK_TEST;
    ecx = MEM32(ebp + (-0xBC)); /* 0x0079D7BC: mov ecx, dword ptr [ebp - 0xbc] */
    goto L_0052DD40; /* 0x0079D7C2: jmp 0x52dd40 */
L_0079D7C7:
    RECOMP_FLAGS_OUT(); esp += 4; { RECOMP_REGS_OUT(); return; } /* 0x0079D7C7: ret  */
    L_0052DD40: RECOMP_ITAIL(0x0052DD40u); { RECOMP_REGS_OUT(); return; }
    RECOMP_REGS_OUT();
}

void sub_0079D7C8(void) {
    /* GS cookies [edx - 0xC4] and [edx - 0x4] from [edx + 0xC], eax += 0, vtable 0x00828A4C, tail deleting destructor */
    cd_gs_cookie2(0x0079D7C8u, 0xC, -0xC4, 0, -0x4, 0x00828A4Cu);
}

void sub_0079D7F0(void) {
    /* ecx = ebp - 0x40; tail 0x0040A000 */
    cd_ebp_lea(0x0079D7F0u, -0x40, 0x0040A000u);
}

void sub_0079D7F8(void) {
    /* ecx = ebp - 0x28; tail 0x0040A000 */
    cd_ebp_lea(0x0079D7F8u, -0x28, 0x0040A000u);
}

void sub_0079D800(void) {
    /* ecx = ebp - 0x28; tail 0x0040A000 */
    cd_ebp_lea(0x0079D800u, -0x28, 0x0040A000u);
}

void sub_0079D808(void) {
    /* ecx = ebp - 0x58; tail 0x0040A000 */
    cd_ebp_lea(0x0079D808u, -0x58, 0x0040A000u);
}

void sub_0079D810(void) {
    /* ecx = ebp - 0x28; tail 0x0040A000 */
    cd_ebp_lea(0x0079D810u, -0x28, 0x0040A000u);
}

void sub_0079D818(void) {
    /* GS cookies [edx - 0x5C] and [edx - 0x4] from [edx + 0xC], eax += 0, vtable 0x00828A88, tail deleting destructor */
    cd_gs_cookie2(0x0079D818u, 0xC, -0x5C, 0, -0x4, 0x00828A88u);
}

void sub_0079D840(void) {
    /* ecx = ebp - 0x60; tail 0x0040A000 */
    cd_ebp_lea(0x0079D840u, -0x60, 0x0040A000u);
}

void sub_0079D848(void) {
    /* ecx = ebp - 0x48; tail 0x0040A000 */
    cd_ebp_lea(0x0079D848u, -0x48, 0x0040A000u);
}

void sub_0079D850(void) {
    /* ecx = ebp - 0x30; tail 0x0040A000 */
    cd_ebp_lea(0x0079D850u, -0x30, 0x0040A000u);
}

void sub_0079D858(void) {
    /* ecx = ebp - 0x60; tail 0x004A74F0 */
    cd_ebp_lea(0x0079D858u, -0x60, 0x004A74F0u);
}

void sub_0079D860(void) {
    /* ecx = ebp - 0x6C; tail 0x00429F40 */
    cd_ebp_lea(0x0079D860u, -0x6C, 0x00429F40u);
}

void sub_0079D868(void) {
    uint32_t _cf = 0;
    int _df = 1;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    uint32_t _itail_tgt = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x0079D868u);

L_0079D868:
    eax = MEM32(ebp + (-0x70)); /* 0x0079D868: mov eax, dword ptr [ebp - 0x70] */
    _flag_a = (uint32_t)(eax); _flag_b = (uint32_t)(1);
    eax = eax & 1; /* 0x0079D86B: and eax, 1 */
    _cf = 0;
    _flag_k = FK_TEST;
    if (TEST_Z(_flag_a, _flag_b)) goto L_0079D880; /* 0x0079D86E: je 0x79d880 */
L_0079D874:
    _flag_a = (uint32_t)(MEM32(ebp + (-0x70))); _flag_b = (uint32_t)(0xFFFFFFFEu);
    MEM32(ebp + (-0x70)) = MEM32(ebp + (-0x70)) & 0xFFFFFFFEu; /* 0x0079D874: and dword ptr [ebp - 0x70], 0xfffffffe */
    _cf = 0;
    _flag_k = FK_TEST;
    ecx = MEM32(ebp + (-0x74)); /* 0x0079D878: mov ecx, dword ptr [ebp - 0x74] */
    goto L_004A74F0; /* 0x0079D87B: jmp 0x4a74f0 */
L_0079D880:
    RECOMP_FLAGS_OUT(); esp += 4; { RECOMP_REGS_OUT(); return; } /* 0x0079D880: ret  */
    L_004A74F0: RECOMP_ITAIL(0x004A74F0u); { RECOMP_REGS_OUT(); return; }
    RECOMP_REGS_OUT();
}

void sub_0079D881(void) {
    /* GS cookies [edx - 0x7C] and [edx - 0x4] from [edx + 0xC], eax += 0, vtable 0x00828AD4, tail deleting destructor */
    cd_gs_cookie2(0x0079D881u, 0xC, -0x7C, 0, -0x4, 0x00828AD4u);
}

void sub_0079D8B0(void) {
    /* ecx = *(ebp - 0x48); tail 0x0040A000 */
    cd_ebp_load(0x0079D8B0u, -0x48, 0x0040A000u);
}

void sub_0079D8B8(void) {
    uint32_t _cf = 0;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x0079D8B8u);
    ecx = MEM32(ebp + (-0x48)); /* 0x0079D8B8: mov ecx, dword ptr [ebp - 0x48] */
    _flag_a = (uint32_t)(ecx); _flag_b = (uint32_t)(0x18u);
    _cf = (uint32_t)((uint32_t)(_flag_a + _flag_b) < (uint32_t)_flag_a);
    ecx = ecx + 0x18u; /* 0x0079D8BB: add ecx, 0x18 */
    _flag_k = FK_ADD;
    RECOMP_ITAIL(0x0040A000u); { RECOMP_REGS_OUT(); return; }
}

void sub_0079D8C3(void) {
    uint32_t _cf = 0;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x0079D8C3u);
    ecx = MEM32(ebp + (-0x48)); /* 0x0079D8C3: mov ecx, dword ptr [ebp - 0x48] */
    _flag_a = (uint32_t)(ecx); _flag_b = (uint32_t)(0x30u);
    _cf = (uint32_t)((uint32_t)(_flag_a + _flag_b) < (uint32_t)_flag_a);
    ecx = ecx + 0x30u; /* 0x0079D8C6: add ecx, 0x30 */
    _flag_k = FK_ADD;
    RECOMP_ITAIL(0x0040A000u); { RECOMP_REGS_OUT(); return; }
}

void sub_0079D8CE(void) {
    uint32_t _cf = 0;
    int _df = 1;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    uint32_t _itail_tgt = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x0079D8CEu);

L_0079D8CE:
    eax = MEM32(ebp + (-0x44)); /* 0x0079D8CE: mov eax, dword ptr [ebp - 0x44] */
    _flag_a = (uint32_t)(eax); _flag_b = (uint32_t)(1);
    eax = eax & 1; /* 0x0079D8D1: and eax, 1 */
    _cf = 0;
    _flag_k = FK_TEST;
    if (TEST_Z(_flag_a, _flag_b)) goto L_0079D8E6; /* 0x0079D8D4: je 0x79d8e6 */
L_0079D8DA:
    _flag_a = (uint32_t)(MEM32(ebp + (-0x44))); _flag_b = (uint32_t)(0xFFFFFFFEu);
    MEM32(ebp + (-0x44)) = MEM32(ebp + (-0x44)) & 0xFFFFFFFEu; /* 0x0079D8DA: and dword ptr [ebp - 0x44], 0xfffffffe */
    _cf = 0;
    _flag_k = FK_TEST;
    ecx = MEM32(ebp + (-0x48)); /* 0x0079D8DE: mov ecx, dword ptr [ebp - 0x48] */
    goto L_004A74F0; /* 0x0079D8E1: jmp 0x4a74f0 */
L_0079D8E6:
    RECOMP_FLAGS_OUT(); esp += 4; { RECOMP_REGS_OUT(); return; } /* 0x0079D8E6: ret  */
    L_004A74F0: RECOMP_ITAIL(0x004A74F0u); { RECOMP_REGS_OUT(); return; }
    RECOMP_REGS_OUT();
}

void sub_0079D8E7(void) {
    /* ecx = ebp - 0x28; tail 0x0040A000 */
    cd_ebp_lea(0x0079D8E7u, -0x28, 0x0040A000u);
}

void sub_0079D8EF(void) {
    /* ecx = ebp - 0x40; tail 0x0040A000 */
    cd_ebp_lea(0x0079D8EFu, -0x40, 0x0040A000u);
}

void sub_0079D8F7(void) {
    /* GS cookies [edx - 0x4C] and [edx - 0x4] from [edx + 0xC], eax += 0, vtable 0x00828B28, tail deleting destructor */
    cd_gs_cookie2(0x0079D8F7u, 0xC, -0x4C, 0, -0x4, 0x00828B28u);
}

void sub_0079D920(void) {
    /* ecx = ebp - 0x5C; tail 0x0040A000 */
    cd_ebp_lea(0x0079D920u, -0x5C, 0x0040A000u);
}

void sub_0079D928(void) {
    /* ecx = ebp - 0x44; tail 0x0040A000 */
    cd_ebp_lea(0x0079D928u, -0x44, 0x0040A000u);
}

void sub_0079D930(void) {
    /* ecx = ebp - 0x5C; tail 0x0040A000 */
    cd_ebp_lea(0x0079D930u, -0x5C, 0x0040A000u);
}

void sub_0079D938(void) {
    /* ecx = ebp - 0x5C; tail 0x0040A000 */
    cd_ebp_lea(0x0079D938u, -0x5C, 0x0040A000u);
}

void sub_0079D940(void) {
    /* ecx = ebp - 0x2C; tail 0x0040A000 */
    cd_ebp_lea(0x0079D940u, -0x2C, 0x0040A000u);
}

void sub_0079D948(void) {
    /* GS cookies [edx - 0x60] and [edx - 0x8] from [edx - 0x5C], eax += 0x8, vtable 0x00828B88, tail deleting destructor */
    cd_gs_cookie2(0x0079D948u, -0x5C, -0x60, 0x8, -0x8, 0x00828B88u);
}

void sub_0079D970(void) {
    /* ecx = ebp - 0x1C8; tail 0x0040A000 */
    cd_ebp_lea(0x0079D970u, -0x1C8, 0x0040A000u);
}

void sub_0079D97B(void) {
    /* ecx = ebp - 0x1B0; tail 0x0040A000 */
    cd_ebp_lea(0x0079D97Bu, -0x1B0, 0x0040A000u);
}

void sub_0079D986(void) {
    /* ecx = ebp - 0x198; tail 0x0052DD40 */
    cd_ebp_lea(0x0079D986u, -0x198, 0x0052DD40u);
}

void sub_0079D991(void) {
    /* ecx = ebp - 0x100; tail 0x0052DEC0 */
    cd_ebp_lea(0x0079D991u, -0x100, 0x0052DEC0u);
}

void sub_0079D99C(void) {
    /* ecx = ebp - 0x1C8; tail 0x0040A000 */
    cd_ebp_lea(0x0079D99Cu, -0x1C8, 0x0040A000u);
}

void sub_0079D9A7(void) {
    /* ecx = *(ebp - 0x1CC); tail 0x0040A000 */
    cd_ebp_load(0x0079D9A7u, -0x1CC, 0x0040A000u);
}

void sub_0079D9B2(void) {
    /* GS cookies [edx - 0x1C8] and [edx - 0x8] from [edx - 0x1C4], eax += 0x4, vtable 0x00828BF8, tail deleting destructor */
    cd_gs_cookie2(0x0079D9B2u, -0x1C4, -0x1C8, 0x4, -0x8, 0x00828BF8u);
}

void sub_0079D9E0(void) {
    /* ecx = *(ebp - 0x30); tail 0x0040A000 */
    cd_ebp_load(0x0079D9E0u, -0x30, 0x0040A000u);
}

void sub_0079D9E8(void) {
    /* ecx = *(ebp - 0x2C); tail 0x0040A000 */
    cd_ebp_load(0x0079D9E8u, -0x2C, 0x0040A000u);
}

void sub_0079D9F0(void) {
    /* ecx = ebp - 0x28; tail 0x0040A000 */
    cd_ebp_lea(0x0079D9F0u, -0x28, 0x0040A000u);
}

void sub_0079D9F8(void) {
    /* ecx = *(ebp - 0x2C); tail 0x0040A000 */
    cd_ebp_load(0x0079D9F8u, -0x2C, 0x0040A000u);
}

void sub_0079DA00(void) {
    /* GS cookies [edx - 0x34] and [edx - 0x4] from [edx + 0xC], eax += 0, vtable 0x00828C60, tail deleting destructor */
    cd_gs_cookie2(0x0079DA00u, 0xC, -0x34, 0, -0x4, 0x00828C60u);
}

void sub_0079DA30(void) {
    /* ecx = ebp - 0x74; tail 0x0040A000 */
    cd_ebp_lea(0x0079DA30u, -0x74, 0x0040A000u);
}

void sub_0079DA38(void) {
    /* ecx = *(ebp - 0x7C); tail 0x0040A000 */
    cd_ebp_load(0x0079DA38u, -0x7C, 0x0040A000u);
}

void sub_0079DA40(void) {
    /* ecx = *(ebp - 0x80); tail 0x0040A000 */
    cd_ebp_load(0x0079DA40u, -0x80, 0x0040A000u);
}
