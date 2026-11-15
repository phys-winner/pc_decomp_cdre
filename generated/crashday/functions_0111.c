#define RECOMP_GENERATED_CODE

#include "functions.h"
#include "crashday_thunks.h"

void sub_0078F30A(void) {
    /* ecx = ebp - 0xD8; tail 0x0040A000 */
    cd_ebp_lea(0x0078F30Au, -0xD8, 0x0040A000u);
}

void sub_0078F315(void) {
    /* tail 0x00409980 */
    cd_tail(0x0078F315u, 0x00409980u);
}

void sub_0078F31A(void) {
    /* ecx = *(ebp - 0x224); tail 0x0040A000 */
    cd_ebp_load(0x0078F31Au, -0x224, 0x0040A000u);
}

void sub_0078F325(void) {
    /* ecx = *(ebp - 0x204); tail 0x0040A000 */
    cd_ebp_load(0x0078F325u, -0x204, 0x0040A000u);
}

void sub_0078F330(void) {
    /* ecx = *(ebp - 0x224); tail 0x0040A000 */
    cd_ebp_load(0x0078F330u, -0x224, 0x0040A000u);
}

void sub_0078F33B(void) {
    /* ecx = *(ebp - 0x204); tail 0x0040A000 */
    cd_ebp_load(0x0078F33Bu, -0x204, 0x0040A000u);
}

void sub_0078F346(void) {
    /* ecx = *(ebp - 0x224); tail 0x0040A000 */
    cd_ebp_load(0x0078F346u, -0x224, 0x0040A000u);
}

void sub_0078F351(void) {
    /* ecx = *(ebp - 0x204); tail 0x0040A000 */
    cd_ebp_load(0x0078F351u, -0x204, 0x0040A000u);
}

void sub_0078F35C(void) {
    /* GS cookies [edx - 0x304] and [edx - 0x4] from [edx + 0xC], eax += 0, vtable 0x0081A2F8, tail deleting destructor */
    cd_gs_cookie2(0x0078F35Cu, 0xC, -0x304, 0, -0x4, 0x0081A2F8u);
}

void sub_0078F390(void) {
    uint32_t _cf = 0;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x0078F390u);
    ecx = MEM32(ebp + (-0x10)); /* 0x0078F390: mov ecx, dword ptr [ebp - 0x10] */
    _flag_a = (uint32_t)(ecx); _flag_b = (uint32_t)(8);
    _cf = (uint32_t)((uint32_t)(_flag_a + _flag_b) < (uint32_t)_flag_a);
    ecx = ecx + 8; /* 0x0078F393: add ecx, 8 */
    _flag_k = FK_ADD;
    RECOMP_ITAIL(0x00419790u); { RECOMP_REGS_OUT(); return; }
}

void sub_0078F39B(void) {
    uint32_t _cf = 0;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x0078F39Bu);
    ecx = MEM32(ebp + (-0x10)); /* 0x0078F39B: mov ecx, dword ptr [ebp - 0x10] */
    _flag_a = (uint32_t)(ecx); _flag_b = (uint32_t)(0x14u);
    _cf = (uint32_t)((uint32_t)(_flag_a + _flag_b) < (uint32_t)_flag_a);
    ecx = ecx + 0x14u; /* 0x0078F39E: add ecx, 0x14 */
    _flag_k = FK_ADD;
    RECOMP_ITAIL(0x00419790u); { RECOMP_REGS_OUT(); return; }
}

void sub_0078F3A6(void) {
    /* GS cookie [edx - 0xC] from [edx + 0xC], vtable 0x0081A430, tail deleting destructor */
    cd_gs_cookie(0x0078F3A6u, 0xC, -0xC, 0x0081A430u);
}

void sub_0078F3D0(void) {
    /* ecx = *(ebp + 0x8); tail 0x0040A000 */
    cd_ebp_load(0x0078F3D0u, 0x8, 0x0040A000u);
}

void sub_0078F3D8(void) {
    /* ecx = *(ebp - 0x20); tail 0x0040A000 */
    cd_ebp_load(0x0078F3D8u, -0x20, 0x0040A000u);
}

void sub_0078F3E0(void) {
    uint32_t _cf = 0;
    int _df = 1;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    uint32_t _itail_tgt = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x0078F3E0u);

L_0078F3E0:
    eax = MEM32(ebp + (-0x1C)); /* 0x0078F3E0: mov eax, dword ptr [ebp - 0x1c] */
    PUSH32(esp, eax); /* 0x0078F3E3: push eax */
    RECOMP_ICALL(MEM32(0x7CC6A8)); /* 0x0078F3E4: call dword ptr [0x7cc6a8] */
    RECOMP_FLAGS_IN();
    ecx = POP32_VAL(esp); /* 0x0078F3EA: pop ecx */
    RECOMP_FLAGS_OUT(); esp += 4; { RECOMP_REGS_OUT(); return; } /* 0x0078F3EB: ret  */
    RECOMP_REGS_OUT();
}

void sub_0078F3EC(void) {
    /* GS cookie [edx - 0x24] from [edx + 0xC], vtable 0x0081A464, tail deleting destructor */
    cd_gs_cookie(0x0078F3ECu, 0xC, -0x24, 0x0081A464u);
}

void sub_0078F410(void) {
    /* ecx = ebp - 0x74; tail 0x0040A000 */
    cd_ebp_lea(0x0078F410u, -0x74, 0x0040A000u);
}

void sub_0078F418(void) {
    /* ecx = ebp - 0x338; tail 0x00429F40 */
    cd_ebp_lea(0x0078F418u, -0x338, 0x00429F40u);
}

void sub_0078F423(void) {
    /* ecx = ebp - 0x204; tail 0x0048A870 */
    cd_ebp_lea(0x0078F423u, -0x204, 0x0048A870u);
}

void sub_0078F42E(void) {
    uint32_t _cf = 0;
    int _df = 1;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    uint32_t _itail_tgt = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x0078F42Eu);

L_0078F42E:
    eax = MEM32(ebp + (-0x314)); /* 0x0078F42E: mov eax, dword ptr [ebp - 0x314] */
    PUSH32(esp, eax); /* 0x0078F434: push eax */
    RECOMP_ICALL(MEM32(0x7CC6A8)); /* 0x0078F435: call dword ptr [0x7cc6a8] */
    RECOMP_FLAGS_IN();
    ecx = POP32_VAL(esp); /* 0x0078F43B: pop ecx */
    RECOMP_FLAGS_OUT(); esp += 4; { RECOMP_REGS_OUT(); return; } /* 0x0078F43C: ret  */
    RECOMP_REGS_OUT();
}

void sub_0078F43D(void) {
    uint32_t _cf = 0;
    int _df = 1;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    uint32_t _itail_tgt = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x0078F43Du);

L_0078F43D:
    eax = MEM32(ebp + (-0x314)); /* 0x0078F43D: mov eax, dword ptr [ebp - 0x314] */
    PUSH32(esp, eax); /* 0x0078F443: push eax */
    RECOMP_ICALL(MEM32(0x7CC6A8)); /* 0x0078F444: call dword ptr [0x7cc6a8] */
    RECOMP_FLAGS_IN();
    ecx = POP32_VAL(esp); /* 0x0078F44A: pop ecx */
    RECOMP_FLAGS_OUT(); esp += 4; { RECOMP_REGS_OUT(); return; } /* 0x0078F44B: ret  */
    RECOMP_REGS_OUT();
}

void sub_0078F44C(void) {
    /* ecx = ebp - 0x360; tail 0x00419790 */
    cd_ebp_lea(0x0078F44Cu, -0x360, 0x00419790u);
}

void sub_0078F457(void) {
    /* ecx = ebp - 0x354; tail 0x00419790 */
    cd_ebp_lea(0x0078F457u, -0x354, 0x00419790u);
}

void sub_0078F462(void) {
    /* ecx = ebp - 0x368; tail 0x004BF050 */
    cd_ebp_lea(0x0078F462u, -0x368, 0x004BF050u);
}

void sub_0078F46D(void) {
    /* ecx = *(ebp - 0x314); tail 0x0040A000 */
    cd_ebp_load(0x0078F46Du, -0x314, 0x0040A000u);
}

void sub_0078F478(void) {
    /* ecx = *(ebp - 0x36C); tail 0x0040A000 */
    cd_ebp_load(0x0078F478u, -0x36C, 0x0040A000u);
}

void sub_0078F483(void) {
    /* ecx = ebp - 0x8C; tail 0x0040A000 */
    cd_ebp_lea(0x0078F483u, -0x8C, 0x0040A000u);
}

void sub_0078F48E(void) {
    uint32_t _cf = 0;
    int _df = 1;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    uint32_t _itail_tgt = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x0078F48Eu);

L_0078F48E:
    eax = MEM32(ebp + (-0x314)); /* 0x0078F48E: mov eax, dword ptr [ebp - 0x314] */
    PUSH32(esp, eax); /* 0x0078F494: push eax */
    RECOMP_ICALL(MEM32(0x7CC6A8)); /* 0x0078F495: call dword ptr [0x7cc6a8] */
    RECOMP_FLAGS_IN();
    ecx = POP32_VAL(esp); /* 0x0078F49B: pop ecx */
    RECOMP_FLAGS_OUT(); esp += 4; { RECOMP_REGS_OUT(); return; } /* 0x0078F49C: ret  */
    RECOMP_REGS_OUT();
}

void sub_0078F49D(void) {
    /* ecx = ebp - 0x2C; tail 0x0040A000 */
    cd_ebp_lea(0x0078F49Du, -0x2C, 0x0040A000u);
}

void sub_0078F4A5(void) {
    /* ecx = ebp - 0xF4; tail 0x0040A000 */
    cd_ebp_lea(0x0078F4A5u, -0xF4, 0x0040A000u);
}

void sub_0078F4B0(void) {
    /* ecx = ebp - 0xB4; tail 0x0040A000 */
    cd_ebp_lea(0x0078F4B0u, -0xB4, 0x0040A000u);
}

void sub_0078F4BB(void) {
    /* ecx = *(ebp - 0x314); tail 0x0040A000 */
    cd_ebp_load(0x0078F4BBu, -0x314, 0x0040A000u);
}

void sub_0078F4C6(void) {
    uint32_t _cf = 0;
    int _df = 1;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    uint32_t _itail_tgt = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x0078F4C6u);

L_0078F4C6:
    eax = MEM32(ebp + (-0x310)); /* 0x0078F4C6: mov eax, dword ptr [ebp - 0x310] */
    _flag_a = (uint32_t)(eax); _flag_b = (uint32_t)(1);
    eax = eax & 1; /* 0x0078F4CC: and eax, 1 */
    _cf = 0;
    _flag_k = FK_TEST;
    if (TEST_Z(_flag_a, _flag_b)) goto L_0078F4E7; /* 0x0078F4CF: je 0x78f4e7 */
L_0078F4D5:
    _flag_a = (uint32_t)(MEM32(ebp + (-0x310))); _flag_b = (uint32_t)(0xFFFFFFFEu);
    MEM32(ebp + (-0x310)) = MEM32(ebp + (-0x310)) & 0xFFFFFFFEu; /* 0x0078F4D5: and dword ptr [ebp - 0x310], 0xfffffffe */
    _cf = 0;
    _flag_k = FK_TEST;
    ecx = ebp + (-0xDC); /* 0x0078F4DC: lea ecx, [ebp - 0xdc] */
    goto L_0040A000; /* 0x0078F4E2: jmp 0x40a000 */
L_0078F4E7:
    RECOMP_FLAGS_OUT(); esp += 4; { RECOMP_REGS_OUT(); return; } /* 0x0078F4E7: ret  */
    L_0040A000: RECOMP_ITAIL(0x0040A000u); { RECOMP_REGS_OUT(); return; }
    RECOMP_REGS_OUT();
}

void sub_0078F4E8(void) {
    /* ecx = *(ebp - 0x314); tail 0x0040A000 */
    cd_ebp_load(0x0078F4E8u, -0x314, 0x0040A000u);
}

void sub_0078F4F3(void) {
    uint32_t _cf = 0;
    int _df = 1;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    uint32_t _itail_tgt = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x0078F4F3u);

L_0078F4F3:
    eax = MEM32(ebp + (-0x310)); /* 0x0078F4F3: mov eax, dword ptr [ebp - 0x310] */
    _flag_a = (uint32_t)(eax); _flag_b = (uint32_t)(2);
    eax = eax & 2; /* 0x0078F4F9: and eax, 2 */
    _cf = 0;
    _flag_k = FK_TEST;
    if (TEST_Z(_flag_a, _flag_b)) goto L_0078F514; /* 0x0078F4FC: je 0x78f514 */
L_0078F502:
    _flag_a = (uint32_t)(MEM32(ebp + (-0x310))); _flag_b = (uint32_t)(0xFFFFFFFDu);
    MEM32(ebp + (-0x310)) = MEM32(ebp + (-0x310)) & 0xFFFFFFFDu; /* 0x0078F502: and dword ptr [ebp - 0x310], 0xfffffffd */
    _cf = 0;
    _flag_k = FK_TEST;
    ecx = ebp + (-0x10C); /* 0x0078F509: lea ecx, [ebp - 0x10c] */
    goto L_0040A000; /* 0x0078F50F: jmp 0x40a000 */
L_0078F514:
    RECOMP_FLAGS_OUT(); esp += 4; { RECOMP_REGS_OUT(); return; } /* 0x0078F514: ret  */
    L_0040A000: RECOMP_ITAIL(0x0040A000u); { RECOMP_REGS_OUT(); return; }
    RECOMP_REGS_OUT();
}

void sub_0078F515(void) {
    /* ecx = ebp - 0x5C; tail 0x0040A000 */
    cd_ebp_lea(0x0078F515u, -0x5C, 0x0040A000u);
}

void sub_0078F51D(void) {
    /* ecx = ebp - 0x44; tail 0x0040A000 */
    cd_ebp_lea(0x0078F51Du, -0x44, 0x0040A000u);
}

void sub_0078F525(void) {
    /* ecx = *(ebp - 0x314); tail 0x0040A000 */
    cd_ebp_load(0x0078F525u, -0x314, 0x0040A000u);
}

void sub_0078F530(void) {
    /* ecx = ebp - 0x2FC; tail 0x0048A870 */
    cd_ebp_lea(0x0078F530u, -0x2FC, 0x0048A870u);
}

void sub_0078F53B(void) {
    /* GS cookies [edx - 0x370] and [edx - 0x8] from [edx + 0xC], eax += 0, vtable 0x0081A4B0, tail deleting destructor */
    cd_gs_cookie2(0x0078F53Bu, 0xC, -0x370, 0, -0x8, 0x0081A4B0u);
}

void sub_0078F570(void) {
    /* ecx = *(ebp - 0x10); tail 0x0040A000 */
    cd_ebp_load(0x0078F570u, -0x10, 0x0040A000u);
}

void sub_0078F578(void) {
    uint32_t _cf = 0;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x0078F578u);
    ecx = MEM32(ebp + (-0x10)); /* 0x0078F578: mov ecx, dword ptr [ebp - 0x10] */
    _flag_a = (uint32_t)(ecx); _flag_b = (uint32_t)(0x1Cu);
    _cf = (uint32_t)((uint32_t)(_flag_a + _flag_b) < (uint32_t)_flag_a);
    ecx = ecx + 0x1Cu; /* 0x0078F57B: add ecx, 0x1c */
    _flag_k = FK_ADD;
    RECOMP_ITAIL(0x0040A000u); { RECOMP_REGS_OUT(); return; }
}

void sub_0078F583(void) {
    uint32_t _cf = 0;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x0078F583u);
    ecx = MEM32(ebp + (-0x10)); /* 0x0078F583: mov ecx, dword ptr [ebp - 0x10] */
    _flag_a = (uint32_t)(ecx); _flag_b = (uint32_t)(0x34u);
    _cf = (uint32_t)((uint32_t)(_flag_a + _flag_b) < (uint32_t)_flag_a);
    ecx = ecx + 0x34u; /* 0x0078F586: add ecx, 0x34 */
    _flag_k = FK_ADD;
    RECOMP_ITAIL(0x0040A000u); { RECOMP_REGS_OUT(); return; }
}

void sub_0078F58E(void) {
    uint32_t _cf = 0;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x0078F58Eu);
    ecx = MEM32(ebp + (-0x10)); /* 0x0078F58E: mov ecx, dword ptr [ebp - 0x10] */
    _flag_a = (uint32_t)(ecx); _flag_b = (uint32_t)(0x4Cu);
    _cf = (uint32_t)((uint32_t)(_flag_a + _flag_b) < (uint32_t)_flag_a);
    ecx = ecx + 0x4Cu; /* 0x0078F591: add ecx, 0x4c */
    _flag_k = FK_ADD;
    RECOMP_ITAIL(0x0040A000u); { RECOMP_REGS_OUT(); return; }
}

void sub_0078F599(void) {
    /* GS cookie [edx - 0x8] from [edx + 0xC], vtable 0x0081A5A0, tail deleting destructor */
    cd_gs_cookie(0x0078F599u, 0xC, -0x8, 0x0081A5A0u);
}

void sub_0078F5C0(void) {
    /* ecx = *(ebp + 0x8); tail 0x0040A000 */
    cd_ebp_load(0x0078F5C0u, 0x8, 0x0040A000u);
}

void sub_0078F5C8(void) {
    /* ecx = *(ebp - 0x10); tail 0x0040A000 */
    cd_ebp_load(0x0078F5C8u, -0x10, 0x0040A000u);
}

void sub_0078F5D0(void) {
    /* ecx = *(ebp + 0x8); tail 0x0040A000 */
    cd_ebp_load(0x0078F5D0u, 0x8, 0x0040A000u);
}

void sub_0078F5D8(void) {
    /* ecx = *(ebp + 0xC); tail 0x0040A000 */
    cd_ebp_load(0x0078F5D8u, 0xC, 0x0040A000u);
}

void sub_0078F5E0(void) {
    /* GS cookie [edx - 0x14] from [edx + 0xC], vtable 0x0081A5E4, tail deleting destructor */
    cd_gs_cookie(0x0078F5E0u, 0xC, -0x14, 0x0081A5E4u);
}

void sub_0078F600(void) {
    /* ecx = *(ebp + 0x8); tail 0x0040A000 */
    cd_ebp_load(0x0078F600u, 0x8, 0x0040A000u);
}

void sub_0078F608(void) {
    /* ecx = *(ebp - 0x14); tail 0x0040A000 */
    cd_ebp_load(0x0078F608u, -0x14, 0x0040A000u);
}

void sub_0078F610(void) {
    /* ecx = *(ebp + 0x8); tail 0x0040A000 */
    cd_ebp_load(0x0078F610u, 0x8, 0x0040A000u);
}

void sub_0078F618(void) {
    /* ecx = *(ebp + 0xC); tail 0x0040A000 */
    cd_ebp_load(0x0078F618u, 0xC, 0x0040A000u);
}

void sub_0078F620(void) {
    /* ecx = *(ebp + 0x8); tail 0x0040A000 */
    cd_ebp_load(0x0078F620u, 0x8, 0x0040A000u);
}

void sub_0078F628(void) {
    /* ecx = *(ebp + 0xC); tail 0x0040A000 */
    cd_ebp_load(0x0078F628u, 0xC, 0x0040A000u);
}

void sub_0078F630(void) {
    /* GS cookie [edx - 0x18] from [edx + 0xC], vtable 0x0081A628, tail deleting destructor */
    cd_gs_cookie(0x0078F630u, 0xC, -0x18, 0x0081A628u);
}

void sub_0078F650(void) {
    /* ecx = ebp + 0x8; tail 0x0040A000 */
    cd_ebp_lea(0x0078F650u, 0x8, 0x0040A000u);
}

void sub_0078F658(void) {
    /* ecx = *(ebp - 0x24); tail 0x0040A000 */
    cd_ebp_load(0x0078F658u, -0x24, 0x0040A000u);
}

void sub_0078F660(void) {
    /* ecx = *(ebp - 0x1C); tail 0x0040A000 */
    cd_ebp_load(0x0078F660u, -0x1C, 0x0040A000u);
}

void sub_0078F668(void) {
    /* ecx = *(ebp - 0x14); tail 0x0040A000 */
    cd_ebp_load(0x0078F668u, -0x14, 0x0040A000u);
}

void sub_0078F670(void) {
    /* ecx = *(ebp - 0x10); tail 0x0040A000 */
    cd_ebp_load(0x0078F670u, -0x10, 0x0040A000u);
}

void sub_0078F678(void) {
    /* GS cookie [edx - 0x2C] from [edx + 0xC], vtable 0x0081A67C, tail deleting destructor */
    cd_gs_cookie(0x0078F678u, 0xC, -0x2C, 0x0081A67Cu);
}

void sub_0078F6A0(void) {
    /* ecx = ebp + 0x8; tail 0x0040A000 */
    cd_ebp_lea(0x0078F6A0u, 0x8, 0x0040A000u);
}

void sub_0078F6A8(void) {
    /* GS cookie [edx - 0x40] from [edx + 0xC], vtable 0x0081A6C8, tail deleting destructor */
    cd_gs_cookie(0x0078F6A8u, 0xC, -0x40, 0x0081A6C8u);
}

void sub_0078F6D0(void) {
    /* ecx = *(ebp - 0x30); tail 0x0040A000 */
    cd_ebp_load(0x0078F6D0u, -0x30, 0x0040A000u);
}

void sub_0078F6D8(void) {
    /* ecx = *(ebp - 0x30); tail 0x0040A000 */
    cd_ebp_load(0x0078F6D8u, -0x30, 0x0040A000u);
}

void sub_0078F6E0(void) {
    /* ecx = *(ebp - 0x30); tail 0x0040A000 */
    cd_ebp_load(0x0078F6E0u, -0x30, 0x0040A000u);
}

void sub_0078F6E8(void) {
    /* ecx = *(ebp - 0x30); tail 0x0040A000 */
    cd_ebp_load(0x0078F6E8u, -0x30, 0x0040A000u);
}

void sub_0078F6F0(void) {
    /* ecx = *(ebp - 0x44); tail 0x0040A000 */
    cd_ebp_load(0x0078F6F0u, -0x44, 0x0040A000u);
}

void sub_0078F6F8(void) {
    /* ecx = *(ebp - 0x44); tail 0x0040A000 */
    cd_ebp_load(0x0078F6F8u, -0x44, 0x0040A000u);
}

void sub_0078F700(void) {
    /* ecx = *(ebp - 0x44); tail 0x0040A000 */
    cd_ebp_load(0x0078F700u, -0x44, 0x0040A000u);
}

void sub_0078F708(void) {
    /* ecx = *(ebp - 0x44); tail 0x0040A000 */
    cd_ebp_load(0x0078F708u, -0x44, 0x0040A000u);
}

void sub_0078F710(void) {
    /* ecx = *(ebp - 0x44); tail 0x0040A000 */
    cd_ebp_load(0x0078F710u, -0x44, 0x0040A000u);
}

void sub_0078F718(void) {
    /* GS cookie [edx - 0x4C] from [edx + 0xC], vtable 0x0081A6F8, tail deleting destructor */
    cd_gs_cookie(0x0078F718u, 0xC, -0x4C, 0x0081A6F8u);
}

void sub_0078F740(void) {
    /* ecx = *(ebp - 0x4C); tail 0x0040A000 */
    cd_ebp_load(0x0078F740u, -0x4C, 0x0040A000u);
}

void sub_0078F748(void) {
    /* ecx = *(ebp - 0x40); tail 0x0040A000 */
    cd_ebp_load(0x0078F748u, -0x40, 0x0040A000u);
}

void sub_0078F750(void) {
    /* ecx = *(ebp - 0x4C); tail 0x0040A000 */
    cd_ebp_load(0x0078F750u, -0x4C, 0x0040A000u);
}

void sub_0078F758(void) {
    /* ecx = *(ebp - 0x40); tail 0x0040A000 */
    cd_ebp_load(0x0078F758u, -0x40, 0x0040A000u);
}

void sub_0078F760(void) {
    /* ecx = *(ebp - 0x3C); tail 0x0040A000 */
    cd_ebp_load(0x0078F760u, -0x3C, 0x0040A000u);
}

void sub_0078F768(void) {
    /* ecx = *(ebp - 0x50); tail 0x0040A000 */
    cd_ebp_load(0x0078F768u, -0x50, 0x0040A000u);
}

void sub_0078F770(void) {
    /* GS cookies [edx - 0x60] and [edx - 0x4] from [edx + 0xC], eax += 0, vtable 0x0081A768, tail deleting destructor */
    cd_gs_cookie2(0x0078F770u, 0xC, -0x60, 0, -0x4, 0x0081A768u);
}

void sub_0078F7A0(void) {
    /* ecx = *(ebp + 0x8); tail 0x0040A000 */
    cd_ebp_load(0x0078F7A0u, 0x8, 0x0040A000u);
}

void sub_0078F7A8(void) {
    /* ecx = *(ebp + 0xC); tail 0x0040A000 */
    cd_ebp_load(0x0078F7A8u, 0xC, 0x0040A000u);
}

void sub_0078F7B0(void) {
    /* GS cookie [edx - 0x14] from [edx + 0xC], vtable 0x0081A840, tail deleting destructor */
    cd_gs_cookie(0x0078F7B0u, 0xC, -0x14, 0x0081A840u);
}

void sub_0078F7D0(void) {
    /* ecx = ebp - 0x28; tail 0x0040A000 */
    cd_ebp_lea(0x0078F7D0u, -0x28, 0x0040A000u);
}

void sub_0078F7D8(void) {
    /* ecx = ebp - 0x40; tail 0x0040A000 */
    cd_ebp_lea(0x0078F7D8u, -0x40, 0x0040A000u);
}

void sub_0078F7E0(void) {
    /* ecx = ebp - 0x58; tail 0x0040A000 */
    cd_ebp_lea(0x0078F7E0u, -0x58, 0x0040A000u);
}

void sub_0078F7E8(void) {
    /* ecx = *(ebp - 0x64); tail 0x0046D770 */
    cd_ebp_load(0x0078F7E8u, -0x64, 0x0046D770u);
}

void sub_0078F7F0(void) {
    /* ecx = ebp - 0x40; tail 0x0040A000 */
    cd_ebp_lea(0x0078F7F0u, -0x40, 0x0040A000u);
}

void sub_0078F7F8(void) {
    uint32_t _cf = 0;
    int _df = 1;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    uint32_t _itail_tgt = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x0078F7F8u);

L_0078F7F8:
    eax = MEM32(ebp + (-0x60)); /* 0x0078F7F8: mov eax, dword ptr [ebp - 0x60] */
    _flag_a = (uint32_t)(eax); _flag_b = (uint32_t)(1);
    eax = eax & 1; /* 0x0078F7FB: and eax, 1 */
    _cf = 0;
    _flag_k = FK_TEST;
    if (TEST_Z(_flag_a, _flag_b)) goto L_0078F810; /* 0x0078F7FE: je 0x78f810 */
L_0078F804:
    _flag_a = (uint32_t)(MEM32(ebp + (-0x60))); _flag_b = (uint32_t)(0xFFFFFFFEu);
    MEM32(ebp + (-0x60)) = MEM32(ebp + (-0x60)) & 0xFFFFFFFEu; /* 0x0078F804: and dword ptr [ebp - 0x60], 0xfffffffe */
    _cf = 0;
    _flag_k = FK_TEST;
    ecx = ebp + (-0x28); /* 0x0078F808: lea ecx, [ebp - 0x28] */
    goto L_0040A000; /* 0x0078F80B: jmp 0x40a000 */
L_0078F810:
    RECOMP_FLAGS_OUT(); esp += 4; { RECOMP_REGS_OUT(); return; } /* 0x0078F810: ret  */
    L_0040A000: RECOMP_ITAIL(0x0040A000u); { RECOMP_REGS_OUT(); return; }
    RECOMP_REGS_OUT();
}

void sub_0078F811(void) {
    /* ecx = ebp - 0x28; tail 0x0040A000 */
    cd_ebp_lea(0x0078F811u, -0x28, 0x0040A000u);
}

void sub_0078F819(void) {
    /* ecx = ebp - 0x28; tail 0x0040A000 */
    cd_ebp_lea(0x0078F819u, -0x28, 0x0040A000u);
}

void sub_0078F821(void) {
    /* GS cookies [edx - 0x6C] and [edx - 0x4] from [edx + 0xC], eax += 0, vtable 0x0081A878, tail deleting destructor */
    cd_gs_cookie2(0x0078F821u, 0xC, -0x6C, 0, -0x4, 0x0081A878u);
}

void sub_0078F850(void) {
    /* ecx = *(ebp - 0x10); tail 0x0046D770 */
    cd_ebp_load(0x0078F850u, -0x10, 0x0046D770u);
}

void sub_0078F858(void) {
    /* GS cookie [edx - 0xC] from [edx + 0xC], vtable 0x0081A8F8, tail deleting destructor */
    cd_gs_cookie(0x0078F858u, 0xC, -0xC, 0x0081A8F8u);
}

void sub_0078F880(void) {
    /* ecx = ebp - 0x28; tail 0x0040A000 */
    cd_ebp_lea(0x0078F880u, -0x28, 0x0040A000u);
}

void sub_0078F888(void) {
    /* ecx = ebp - 0x58; tail 0x0040A000 */
    cd_ebp_lea(0x0078F888u, -0x58, 0x0040A000u);
}

void sub_0078F890(void) {
    /* ecx = ebp - 0x40; tail 0x0040A000 */
    cd_ebp_lea(0x0078F890u, -0x40, 0x0040A000u);
}

void sub_0078F898(void) {
    /* ecx = *(ebp - 0x64); tail 0x0046D770 */
    cd_ebp_load(0x0078F898u, -0x64, 0x0046D770u);
}
