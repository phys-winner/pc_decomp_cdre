#define RECOMP_GENERATED_CODE

#include "functions.h"
#include "crashday_thunks.h"

void sub_007BD231(void) {
    /* GS cookies [edx - 0x78] and [edx - 0x4] from [edx + 0xC], eax += 0, vtable 0x00846DF0, tail deleting destructor */
    cd_gs_cookie2(0x007BD231u, 0xC, -0x78, 0, -0x4, 0x00846DF0u);
}

void sub_007BD260(void) {
    uint32_t _cf = 0;
    int _df = 1;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    uint32_t _itail_tgt = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x007BD260u);

L_007BD260:
    eax = MEM32(ebp + (-0x60)); /* 0x007BD260: mov eax, dword ptr [ebp - 0x60] */
    _flag_a = (uint32_t)(eax); _flag_b = (uint32_t)(1);
    eax = eax & 1; /* 0x007BD263: and eax, 1 */
    _cf = 0;
    _flag_k = FK_TEST;
    if (TEST_Z(_flag_a, _flag_b)) goto L_007BD278; /* 0x007BD266: je 0x7bd278 */
L_007BD26C:
    _flag_a = (uint32_t)(MEM32(ebp + (-0x60))); _flag_b = (uint32_t)(0xFFFFFFFEu);
    MEM32(ebp + (-0x60)) = MEM32(ebp + (-0x60)) & 0xFFFFFFFEu; /* 0x007BD26C: and dword ptr [ebp - 0x60], 0xfffffffe */
    _cf = 0;
    _flag_k = FK_TEST;
    ecx = MEM32(ebp + (-0x70)); /* 0x007BD270: mov ecx, dword ptr [ebp - 0x70] */
    goto L_0040A000; /* 0x007BD273: jmp 0x40a000 */
L_007BD278:
    RECOMP_FLAGS_OUT(); esp += 4; { RECOMP_REGS_OUT(); return; } /* 0x007BD278: ret  */
    L_0040A000: RECOMP_ITAIL(0x0040A000u); { RECOMP_REGS_OUT(); return; }
    RECOMP_REGS_OUT();
}

void sub_007BD279(void) {
    /* ecx = ebp - 0x40; tail 0x0040A000 */
    cd_ebp_lea(0x007BD279u, -0x40, 0x0040A000u);
}

void sub_007BD281(void) {
    /* ecx = ebp - 0x28; tail 0x0040A000 */
    cd_ebp_lea(0x007BD281u, -0x28, 0x0040A000u);
}

void sub_007BD289(void) {
    /* ecx = *(ebp - 0x6C); tail 0x0040A000 */
    cd_ebp_load(0x007BD289u, -0x6C, 0x0040A000u);
}

void sub_007BD291(void) {
    /* ecx = *(ebp - 0x68); tail 0x0040A000 */
    cd_ebp_load(0x007BD291u, -0x68, 0x0040A000u);
}

void sub_007BD299(void) {
    /* ecx = *(ebp - 0x78); tail 0x0040A000 */
    cd_ebp_load(0x007BD299u, -0x78, 0x0040A000u);
}

void sub_007BD2A1(void) {
    /* ecx = *(ebp - 0x74); tail 0x0040A000 */
    cd_ebp_load(0x007BD2A1u, -0x74, 0x0040A000u);
}

void sub_007BD2A9(void) {
    /* ecx = ebp - 0x58; tail 0x0040A000 */
    cd_ebp_lea(0x007BD2A9u, -0x58, 0x0040A000u);
}

void sub_007BD2B1(void) {
    /* GS cookies [edx - 0x7C] and [edx - 0x4] from [edx + 0xC], eax += 0, vtable 0x00846E38, tail deleting destructor */
    cd_gs_cookie2(0x007BD2B1u, 0xC, -0x7C, 0, -0x4, 0x00846E38u);
}

void sub_007BD2E0(void) {
    /* ecx = ebp - 0x28; tail 0x0040A000 */
    cd_ebp_lea(0x007BD2E0u, -0x28, 0x0040A000u);
}

void sub_007BD2E8(void) {
    /* ecx = *(ebp - 0x40); tail 0x0040A000 */
    cd_ebp_load(0x007BD2E8u, -0x40, 0x0040A000u);
}

void sub_007BD2F0(void) {
    /* ecx = *(ebp - 0x30); tail 0x0040A000 */
    cd_ebp_load(0x007BD2F0u, -0x30, 0x0040A000u);
}

void sub_007BD2F8(void) {
    /* ecx = *(ebp - 0x34); tail 0x0040A000 */
    cd_ebp_load(0x007BD2F8u, -0x34, 0x0040A000u);
}

void sub_007BD300(void) {
    /* ecx = *(ebp - 0x38); tail 0x0040A000 */
    cd_ebp_load(0x007BD300u, -0x38, 0x0040A000u);
}

void sub_007BD308(void) {
    uint32_t _cf = 0;
    int _df = 1;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    uint32_t _itail_tgt = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x007BD308u);

L_007BD308:
    eax = MEM32(ebp + (-0x2C)); /* 0x007BD308: mov eax, dword ptr [ebp - 0x2c] */
    _flag_a = (uint32_t)(eax); _flag_b = (uint32_t)(1);
    eax = eax & 1; /* 0x007BD30B: and eax, 1 */
    _cf = 0;
    _flag_k = FK_TEST;
    if (TEST_Z(_flag_a, _flag_b)) goto L_007BD320; /* 0x007BD30E: je 0x7bd320 */
L_007BD314:
    _flag_a = (uint32_t)(MEM32(ebp + (-0x2C))); _flag_b = (uint32_t)(0xFFFFFFFEu);
    MEM32(ebp + (-0x2C)) = MEM32(ebp + (-0x2C)) & 0xFFFFFFFEu; /* 0x007BD314: and dword ptr [ebp - 0x2c], 0xfffffffe */
    _cf = 0;
    _flag_k = FK_TEST;
    ecx = MEM32(ebp + (-0x3C)); /* 0x007BD318: mov ecx, dword ptr [ebp - 0x3c] */
    goto L_0040A000; /* 0x007BD31B: jmp 0x40a000 */
L_007BD320:
    RECOMP_FLAGS_OUT(); esp += 4; { RECOMP_REGS_OUT(); return; } /* 0x007BD320: ret  */
    L_0040A000: RECOMP_ITAIL(0x0040A000u); { RECOMP_REGS_OUT(); return; }
    RECOMP_REGS_OUT();
}

void sub_007BD321(void) {
    /* GS cookies [edx - 0x44] and [edx - 0x4] from [edx + 0xC], eax += 0, vtable 0x00846EA0, tail deleting destructor */
    cd_gs_cookie2(0x007BD321u, 0xC, -0x44, 0, -0x4, 0x00846EA0u);
}

void sub_007BD350(void) {
    /* ecx = *(ebp - 0x60); tail 0x0040A000 */
    cd_ebp_load(0x007BD350u, -0x60, 0x0040A000u);
}

void sub_007BD358(void) {
    /* ecx = *(ebp - 0x5C); tail 0x0040A000 */
    cd_ebp_load(0x007BD358u, -0x5C, 0x0040A000u);
}

void sub_007BD360(void) {
    /* ecx = ebp - 0x40; tail 0x0040A000 */
    cd_ebp_lea(0x007BD360u, -0x40, 0x0040A000u);
}

void sub_007BD368(void) {
    /* ecx = ebp - 0x58; tail 0x0040A000 */
    cd_ebp_lea(0x007BD368u, -0x58, 0x0040A000u);
}

void sub_007BD370(void) {
    /* ecx = ebp - 0x28; tail 0x0040A000 */
    cd_ebp_lea(0x007BD370u, -0x28, 0x0040A000u);
}

void sub_007BD378(void) {
    /* ecx = ebp - 0x58; tail 0x0040A000 */
    cd_ebp_lea(0x007BD378u, -0x58, 0x0040A000u);
}

void sub_007BD380(void) {
    /* ecx = ebp - 0x40; tail 0x0040A000 */
    cd_ebp_lea(0x007BD380u, -0x40, 0x0040A000u);
}

void sub_007BD388(void) {
    /* ecx = ebp - 0x28; tail 0x0040A000 */
    cd_ebp_lea(0x007BD388u, -0x28, 0x0040A000u);
}

void sub_007BD390(void) {
    /* ecx = ebp - 0x28; tail 0x0040A000 */
    cd_ebp_lea(0x007BD390u, -0x28, 0x0040A000u);
}

void sub_007BD398(void) {
    /* ecx = ebp - 0x40; tail 0x0040A000 */
    cd_ebp_lea(0x007BD398u, -0x40, 0x0040A000u);
}

void sub_007BD3A0(void) {
    /* ecx = ebp - 0x58; tail 0x0040A000 */
    cd_ebp_lea(0x007BD3A0u, -0x58, 0x0040A000u);
}

void sub_007BD3A8(void) {
    /* ecx = ebp - 0x40; tail 0x0040A000 */
    cd_ebp_lea(0x007BD3A8u, -0x40, 0x0040A000u);
}

void sub_007BD3B0(void) {
    /* ecx = ebp - 0x28; tail 0x0040A000 */
    cd_ebp_lea(0x007BD3B0u, -0x28, 0x0040A000u);
}

void sub_007BD3B8(void) {
    /* ecx = ebp - 0x58; tail 0x0040A000 */
    cd_ebp_lea(0x007BD3B8u, -0x58, 0x0040A000u);
}

void sub_007BD3C0(void) {
    /* ecx = ebp - 0x58; tail 0x0040A000 */
    cd_ebp_lea(0x007BD3C0u, -0x58, 0x0040A000u);
}

void sub_007BD3C8(void) {
    /* ecx = ebp - 0x28; tail 0x0040A000 */
    cd_ebp_lea(0x007BD3C8u, -0x28, 0x0040A000u);
}

void sub_007BD3D0(void) {
    /* ecx = ebp - 0x40; tail 0x0040A000 */
    cd_ebp_lea(0x007BD3D0u, -0x40, 0x0040A000u);
}

void sub_007BD3D8(void) {
    /* ecx = ebp - 0x40; tail 0x0040A000 */
    cd_ebp_lea(0x007BD3D8u, -0x40, 0x0040A000u);
}

void sub_007BD3E0(void) {
    /* ecx = ebp - 0x28; tail 0x0040A000 */
    cd_ebp_lea(0x007BD3E0u, -0x28, 0x0040A000u);
}

void sub_007BD3E8(void) {
    /* ecx = ebp - 0x58; tail 0x0040A000 */
    cd_ebp_lea(0x007BD3E8u, -0x58, 0x0040A000u);
}

void sub_007BD3F0(void) {
    /* ecx = ebp - 0x58; tail 0x0040A000 */
    cd_ebp_lea(0x007BD3F0u, -0x58, 0x0040A000u);
}

void sub_007BD3F8(void) {
    /* ecx = ebp - 0x28; tail 0x0040A000 */
    cd_ebp_lea(0x007BD3F8u, -0x28, 0x0040A000u);
}

void sub_007BD400(void) {
    /* ecx = ebp - 0x40; tail 0x0040A000 */
    cd_ebp_lea(0x007BD400u, -0x40, 0x0040A000u);
}

void sub_007BD408(void) {
    /* ecx = ebp - 0x40; tail 0x0040A000 */
    cd_ebp_lea(0x007BD408u, -0x40, 0x0040A000u);
}

void sub_007BD410(void) {
    /* ecx = ebp - 0x28; tail 0x0040A000 */
    cd_ebp_lea(0x007BD410u, -0x28, 0x0040A000u);
}

void sub_007BD418(void) {
    /* ecx = ebp - 0x58; tail 0x0040A000 */
    cd_ebp_lea(0x007BD418u, -0x58, 0x0040A000u);
}

void sub_007BD420(void) {
    /* ecx = ebp - 0x40; tail 0x0040A000 */
    cd_ebp_lea(0x007BD420u, -0x40, 0x0040A000u);
}

void sub_007BD428(void) {
    /* ecx = ebp - 0x28; tail 0x0040A000 */
    cd_ebp_lea(0x007BD428u, -0x28, 0x0040A000u);
}

void sub_007BD430(void) {
    /* ecx = ebp - 0x58; tail 0x0040A000 */
    cd_ebp_lea(0x007BD430u, -0x58, 0x0040A000u);
}

void sub_007BD438(void) {
    /* ecx = ebp - 0x40; tail 0x0040A000 */
    cd_ebp_lea(0x007BD438u, -0x40, 0x0040A000u);
}

void sub_007BD440(void) {
    /* ecx = ebp - 0x28; tail 0x0040A000 */
    cd_ebp_lea(0x007BD440u, -0x28, 0x0040A000u);
}

void sub_007BD448(void) {
    /* ecx = ebp - 0x58; tail 0x0040A000 */
    cd_ebp_lea(0x007BD448u, -0x58, 0x0040A000u);
}

void sub_007BD450(void) {
    /* ecx = ebp - 0x40; tail 0x0040A000 */
    cd_ebp_lea(0x007BD450u, -0x40, 0x0040A000u);
}

void sub_007BD458(void) {
    /* ecx = ebp - 0x28; tail 0x0040A000 */
    cd_ebp_lea(0x007BD458u, -0x28, 0x0040A000u);
}

void sub_007BD460(void) {
    /* ecx = ebp - 0x58; tail 0x0040A000 */
    cd_ebp_lea(0x007BD460u, -0x58, 0x0040A000u);
}

void sub_007BD468(void) {
    /* ecx = ebp - 0x40; tail 0x0040A000 */
    cd_ebp_lea(0x007BD468u, -0x40, 0x0040A000u);
}

void sub_007BD470(void) {
    /* ecx = ebp - 0x28; tail 0x0040A000 */
    cd_ebp_lea(0x007BD470u, -0x28, 0x0040A000u);
}

void sub_007BD478(void) {
    /* ecx = ebp - 0x58; tail 0x0040A000 */
    cd_ebp_lea(0x007BD478u, -0x58, 0x0040A000u);
}

void sub_007BD480(void) {
    /* ecx = ebp - 0x40; tail 0x0040A000 */
    cd_ebp_lea(0x007BD480u, -0x40, 0x0040A000u);
}

void sub_007BD488(void) {
    /* ecx = ebp - 0x28; tail 0x0040A000 */
    cd_ebp_lea(0x007BD488u, -0x28, 0x0040A000u);
}

void sub_007BD490(void) {
    /* ecx = ebp - 0x58; tail 0x0040A000 */
    cd_ebp_lea(0x007BD490u, -0x58, 0x0040A000u);
}

void sub_007BD498(void) {
    /* ecx = ebp - 0x40; tail 0x0040A000 */
    cd_ebp_lea(0x007BD498u, -0x40, 0x0040A000u);
}

void sub_007BD4A0(void) {
    /* ecx = ebp - 0x28; tail 0x0040A000 */
    cd_ebp_lea(0x007BD4A0u, -0x28, 0x0040A000u);
}

void sub_007BD4A8(void) {
    /* ecx = ebp - 0x58; tail 0x0040A000 */
    cd_ebp_lea(0x007BD4A8u, -0x58, 0x0040A000u);
}

void sub_007BD4B0(void) {
    /* GS cookies [edx - 0x64] and [edx - 0x4] from [edx + 0xC], eax += 0, vtable 0x00846EF8, tail deleting destructor */
    cd_gs_cookie2(0x007BD4B0u, 0xC, -0x64, 0, -0x4, 0x00846EF8u);
}

void sub_007BD4E0(void) {
    uint32_t _cf = 0;
    int _df = 1;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    uint32_t _itail_tgt = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x007BD4E0u);

L_007BD4E0:
    eax = MEM32(ebp + (-0x10)); /* 0x007BD4E0: mov eax, dword ptr [ebp - 0x10] */
    _flag_a = (uint32_t)(eax); _flag_b = (uint32_t)(1);
    eax = eax & 1; /* 0x007BD4E3: and eax, 1 */
    _cf = 0;
    _flag_k = FK_TEST;
    if (TEST_Z(_flag_a, _flag_b)) goto L_007BD4F8; /* 0x007BD4E6: je 0x7bd4f8 */
L_007BD4EC:
    _flag_a = (uint32_t)(MEM32(ebp + (-0x10))); _flag_b = (uint32_t)(0xFFFFFFFEu);
    MEM32(ebp + (-0x10)) = MEM32(ebp + (-0x10)) & 0xFFFFFFFEu; /* 0x007BD4EC: and dword ptr [ebp - 0x10], 0xfffffffe */
    _cf = 0;
    _flag_k = FK_TEST;
    ecx = MEM32(ebp + 0x8); /* 0x007BD4F0: mov ecx, dword ptr [ebp + 8] */
    goto L_0040A000; /* 0x007BD4F3: jmp 0x40a000 */
L_007BD4F8:
    RECOMP_FLAGS_OUT(); esp += 4; { RECOMP_REGS_OUT(); return; } /* 0x007BD4F8: ret  */
    L_0040A000: RECOMP_ITAIL(0x0040A000u); { RECOMP_REGS_OUT(); return; }
    RECOMP_REGS_OUT();
}

void sub_007BD4F9(void) {
    /* GS cookie [edx - 0x18] from [edx + 0xC], vtable 0x00847080, tail deleting destructor */
    cd_gs_cookie(0x007BD4F9u, 0xC, -0x18, 0x00847080u);
}

void sub_007BD520(void) {
    uint32_t _cf = 0;
    int _df = 1;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    uint32_t _itail_tgt = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x007BD520u);

L_007BD520:
    eax = MEM32(ebp + (-0x10)); /* 0x007BD520: mov eax, dword ptr [ebp - 0x10] */
    _flag_a = (uint32_t)(eax); _flag_b = (uint32_t)(1);
    eax = eax & 1; /* 0x007BD523: and eax, 1 */
    _cf = 0;
    _flag_k = FK_TEST;
    if (TEST_Z(_flag_a, _flag_b)) goto L_007BD538; /* 0x007BD526: je 0x7bd538 */
L_007BD52C:
    _flag_a = (uint32_t)(MEM32(ebp + (-0x10))); _flag_b = (uint32_t)(0xFFFFFFFEu);
    MEM32(ebp + (-0x10)) = MEM32(ebp + (-0x10)) & 0xFFFFFFFEu; /* 0x007BD52C: and dword ptr [ebp - 0x10], 0xfffffffe */
    _cf = 0;
    _flag_k = FK_TEST;
    ecx = MEM32(ebp + 0x8); /* 0x007BD530: mov ecx, dword ptr [ebp + 8] */
    goto L_0040A000; /* 0x007BD533: jmp 0x40a000 */
L_007BD538:
    RECOMP_FLAGS_OUT(); esp += 4; { RECOMP_REGS_OUT(); return; } /* 0x007BD538: ret  */
    L_0040A000: RECOMP_ITAIL(0x0040A000u); { RECOMP_REGS_OUT(); return; }
    RECOMP_REGS_OUT();
}

void sub_007BD539(void) {
    /* GS cookie [edx - 0x14] from [edx + 0xC], vtable 0x008470CC, tail deleting destructor */
    cd_gs_cookie(0x007BD539u, 0xC, -0x14, 0x008470CCu);
}

void sub_007BD560(void) {
    /* ecx = ebp - 0x44; tail 0x0040A000 */
    cd_ebp_lea(0x007BD560u, -0x44, 0x0040A000u);
}

void sub_007BD568(void) {
    /* ecx = ebp - 0x2C; tail 0x0040A000 */
    cd_ebp_lea(0x007BD568u, -0x2C, 0x0040A000u);
}

void sub_007BD570(void) {
    /* ecx = *(ebp - 0x48); tail 0x0040A000 */
    cd_ebp_load(0x007BD570u, -0x48, 0x0040A000u);
}

void sub_007BD578(void) {
    /* ecx = *(ebp - 0x50); tail 0x0040A000 */
    cd_ebp_load(0x007BD578u, -0x50, 0x0040A000u);
}

void sub_007BD580(void) {
    /* ecx = *(ebp - 0x4C); tail 0x0040A000 */
    cd_ebp_load(0x007BD580u, -0x4C, 0x0040A000u);
}

void sub_007BD588(void) {
    /* ecx = *(ebp - 0x54); tail 0x0040A000 */
    cd_ebp_load(0x007BD588u, -0x54, 0x0040A000u);
}

void sub_007BD590(void) {
    /* GS cookies [edx - 0x58] and [edx - 0x8] from [edx + 0xC], eax += 0, vtable 0x00847108, tail deleting destructor */
    cd_gs_cookie2(0x007BD590u, 0xC, -0x58, 0, -0x8, 0x00847108u);
}

void sub_007BD5C0(void) {
    uint32_t _cf = 0;
    int _df = 1;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    uint32_t _itail_tgt = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x007BD5C0u);

L_007BD5C0:
    eax = MEM32(ebp + (-0x30)); /* 0x007BD5C0: mov eax, dword ptr [ebp - 0x30] */
    _flag_a = (uint32_t)(eax); _flag_b = (uint32_t)(1);
    eax = eax & 1; /* 0x007BD5C3: and eax, 1 */
    _cf = 0;
    _flag_k = FK_TEST;
    if (TEST_Z(_flag_a, _flag_b)) goto L_007BD5D8; /* 0x007BD5C6: je 0x7bd5d8 */
L_007BD5CC:
    _flag_a = (uint32_t)(MEM32(ebp + (-0x30))); _flag_b = (uint32_t)(0xFFFFFFFEu);
    MEM32(ebp + (-0x30)) = MEM32(ebp + (-0x30)) & 0xFFFFFFFEu; /* 0x007BD5CC: and dword ptr [ebp - 0x30], 0xfffffffe */
    _cf = 0;
    _flag_k = FK_TEST;
    ecx = MEM32(ebp + (-0x3C)); /* 0x007BD5D0: mov ecx, dword ptr [ebp - 0x3c] */
    goto L_0040A000; /* 0x007BD5D3: jmp 0x40a000 */
L_007BD5D8:
    RECOMP_FLAGS_OUT(); esp += 4; { RECOMP_REGS_OUT(); return; } /* 0x007BD5D8: ret  */
    L_0040A000: RECOMP_ITAIL(0x0040A000u); { RECOMP_REGS_OUT(); return; }
    RECOMP_REGS_OUT();
}

void sub_007BD5D9(void) {
    /* ecx = ebp - 0x28; tail 0x0040A000 */
    cd_ebp_lea(0x007BD5D9u, -0x28, 0x0040A000u);
}

void sub_007BD5E1(void) {
    /* GS cookies [edx - 0x44] and [edx - 0x4] from [edx + 0xC], eax += 0, vtable 0x00847164, tail deleting destructor */
    cd_gs_cookie2(0x007BD5E1u, 0xC, -0x44, 0, -0x4, 0x00847164u);
}

void sub_007BD610(void) {
    /* ecx = ebp - 0x5C; tail 0x004A74F0 */
    cd_ebp_lea(0x007BD610u, -0x5C, 0x004A74F0u);
}

void sub_007BD618(void) {
    /* GS cookies [edx - 0x64] and [edx - 0x4] from [edx + 0xC], eax += 0, vtable 0x00847198, tail deleting destructor */
    cd_gs_cookie2(0x007BD618u, 0xC, -0x64, 0, -0x4, 0x00847198u);
}

void sub_007BD640(void) {
    /* ecx = ebp - 0xD4; tail 0x0040A000 */
    cd_ebp_lea(0x007BD640u, -0xD4, 0x0040A000u);
}

void sub_007BD64B(void) {
    /* ecx = ebp - 0xBC; tail 0x0040A000 */
    cd_ebp_lea(0x007BD64Bu, -0xBC, 0x0040A000u);
}

void sub_007BD656(void) {
    /* ecx = ebp - 0xA4; tail 0x0040A000 */
    cd_ebp_lea(0x007BD656u, -0xA4, 0x0040A000u);
}

void sub_007BD661(void) {
    /* ecx = *(ebp - 0xE8); tail 0x0040A000 */
    cd_ebp_load(0x007BD661u, -0xE8, 0x0040A000u);
}

void sub_007BD66C(void) {
    /* ecx = ebp - 0x5C; tail 0x0040A000 */
    cd_ebp_lea(0x007BD66Cu, -0x5C, 0x0040A000u);
}

void sub_007BD674(void) {
    /* ecx = ebp - 0x74; tail 0x0040A000 */
    cd_ebp_lea(0x007BD674u, -0x74, 0x0040A000u);
}

void sub_007BD67C(void) {
    /* ecx = ebp - 0x8C; tail 0x0040A000 */
    cd_ebp_lea(0x007BD67Cu, -0x8C, 0x0040A000u);
}

void sub_007BD687(void) {
    /* ecx = *(ebp - 0xF0); tail 0x0040A000 */
    cd_ebp_load(0x007BD687u, -0xF0, 0x0040A000u);
}

void sub_007BD692(void) {
    /* ecx = *(ebp - 0xE8); tail 0x0040A000 */
    cd_ebp_load(0x007BD692u, -0xE8, 0x0040A000u);
}

void sub_007BD69D(void) {
    /* ecx = *(ebp - 0xD8); tail 0x0040A000 */
    cd_ebp_load(0x007BD69Du, -0xD8, 0x0040A000u);
}

void sub_007BD6A8(void) {
    /* ecx = *(ebp - 0xDC); tail 0x0040A000 */
    cd_ebp_load(0x007BD6A8u, -0xDC, 0x0040A000u);
}

void sub_007BD6B3(void) {
    /* ecx = *(ebp - 0xE0); tail 0x0040A000 */
    cd_ebp_load(0x007BD6B3u, -0xE0, 0x0040A000u);
}

void sub_007BD6BE(void) {
    /* GS cookies [edx - 0xF8] and [edx - 0x38] from [edx - 0xF4], eax += 0xC, vtable 0x008471C8, tail deleting destructor */
    cd_gs_cookie2(0x007BD6BEu, -0xF4, -0xF8, 0xC, -0x38, 0x008471C8u);
}

void sub_007BD6F0(void) {
    /* ecx = *(ebp - 0x50); tail 0x0040A000 */
    cd_ebp_load(0x007BD6F0u, -0x50, 0x0040A000u);
}

void sub_007BD6F8(void) {
    /* ecx = *(ebp - 0x4C); tail 0x0040A000 */
    cd_ebp_load(0x007BD6F8u, -0x4C, 0x0040A000u);
}

void sub_007BD700(void) {
    /* ecx = *(ebp - 0x48); tail 0x0040A000 */
    cd_ebp_load(0x007BD700u, -0x48, 0x0040A000u);
}

void sub_007BD708(void) {
    /* ecx = *(ebp - 0x44); tail 0x0040A000 */
    cd_ebp_load(0x007BD708u, -0x44, 0x0040A000u);
}

void sub_007BD710(void) {
    /* GS cookie [edx - 0x78] from [edx - 0x74], vtable 0x00847278, tail deleting destructor */
    cd_gs_cookie(0x007BD710u, -0x74, -0x78, 0x00847278u);
}

void sub_007BD730(void) {
    /* GS cookie [edx - 0x1C] from [edx + 0xC], vtable 0x008472BC, tail deleting destructor */
    cd_gs_cookie(0x007BD730u, 0xC, -0x1C, 0x008472BCu);
}

void sub_007BD750(void) {
    /* ecx = *(ebp - 0x10); tail 0x0040A000 */
    cd_ebp_load(0x007BD750u, -0x10, 0x0040A000u);
}

void sub_007BD758(void) {
    /* ecx = *(ebp + 0x8); tail 0x0040A000 */
    cd_ebp_load(0x007BD758u, 0x8, 0x0040A000u);
}

void sub_007BD760(void) {
    uint32_t _cf = 0;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x007BD760u);
    ecx = MEM32(ebp + 0x8); /* 0x007BD760: mov ecx, dword ptr [ebp + 8] */
    _flag_a = (uint32_t)(ecx); _flag_b = (uint32_t)(0x18u);
    _cf = (uint32_t)((uint32_t)(_flag_a + _flag_b) < (uint32_t)_flag_a);
    ecx = ecx + 0x18u; /* 0x007BD763: add ecx, 0x18 */
    _flag_k = FK_ADD;
    RECOMP_ITAIL(0x0066FF30u); { RECOMP_REGS_OUT(); return; }
}
