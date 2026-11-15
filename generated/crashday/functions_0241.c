#define RECOMP_GENERATED_CODE

#include "functions.h"
#include "crashday_thunks.h"

void sub_007B6C70(void) {
    /* ecx = *(ebp - 0x10); tail 0x0061DF60 */
    cd_ebp_load(0x007B6C70u, -0x10, 0x0061DF60u);
}

void sub_007B6C78(void) {
    /* GS cookie [edx - 0xC] from [edx + 0xC], vtable 0x00840920, tail deleting destructor */
    cd_gs_cookie(0x007B6C78u, 0xC, -0xC, 0x00840920u);
}

void sub_007B6CA0(void) {
    uint32_t _cf = 0;
    int _df = 1;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    uint32_t _itail_tgt = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x007B6CA0u);

L_007B6CA0:
    eax = MEM32(0x927C28); /* 0x007B6CA0: mov eax, dword ptr [0x927c28] */
    _flag_a = (uint32_t)(eax); _flag_b = (uint32_t)(0xFFFFFFFEu);
    eax = eax & 0xFFFFFFFEu; /* 0x007B6CA5: and eax, 0xfffffffe */
    _cf = 0;
    _flag_k = FK_TEST;
    MEM32(0x927C28) = eax; /* 0x007B6CA8: mov dword ptr [0x927c28], eax */
    RECOMP_FLAGS_OUT(); esp += 4; { RECOMP_REGS_OUT(); return; } /* 0x007B6CAD: ret  */
    RECOMP_REGS_OUT();
}

void sub_007B6CAE(void) {
    /* ecx = 0x00927BEC; tail 0x0061DF60 */
    cd_ecx_set(0x007B6CAEu, 0x00927BECu, 0x0061DF60u);
}

void sub_007B6CB8(void) {
    /* GS cookie [edx - 0x4] from [edx + 0xC], vtable 0x0084094C, tail deleting destructor */
    cd_gs_cookie(0x007B6CB8u, 0xC, -0x4, 0x0084094Cu);
}

void sub_007B6CE0(void) {
    /* ecx = 0x00927BEC; tail 0x0061DF60 */
    cd_ecx_set(0x007B6CE0u, 0x00927BECu, 0x0061DF60u);
}

void sub_007B6CEA(void) {
    /* GS cookie [edx - 0x4] from [edx + 0xC], vtable 0x00840980, tail deleting destructor */
    cd_gs_cookie(0x007B6CEAu, 0xC, -0x4, 0x00840980u);
}

void sub_007B6D10(void) {
    uint32_t _cf = 0;
    int _df = 1;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    uint32_t _itail_tgt = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x007B6D10u);

L_007B6D10:
    eax = MEM32(0x927C18); /* 0x007B6D10: mov eax, dword ptr [0x927c18] */
    _flag_a = (uint32_t)(eax); _flag_b = (uint32_t)(0xFFFFFFFEu);
    eax = eax & 0xFFFFFFFEu; /* 0x007B6D15: and eax, 0xfffffffe */
    _cf = 0;
    _flag_k = FK_TEST;
    MEM32(0x927C18) = eax; /* 0x007B6D18: mov dword ptr [0x927c18], eax */
    RECOMP_FLAGS_OUT(); esp += 4; { RECOMP_REGS_OUT(); return; } /* 0x007B6D1D: ret  */
    RECOMP_REGS_OUT();
}

void sub_007B6D1E(void) {
    /* ecx = 0x00927C04; tail 0x0061DF60 */
    cd_ecx_set(0x007B6D1Eu, 0x00927C04u, 0x0061DF60u);
}

void sub_007B6D28(void) {
    /* GS cookie [edx - 0x4] from [edx + 0xC], vtable 0x008409AC, tail deleting destructor */
    cd_gs_cookie(0x007B6D28u, 0xC, -0x4, 0x008409ACu);
}

void sub_007B6D50(void) {
    /* ecx = 0x00927C04; tail 0x0061DF60 */
    cd_ecx_set(0x007B6D50u, 0x00927C04u, 0x0061DF60u);
}

void sub_007B6D5A(void) {
    /* GS cookie [edx - 0x4] from [edx + 0xC], vtable 0x008409E0, tail deleting destructor */
    cd_gs_cookie(0x007B6D5Au, 0xC, -0x4, 0x008409E0u);
}

void sub_007B6D80(void) {
    uint32_t _cf = 0;
    int _df = 1;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    uint32_t _itail_tgt = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x007B6D80u);

L_007B6D80:
    eax = MEM32(0x927C10); /* 0x007B6D80: mov eax, dword ptr [0x927c10] */
    _flag_a = (uint32_t)(eax); _flag_b = (uint32_t)(0xFFFFFFFEu);
    eax = eax & 0xFFFFFFFEu; /* 0x007B6D85: and eax, 0xfffffffe */
    _cf = 0;
    _flag_k = FK_TEST;
    MEM32(0x927C10) = eax; /* 0x007B6D88: mov dword ptr [0x927c10], eax */
    RECOMP_FLAGS_OUT(); esp += 4; { RECOMP_REGS_OUT(); return; } /* 0x007B6D8D: ret  */
    RECOMP_REGS_OUT();
}

void sub_007B6D8E(void) {
    /* ecx = 0x00927BDC; tail 0x0061DF60 */
    cd_ecx_set(0x007B6D8Eu, 0x00927BDCu, 0x0061DF60u);
}

void sub_007B6D98(void) {
    /* GS cookie [edx - 0x4] from [edx + 0xC], vtable 0x00840A0C, tail deleting destructor */
    cd_gs_cookie(0x007B6D98u, 0xC, -0x4, 0x00840A0Cu);
}

void sub_007B6DC0(void) {
    /* ecx = 0x00927BDC; tail 0x0061DF60 */
    cd_ecx_set(0x007B6DC0u, 0x00927BDCu, 0x0061DF60u);
}

void sub_007B6DCA(void) {
    /* GS cookie [edx - 0x4] from [edx + 0xC], vtable 0x00840A40, tail deleting destructor */
    cd_gs_cookie(0x007B6DCAu, 0xC, -0x4, 0x00840A40u);
}

void sub_007B6DF0(void) {
    uint32_t _cf = 0;
    int _df = 1;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    uint32_t _itail_tgt = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x007B6DF0u);

L_007B6DF0:
    eax = MEM32(0x927C14); /* 0x007B6DF0: mov eax, dword ptr [0x927c14] */
    _flag_a = (uint32_t)(eax); _flag_b = (uint32_t)(0xFFFFFFFEu);
    eax = eax & 0xFFFFFFFEu; /* 0x007B6DF5: and eax, 0xfffffffe */
    _cf = 0;
    _flag_k = FK_TEST;
    MEM32(0x927C14) = eax; /* 0x007B6DF8: mov dword ptr [0x927c14], eax */
    RECOMP_FLAGS_OUT(); esp += 4; { RECOMP_REGS_OUT(); return; } /* 0x007B6DFD: ret  */
    RECOMP_REGS_OUT();
}

void sub_007B6DFE(void) {
    /* ecx = 0x00927BF8; tail 0x0061DF60 */
    cd_ecx_set(0x007B6DFEu, 0x00927BF8u, 0x0061DF60u);
}

void sub_007B6E08(void) {
    /* GS cookie [edx - 0x4] from [edx + 0xC], vtable 0x00840A6C, tail deleting destructor */
    cd_gs_cookie(0x007B6E08u, 0xC, -0x4, 0x00840A6Cu);
}

void sub_007B6E30(void) {
    /* ecx = 0x00927BF8; tail 0x0061DF60 */
    cd_ecx_set(0x007B6E30u, 0x00927BF8u, 0x0061DF60u);
}

void sub_007B6E3A(void) {
    /* GS cookie [edx - 0x4] from [edx + 0xC], vtable 0x00840AA0, tail deleting destructor */
    cd_gs_cookie(0x007B6E3Au, 0xC, -0x4, 0x00840AA0u);
}

void sub_007B6E60(void) {
    uint32_t _cf = 0;
    int _df = 1;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    uint32_t _itail_tgt = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x007B6E60u);

L_007B6E60:
    eax = MEM32(0x927C2C); /* 0x007B6E60: mov eax, dword ptr [0x927c2c] */
    _flag_a = (uint32_t)(eax); _flag_b = (uint32_t)(0xFFFFFFFEu);
    eax = eax & 0xFFFFFFFEu; /* 0x007B6E65: and eax, 0xfffffffe */
    _cf = 0;
    _flag_k = FK_TEST;
    MEM32(0x927C2C) = eax; /* 0x007B6E68: mov dword ptr [0x927c2c], eax */
    RECOMP_FLAGS_OUT(); esp += 4; { RECOMP_REGS_OUT(); return; } /* 0x007B6E6D: ret  */
    RECOMP_REGS_OUT();
}

void sub_007B6E6E(void) {
    /* ecx = 0x00927C1C; tail 0x0061DF60 */
    cd_ecx_set(0x007B6E6Eu, 0x00927C1Cu, 0x0061DF60u);
}

void sub_007B6E78(void) {
    /* GS cookie [edx - 0x4] from [edx + 0xC], vtable 0x00840ACC, tail deleting destructor */
    cd_gs_cookie(0x007B6E78u, 0xC, -0x4, 0x00840ACCu);
}

void sub_007B6EA0(void) {
    /* ecx = 0x00927C1C; tail 0x0061DF60 */
    cd_ecx_set(0x007B6EA0u, 0x00927C1Cu, 0x0061DF60u);
}

void sub_007B6EAA(void) {
    /* GS cookie [edx - 0x4] from [edx + 0xC], vtable 0x00840B00, tail deleting destructor */
    cd_gs_cookie(0x007B6EAAu, 0xC, -0x4, 0x00840B00u);
}

void sub_007B6ED0(void) {
    uint32_t _cf = 0;
    int _df = 1;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    uint32_t _itail_tgt = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x007B6ED0u);

L_007B6ED0:
    eax = MEM32(0x927BE8); /* 0x007B6ED0: mov eax, dword ptr [0x927be8] */
    _flag_a = (uint32_t)(eax); _flag_b = (uint32_t)(0xFFFFFFFEu);
    eax = eax & 0xFFFFFFFEu; /* 0x007B6ED5: and eax, 0xfffffffe */
    _cf = 0;
    _flag_k = FK_TEST;
    MEM32(0x927BE8) = eax; /* 0x007B6ED8: mov dword ptr [0x927be8], eax */
    RECOMP_FLAGS_OUT(); esp += 4; { RECOMP_REGS_OUT(); return; } /* 0x007B6EDD: ret  */
    RECOMP_REGS_OUT();
}

void sub_007B6EDE(void) {
    /* ecx = 0x00927C30; tail 0x0061DF60 */
    cd_ecx_set(0x007B6EDEu, 0x00927C30u, 0x0061DF60u);
}

void sub_007B6EE8(void) {
    /* GS cookie [edx - 0x4] from [edx + 0xC], vtable 0x00840B2C, tail deleting destructor */
    cd_gs_cookie(0x007B6EE8u, 0xC, -0x4, 0x00840B2Cu);
}

void sub_007B6F10(void) {
    /* ecx = 0x00927C30; tail 0x0061DF60 */
    cd_ecx_set(0x007B6F10u, 0x00927C30u, 0x0061DF60u);
}

void sub_007B6F1A(void) {
    /* GS cookie [edx - 0x4] from [edx + 0xC], vtable 0x00840B60, tail deleting destructor */
    cd_gs_cookie(0x007B6F1Au, 0xC, -0x4, 0x00840B60u);
}

void sub_007B6F40(void) {
    /* ecx = 0x00865E80; tail 0x0061DF60 */
    cd_ecx_set(0x007B6F40u, 0x00865E80u, 0x0061DF60u);
}

void sub_007B6F4A(void) {
    /* ecx = 0x00865E8C; tail 0x00419790 */
    cd_ecx_set(0x007B6F4Au, 0x00865E8Cu, 0x00419790u);
}

void sub_007B6F54(void) {
    /* GS cookie [edx - 0x4] from [edx + 0xC], vtable 0x00840B8C, tail deleting destructor */
    cd_gs_cookie(0x007B6F54u, 0xC, -0x4, 0x00840B8Cu);
}

void sub_007B6F70(void) {
    /* ecx = 0x00865E80; tail 0x0061DF60 */
    cd_ecx_set(0x007B6F70u, 0x00865E80u, 0x0061DF60u);
}

void sub_007B6F7A(void) {
    /* ecx = 0x00865E8C; tail 0x00419790 */
    cd_ecx_set(0x007B6F7Au, 0x00865E8Cu, 0x00419790u);
}

void sub_007B6F84(void) {
    /* GS cookie [edx - 0x8] from [edx + 0xC], vtable 0x00840BC0, tail deleting destructor */
    cd_gs_cookie(0x007B6F84u, 0xC, -0x8, 0x00840BC0u);
}

void sub_007B6FA0(void) {
    /* ecx = ebp - 0x40; tail 0x00419790 */
    cd_ebp_lea(0x007B6FA0u, -0x40, 0x00419790u);
}

void sub_007B6FA8(void) {
    /* GS cookies [edx - 0x40] and [edx - 0x4] from [edx + 0xC], eax += 0, vtable 0x00840BF4, tail deleting destructor */
    cd_gs_cookie2(0x007B6FA8u, 0xC, -0x40, 0, -0x4, 0x00840BF4u);
}

void sub_007B6FD0(void) {
    uint32_t _cf = 0;
    int _df = 1;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    uint32_t _itail_tgt = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x007B6FD0u);

L_007B6FD0:
    PUSH32(esp, 0x0040A000u); /* 0x007B6FD0: push 0x40a000 */
    PUSH32(esp, 0x25u); /* 0x007B6FD5: push 0x25 */
    PUSH32(esp, 0x18u); /* 0x007B6FD7: push 0x18 */
    eax = MEM32(ebp + (-0x1EC)); /* 0x007B6FD9: mov eax, dword ptr [ebp - 0x1ec] */
    _flag_a = (uint32_t)(eax); _flag_b = (uint32_t)(0x28u);
    _cf = (uint32_t)((uint32_t)(_flag_a + _flag_b) < (uint32_t)_flag_a);
    eax = eax + 0x28u; /* 0x007B6FDF: add eax, 0x28 */
    _flag_k = FK_ADD;
    PUSH32(esp, eax); /* 0x007B6FE2: push eax */
    RECOMP_CALL(sub_0077F628); /* 0x007B6FE3: call 0x77f628 */
    RECOMP_FLAGS_IN();
    RECOMP_FLAGS_OUT(); esp += 4; { RECOMP_REGS_OUT(); return; } /* 0x007B6FE8: ret  */
    RECOMP_REGS_OUT();
}

void sub_007B6FE9(void) {
    uint32_t _cf = 0;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x007B6FE9u);
    ecx = MEM32(ebp + (-0x1F0)); /* 0x007B6FE9: mov ecx, dword ptr [ebp - 0x1f0] */
    _flag_a = (uint32_t)(ecx); _flag_b = (uint32_t)(0x34u);
    _cf = (uint32_t)((uint32_t)(_flag_a + _flag_b) < (uint32_t)_flag_a);
    ecx = ecx + 0x34u; /* 0x007B6FEF: add ecx, 0x34 */
    _flag_k = FK_ADD;
    RECOMP_ITAIL(0x0061F130u); { RECOMP_REGS_OUT(); return; }
}

void sub_007B6FF7(void) {
    uint32_t _cf = 0;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x007B6FF7u);
    ecx = MEM32(ebp + (-0x1F0)); /* 0x007B6FF7: mov ecx, dword ptr [ebp - 0x1f0] */
    _flag_a = (uint32_t)(ecx); _flag_b = (uint32_t)(0x504u);
    _cf = (uint32_t)((uint32_t)(_flag_a + _flag_b) < (uint32_t)_flag_a);
    ecx = ecx + 0x504u; /* 0x007B6FFD: add ecx, 0x504 */
    _flag_k = FK_ADD;
    RECOMP_ITAIL(0x00625820u); { RECOMP_REGS_OUT(); return; }
}

void sub_007B7008(void) {
    uint32_t _cf = 0;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x007B7008u);
    ecx = MEM32(ebp + (-0x1F0)); /* 0x007B7008: mov ecx, dword ptr [ebp - 0x1f0] */
    _flag_a = (uint32_t)(ecx); _flag_b = (uint32_t)(0x510u);
    _cf = (uint32_t)((uint32_t)(_flag_a + _flag_b) < (uint32_t)_flag_a);
    ecx = ecx + 0x510u; /* 0x007B700E: add ecx, 0x510 */
    _flag_k = FK_ADD;
    RECOMP_ITAIL(0x0040A000u); { RECOMP_REGS_OUT(); return; }
}

void sub_007B7019(void) {
    uint32_t _cf = 0;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x007B7019u);
    ecx = MEM32(ebp + (-0x1F0)); /* 0x007B7019: mov ecx, dword ptr [ebp - 0x1f0] */
    _flag_a = (uint32_t)(ecx); _flag_b = (uint32_t)(0x528u);
    _cf = (uint32_t)((uint32_t)(_flag_a + _flag_b) < (uint32_t)_flag_a);
    ecx = ecx + 0x528u; /* 0x007B701F: add ecx, 0x528 */
    _flag_k = FK_ADD;
    RECOMP_ITAIL(0x00419790u); { RECOMP_REGS_OUT(); return; }
}

void sub_007B702A(void) {
    /* ecx = *(ebp - 0x1EC); tail 0x006160C0 */
    cd_ebp_load(0x007B702Au, -0x1EC, 0x006160C0u);
}

void sub_007B7035(void) {
    uint32_t _cf = 0;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x007B7035u);
    ecx = MEM32(ebp + (-0x1F0)); /* 0x007B7035: mov ecx, dword ptr [ebp - 0x1f0] */
    _flag_a = (uint32_t)(ecx); _flag_b = (uint32_t)(0x534u);
    _cf = (uint32_t)((uint32_t)(_flag_a + _flag_b) < (uint32_t)_flag_a);
    ecx = ecx + 0x534u; /* 0x007B703B: add ecx, 0x534 */
    _flag_k = FK_ADD;
    RECOMP_ITAIL(0x006107D0u); { RECOMP_REGS_OUT(); return; }
}

void sub_007B7046(void) {
    /* ecx = *(ebp - 0x1EC); tail 0x006160C0 */
    cd_ebp_load(0x007B7046u, -0x1EC, 0x006160C0u);
}

void sub_007B7051(void) {
    uint32_t _cf = 0;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x007B7051u);
    ecx = MEM32(ebp + (-0x1F0)); /* 0x007B7051: mov ecx, dword ptr [ebp - 0x1f0] */
    _flag_a = (uint32_t)(ecx); _flag_b = (uint32_t)(0x554u);
    _cf = (uint32_t)((uint32_t)(_flag_a + _flag_b) < (uint32_t)_flag_a);
    ecx = ecx + 0x554u; /* 0x007B7057: add ecx, 0x554 */
    _flag_k = FK_ADD;
    RECOMP_ITAIL(0x006107D0u); { RECOMP_REGS_OUT(); return; }
}

void sub_007B7062(void) {
    /* ecx = *(ebp - 0x1EC); tail 0x006160C0 */
    cd_ebp_load(0x007B7062u, -0x1EC, 0x006160C0u);
}

void sub_007B706D(void) {
    uint32_t _cf = 0;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x007B706Du);
    ecx = MEM32(ebp + (-0x1F0)); /* 0x007B706D: mov ecx, dword ptr [ebp - 0x1f0] */
    _flag_a = (uint32_t)(ecx); _flag_b = (uint32_t)(0x574u);
    _cf = (uint32_t)((uint32_t)(_flag_a + _flag_b) < (uint32_t)_flag_a);
    ecx = ecx + 0x574u; /* 0x007B7073: add ecx, 0x574 */
    _flag_k = FK_ADD;
    RECOMP_ITAIL(0x006107D0u); { RECOMP_REGS_OUT(); return; }
}

void sub_007B707E(void) {
    /* ecx = *(ebp - 0x1EC); tail 0x006160C0 */
    cd_ebp_load(0x007B707Eu, -0x1EC, 0x006160C0u);
}

void sub_007B7089(void) {
    uint32_t _cf = 0;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x007B7089u);
    ecx = MEM32(ebp + (-0x1F0)); /* 0x007B7089: mov ecx, dword ptr [ebp - 0x1f0] */
    _flag_a = (uint32_t)(ecx); _flag_b = (uint32_t)(0x594u);
    _cf = (uint32_t)((uint32_t)(_flag_a + _flag_b) < (uint32_t)_flag_a);
    ecx = ecx + 0x594u; /* 0x007B708F: add ecx, 0x594 */
    _flag_k = FK_ADD;
    RECOMP_ITAIL(0x006107D0u); { RECOMP_REGS_OUT(); return; }
}

void sub_007B709A(void) {
    /* ecx = *(ebp - 0x1EC); tail 0x006160C0 */
    cd_ebp_load(0x007B709Au, -0x1EC, 0x006160C0u);
}

void sub_007B70A5(void) {
    uint32_t _cf = 0;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x007B70A5u);
    ecx = MEM32(ebp + (-0x1F0)); /* 0x007B70A5: mov ecx, dword ptr [ebp - 0x1f0] */
    _flag_a = (uint32_t)(ecx); _flag_b = (uint32_t)(0x5B4u);
    _cf = (uint32_t)((uint32_t)(_flag_a + _flag_b) < (uint32_t)_flag_a);
    ecx = ecx + 0x5B4u; /* 0x007B70AB: add ecx, 0x5b4 */
    _flag_k = FK_ADD;
    RECOMP_ITAIL(0x006107D0u); { RECOMP_REGS_OUT(); return; }
}

void sub_007B70B6(void) {
    /* ecx = ebp - 0x1E8; tail 0x0061F180 */
    cd_ebp_lea(0x007B70B6u, -0x1E8, 0x0061F180u);
}

void sub_007B70C1(void) {
    /* GS cookies [edx - 0x1F4] and [edx - 0x4] from [edx + 0xC], eax += 0, vtable 0x00840C20, tail deleting destructor */
    cd_gs_cookie2(0x007B70C1u, 0xC, -0x1F4, 0, -0x4, 0x00840C20u);
}

void sub_007B70F0(void) {
    uint32_t _cf = 0;
    int _df = 1;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    uint32_t _itail_tgt = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x007B70F0u);

L_007B70F0:
    PUSH32(esp, 0x0040A000u); /* 0x007B70F0: push 0x40a000 */
    PUSH32(esp, 0x25u); /* 0x007B70F5: push 0x25 */
    PUSH32(esp, 0x18u); /* 0x007B70F7: push 0x18 */
    eax = MEM32(ebp + (-0x10)); /* 0x007B70F9: mov eax, dword ptr [ebp - 0x10] */
    _flag_a = (uint32_t)(eax); _flag_b = (uint32_t)(0x28u);
    _cf = (uint32_t)((uint32_t)(_flag_a + _flag_b) < (uint32_t)_flag_a);
    eax = eax + 0x28u; /* 0x007B70FC: add eax, 0x28 */
    _flag_k = FK_ADD;
    PUSH32(esp, eax); /* 0x007B70FF: push eax */
    RECOMP_CALL(sub_0077F628); /* 0x007B7100: call 0x77f628 */
    RECOMP_FLAGS_IN();
    RECOMP_FLAGS_OUT(); esp += 4; { RECOMP_REGS_OUT(); return; } /* 0x007B7105: ret  */
    RECOMP_REGS_OUT();
}

void sub_007B7106(void) {
    /* GS cookie [edx - 0x8] from [edx + 0xC], vtable 0x00840CC8, tail deleting destructor */
    cd_gs_cookie(0x007B7106u, 0xC, -0x8, 0x00840CC8u);
}

void sub_007B7130(void) {
    uint32_t _cf = 0;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x007B7130u);
    ecx = MEM32(ebp + (-0x10)); /* 0x007B7130: mov ecx, dword ptr [ebp - 0x10] */
    _flag_a = (uint32_t)(ecx); _flag_b = (uint32_t)(8);
    _cf = (uint32_t)((uint32_t)(_flag_a + _flag_b) < (uint32_t)_flag_a);
    ecx = ecx + 8; /* 0x007B7133: add ecx, 8 */
    _flag_k = FK_ADD;
    RECOMP_ITAIL(0x00419790u); { RECOMP_REGS_OUT(); return; }
}

void sub_007B713B(void) {
    uint32_t _cf = 0;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x007B713Bu);
    ecx = MEM32(ebp + (-0x10)); /* 0x007B713B: mov ecx, dword ptr [ebp - 0x10] */
    _flag_a = (uint32_t)(ecx); _flag_b = (uint32_t)(0x14u);
    _cf = (uint32_t)((uint32_t)(_flag_a + _flag_b) < (uint32_t)_flag_a);
    ecx = ecx + 0x14u; /* 0x007B713E: add ecx, 0x14 */
    _flag_k = FK_ADD;
    RECOMP_ITAIL(0x00419790u); { RECOMP_REGS_OUT(); return; }
}

void sub_007B7146(void) {
    uint32_t _cf = 0;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x007B7146u);
    ecx = MEM32(ebp + (-0x10)); /* 0x007B7146: mov ecx, dword ptr [ebp - 0x10] */
    _flag_a = (uint32_t)(ecx); _flag_b = (uint32_t)(0x30u);
    _cf = (uint32_t)((uint32_t)(_flag_a + _flag_b) < (uint32_t)_flag_a);
    ecx = ecx + 0x30u; /* 0x007B7149: add ecx, 0x30 */
    _flag_k = FK_ADD;
    RECOMP_ITAIL(0x0061F250u); { RECOMP_REGS_OUT(); return; }
}

void sub_007B7151(void) {
    uint32_t _cf = 0;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x007B7151u);
    ecx = MEM32(ebp + (-0x10)); /* 0x007B7151: mov ecx, dword ptr [ebp - 0x10] */
    _flag_a = (uint32_t)(ecx); _flag_b = (uint32_t)(0x1CCu);
    _cf = (uint32_t)((uint32_t)(_flag_a + _flag_b) < (uint32_t)_flag_a);
    ecx = ecx + 0x1CCu; /* 0x007B7154: add ecx, 0x1cc */
    _flag_k = FK_ADD;
    RECOMP_ITAIL(0x0061F2E0u); { RECOMP_REGS_OUT(); return; }
}

void sub_007B715F(void) {
    /* ecx = *(ebp - 0x14); tail 0x00625690 */
    cd_ebp_load(0x007B715Fu, -0x14, 0x00625690u);
}

void sub_007B7167(void) {
    /* ecx = *(ebp - 0x14); tail 0x0040B290 */
    cd_ebp_load(0x007B7167u, -0x14, 0x0040B290u);
}

void sub_007B716F(void) {
    /* ecx = *(ebp - 0x14); tail 0x0040B2E0 */
    cd_ebp_load(0x007B716Fu, -0x14, 0x0040B2E0u);
}

void sub_007B7177(void) {
    /* ecx = *(ebp - 0x14); tail 0x0040B340 */
    cd_ebp_load(0x007B7177u, -0x14, 0x0040B340u);
}

void sub_007B717F(void) {
    /* GS cookie [edx - 0x18] from [edx + 0xC], vtable 0x00840CF8, tail deleting destructor */
    cd_gs_cookie(0x007B717Fu, 0xC, -0x18, 0x00840CF8u);
}

void sub_007B71A0(void) {
    uint32_t _cf = 0;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x007B71A0u);
    ecx = MEM32(ebp + (-0x10)); /* 0x007B71A0: mov ecx, dword ptr [ebp - 0x10] */
    _flag_a = (uint32_t)(ecx); _flag_b = (uint32_t)(0x14u);
    _cf = (uint32_t)((uint32_t)(_flag_a + _flag_b) < (uint32_t)_flag_a);
    ecx = ecx + 0x14u; /* 0x007B71A3: add ecx, 0x14 */
    _flag_k = FK_ADD;
    RECOMP_ITAIL(0x0040A000u); { RECOMP_REGS_OUT(); return; }
}

void sub_007B71AB(void) {
    uint32_t _cf = 0;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x007B71ABu);
    ecx = MEM32(ebp + (-0x10)); /* 0x007B71AB: mov ecx, dword ptr [ebp - 0x10] */
    _flag_a = (uint32_t)(ecx); _flag_b = (uint32_t)(0x2Cu);
    _cf = (uint32_t)((uint32_t)(_flag_a + _flag_b) < (uint32_t)_flag_a);
    ecx = ecx + 0x2Cu; /* 0x007B71AE: add ecx, 0x2c */
    _flag_k = FK_ADD;
    RECOMP_ITAIL(0x0040A000u); { RECOMP_REGS_OUT(); return; }
}

void sub_007B71B6(void) {
    /* GS cookie [edx - 0xC] from [edx + 0xC], vtable 0x00840D60, tail deleting destructor */
    cd_gs_cookie(0x007B71B6u, 0xC, -0xC, 0x00840D60u);
}

void sub_007B71E0(void) {
    /* ecx = *(ebp - 0x10); tail 0x00625690 */
    cd_ebp_load(0x007B71E0u, -0x10, 0x00625690u);
}

void sub_007B71E8(void) {
    /* ecx = *(ebp - 0x10); tail 0x0040B290 */
    cd_ebp_load(0x007B71E8u, -0x10, 0x0040B290u);
}

void sub_007B71F0(void) {
    /* ecx = *(ebp - 0x10); tail 0x0040B2E0 */
    cd_ebp_load(0x007B71F0u, -0x10, 0x0040B2E0u);
}

void sub_007B71F8(void) {
    /* ecx = *(ebp - 0x10); tail 0x0040B340 */
    cd_ebp_load(0x007B71F8u, -0x10, 0x0040B340u);
}

void sub_007B7200(void) {
    /* GS cookie [edx - 0x10] from [edx + 0xC], vtable 0x00840D94, tail deleting destructor */
    cd_gs_cookie(0x007B7200u, 0xC, -0x10, 0x00840D94u);
}

void sub_007B7220(void) {
    uint32_t _cf = 0;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x007B7220u);
    ecx = MEM32(ebp + (-0x14)); /* 0x007B7220: mov ecx, dword ptr [ebp - 0x14] */
    _flag_a = (uint32_t)(ecx); _flag_b = (uint32_t)(0x34u);
    _cf = (uint32_t)((uint32_t)(_flag_a + _flag_b) < (uint32_t)_flag_a);
    ecx = ecx + 0x34u; /* 0x007B7223: add ecx, 0x34 */
    _flag_k = FK_ADD;
    RECOMP_ITAIL(0x0061F130u); { RECOMP_REGS_OUT(); return; }
}

void sub_007B722B(void) {
    uint32_t _cf = 0;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x007B722Bu);
    ecx = MEM32(ebp + (-0x14)); /* 0x007B722B: mov ecx, dword ptr [ebp - 0x14] */
    _flag_a = (uint32_t)(ecx); _flag_b = (uint32_t)(0x504u);
    _cf = (uint32_t)((uint32_t)(_flag_a + _flag_b) < (uint32_t)_flag_a);
    ecx = ecx + 0x504u; /* 0x007B722E: add ecx, 0x504 */
    _flag_k = FK_ADD;
    RECOMP_ITAIL(0x00625820u); { RECOMP_REGS_OUT(); return; }
}

void sub_007B7239(void) {
    uint32_t _cf = 0;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x007B7239u);
    ecx = MEM32(ebp + (-0x14)); /* 0x007B7239: mov ecx, dword ptr [ebp - 0x14] */
    _flag_a = (uint32_t)(ecx); _flag_b = (uint32_t)(0x510u);
    _cf = (uint32_t)((uint32_t)(_flag_a + _flag_b) < (uint32_t)_flag_a);
    ecx = ecx + 0x510u; /* 0x007B723C: add ecx, 0x510 */
    _flag_k = FK_ADD;
    RECOMP_ITAIL(0x0040A000u); { RECOMP_REGS_OUT(); return; }
}

void sub_007B7247(void) {
    uint32_t _cf = 0;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x007B7247u);
    ecx = MEM32(ebp + (-0x14)); /* 0x007B7247: mov ecx, dword ptr [ebp - 0x14] */
    _flag_a = (uint32_t)(ecx); _flag_b = (uint32_t)(0x528u);
    _cf = (uint32_t)((uint32_t)(_flag_a + _flag_b) < (uint32_t)_flag_a);
    ecx = ecx + 0x528u; /* 0x007B724A: add ecx, 0x528 */
    _flag_k = FK_ADD;
    RECOMP_ITAIL(0x00419790u); { RECOMP_REGS_OUT(); return; }
}

void sub_007B7255(void) {
    uint32_t _cf = 0;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x007B7255u);
    ecx = MEM32(ebp + (-0x14)); /* 0x007B7255: mov ecx, dword ptr [ebp - 0x14] */
    _flag_a = (uint32_t)(ecx); _flag_b = (uint32_t)(0x534u);
    _cf = (uint32_t)((uint32_t)(_flag_a + _flag_b) < (uint32_t)_flag_a);
    ecx = ecx + 0x534u; /* 0x007B7258: add ecx, 0x534 */
    _flag_k = FK_ADD;
    RECOMP_ITAIL(0x006107D0u); { RECOMP_REGS_OUT(); return; }
}

void sub_007B7263(void) {
    uint32_t _cf = 0;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x007B7263u);
    ecx = MEM32(ebp + (-0x14)); /* 0x007B7263: mov ecx, dword ptr [ebp - 0x14] */
    _flag_a = (uint32_t)(ecx); _flag_b = (uint32_t)(0x554u);
    _cf = (uint32_t)((uint32_t)(_flag_a + _flag_b) < (uint32_t)_flag_a);
    ecx = ecx + 0x554u; /* 0x007B7266: add ecx, 0x554 */
    _flag_k = FK_ADD;
    RECOMP_ITAIL(0x006107D0u); { RECOMP_REGS_OUT(); return; }
}

void sub_007B7271(void) {
    uint32_t _cf = 0;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x007B7271u);
    ecx = MEM32(ebp + (-0x14)); /* 0x007B7271: mov ecx, dword ptr [ebp - 0x14] */
    _flag_a = (uint32_t)(ecx); _flag_b = (uint32_t)(0x574u);
    _cf = (uint32_t)((uint32_t)(_flag_a + _flag_b) < (uint32_t)_flag_a);
    ecx = ecx + 0x574u; /* 0x007B7274: add ecx, 0x574 */
    _flag_k = FK_ADD;
    RECOMP_ITAIL(0x006107D0u); { RECOMP_REGS_OUT(); return; }
}

void sub_007B727F(void) {
    uint32_t _cf = 0;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x007B727Fu);
    ecx = MEM32(ebp + (-0x14)); /* 0x007B727F: mov ecx, dword ptr [ebp - 0x14] */
    _flag_a = (uint32_t)(ecx); _flag_b = (uint32_t)(0x594u);
    _cf = (uint32_t)((uint32_t)(_flag_a + _flag_b) < (uint32_t)_flag_a);
    ecx = ecx + 0x594u; /* 0x007B7282: add ecx, 0x594 */
    _flag_k = FK_ADD;
    RECOMP_ITAIL(0x006107D0u); { RECOMP_REGS_OUT(); return; }
}

void sub_007B728D(void) {
    uint32_t _cf = 0;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x007B728Du);
    ecx = MEM32(ebp + (-0x14)); /* 0x007B728D: mov ecx, dword ptr [ebp - 0x14] */
    _flag_a = (uint32_t)(ecx); _flag_b = (uint32_t)(0x5B4u);
    _cf = (uint32_t)((uint32_t)(_flag_a + _flag_b) < (uint32_t)_flag_a);
    ecx = ecx + 0x5B4u; /* 0x007B7290: add ecx, 0x5b4 */
    _flag_k = FK_ADD;
    RECOMP_ITAIL(0x006107D0u); { RECOMP_REGS_OUT(); return; }
}

void sub_007B729B(void) {
    /* ecx = *(ebp - 0x10); tail 0x006160C0 */
    cd_ebp_load(0x007B729Bu, -0x10, 0x006160C0u);
}

void sub_007B72A3(void) {
    /* ecx = *(ebp - 0x10); tail 0x005DBCB0 */
    cd_ebp_load(0x007B72A3u, -0x10, 0x005DBCB0u);
}

void sub_007B72AB(void) {
    uint32_t _cf = 0;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x007B72ABu);
    ecx = MEM32(ebp + (-0x10)); /* 0x007B72AB: mov ecx, dword ptr [ebp - 0x10] */
    _flag_a = (uint32_t)(ecx); _flag_b = (uint32_t)(8);
    _cf = (uint32_t)((uint32_t)(_flag_a + _flag_b) < (uint32_t)_flag_a);
    ecx = ecx + 8; /* 0x007B72AE: add ecx, 8 */
    _flag_k = FK_ADD;
    RECOMP_ITAIL(0x00419790u); { RECOMP_REGS_OUT(); return; }
}

void sub_007B72B6(void) {
    /* ecx = *(ebp - 0x10); tail 0x0040B2E0 */
    cd_ebp_load(0x007B72B6u, -0x10, 0x0040B2E0u);
}

void sub_007B72BE(void) {
    /* ecx = *(ebp - 0x10); tail 0x0040B340 */
    cd_ebp_load(0x007B72BEu, -0x10, 0x0040B340u);
}

void sub_007B72C6(void) {
    /* ecx = *(ebp - 0x10); tail 0x006160C0 */
    cd_ebp_load(0x007B72C6u, -0x10, 0x006160C0u);
}

void sub_007B72CE(void) {
    /* ecx = *(ebp - 0x10); tail 0x005DBCB0 */
    cd_ebp_load(0x007B72CEu, -0x10, 0x005DBCB0u);
}

void sub_007B72D6(void) {
    uint32_t _cf = 0;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x007B72D6u);
    ecx = MEM32(ebp + (-0x10)); /* 0x007B72D6: mov ecx, dword ptr [ebp - 0x10] */
    _flag_a = (uint32_t)(ecx); _flag_b = (uint32_t)(8);
    _cf = (uint32_t)((uint32_t)(_flag_a + _flag_b) < (uint32_t)_flag_a);
    ecx = ecx + 8; /* 0x007B72D9: add ecx, 8 */
    _flag_k = FK_ADD;
    RECOMP_ITAIL(0x00419790u); { RECOMP_REGS_OUT(); return; }
}

void sub_007B72E1(void) {
    /* ecx = *(ebp - 0x10); tail 0x0040B2E0 */
    cd_ebp_load(0x007B72E1u, -0x10, 0x0040B2E0u);
}

void sub_007B72E9(void) {
    /* ecx = *(ebp - 0x10); tail 0x0040B340 */
    cd_ebp_load(0x007B72E9u, -0x10, 0x0040B340u);
}

void sub_007B72F1(void) {
    /* ecx = *(ebp - 0x10); tail 0x006160C0 */
    cd_ebp_load(0x007B72F1u, -0x10, 0x006160C0u);
}

void sub_007B72F9(void) {
    /* ecx = *(ebp - 0x10); tail 0x005DBCB0 */
    cd_ebp_load(0x007B72F9u, -0x10, 0x005DBCB0u);
}

void sub_007B7301(void) {
    uint32_t _cf = 0;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x007B7301u);
    ecx = MEM32(ebp + (-0x10)); /* 0x007B7301: mov ecx, dword ptr [ebp - 0x10] */
    _flag_a = (uint32_t)(ecx); _flag_b = (uint32_t)(8);
    _cf = (uint32_t)((uint32_t)(_flag_a + _flag_b) < (uint32_t)_flag_a);
    ecx = ecx + 8; /* 0x007B7304: add ecx, 8 */
    _flag_k = FK_ADD;
    RECOMP_ITAIL(0x00419790u); { RECOMP_REGS_OUT(); return; }
}

void sub_007B730C(void) {
    /* ecx = *(ebp - 0x10); tail 0x0040B2E0 */
    cd_ebp_load(0x007B730Cu, -0x10, 0x0040B2E0u);
}

void sub_007B7314(void) {
    /* ecx = *(ebp - 0x10); tail 0x0040B340 */
    cd_ebp_load(0x007B7314u, -0x10, 0x0040B340u);
}
