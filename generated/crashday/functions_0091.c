#define RECOMP_GENERATED_CODE

#include "functions.h"
#include "crashday_thunks.h"

void sub_00788E80(void) {
    /* ecx = ebp + 0x24; tail 0x0040A000 */
    cd_ebp_lea(0x00788E80u, 0x24, 0x0040A000u);
}

void sub_00788E88(void) {
    /* ecx = *(ebp - 0x10); tail 0x0040A000 */
    cd_ebp_load(0x00788E88u, -0x10, 0x0040A000u);
}

void sub_00788E90(void) {
    /* ecx = *(ebp - 0x14); tail 0x0040A000 */
    cd_ebp_load(0x00788E90u, -0x14, 0x0040A000u);
}

void sub_00788E98(void) {
    /* ecx = *(ebp - 0x18); tail 0x004B7F40 */
    cd_ebp_load(0x00788E98u, -0x18, 0x004B7F40u);
}

void sub_00788EA0(void) {
    /* ecx = *(ebp - 0x14); tail 0x0040A000 */
    cd_ebp_load(0x00788EA0u, -0x14, 0x0040A000u);
}

void sub_00788EA8(void) {
    /* ecx = *(ebp - 0x10); tail 0x0040A000 */
    cd_ebp_load(0x00788EA8u, -0x10, 0x0040A000u);
}

void sub_00788EB0(void) {
    /* GS cookie [edx - 0x20] from [edx + 0xC], vtable 0x00814458, tail deleting destructor */
    cd_gs_cookie(0x00788EB0u, 0xC, -0x20, 0x00814458u);
}

void sub_00788ED0(void) {
    /* ecx = ebp + 0xC; tail 0x0040A000 */
    cd_ebp_lea(0x00788ED0u, 0xC, 0x0040A000u);
}

void sub_00788ED8(void) {
    /* ecx = *(ebp - 0x10); tail 0x0040A000 */
    cd_ebp_load(0x00788ED8u, -0x10, 0x0040A000u);
}

void sub_00788EE0(void) {
    /* ecx = *(ebp - 0x14); tail 0x0040A000 */
    cd_ebp_load(0x00788EE0u, -0x14, 0x0040A000u);
}

void sub_00788EE8(void) {
    /* ecx = *(ebp - 0x18); tail 0x0063E070 */
    cd_ebp_load(0x00788EE8u, -0x18, 0x0063E070u);
}

void sub_00788EF0(void) {
    /* ecx = *(ebp - 0x14); tail 0x0040A000 */
    cd_ebp_load(0x00788EF0u, -0x14, 0x0040A000u);
}

void sub_00788EF8(void) {
    /* ecx = *(ebp - 0x10); tail 0x0040A000 */
    cd_ebp_load(0x00788EF8u, -0x10, 0x0040A000u);
}

void sub_00788F00(void) {
    /* GS cookie [edx - 0x18] from [edx + 0xC], vtable 0x008144AC, tail deleting destructor */
    cd_gs_cookie(0x00788F00u, 0xC, -0x18, 0x008144ACu);
}

void sub_00788F20(void) {
    /* ecx = *(ebp - 0x18); tail 0x0040A000 */
    cd_ebp_load(0x00788F20u, -0x18, 0x0040A000u);
}

void sub_00788F28(void) {
    /* ecx = *(ebp - 0x10); tail 0x0040A000 */
    cd_ebp_load(0x00788F28u, -0x10, 0x0040A000u);
}

void sub_00788F30(void) {
    /* ecx = *(ebp - 0x1C); tail 0x0040A000 */
    cd_ebp_load(0x00788F30u, -0x1C, 0x0040A000u);
}

void sub_00788F38(void) {
    /* ecx = *(ebp - 0x14); tail 0x004B7F40 */
    cd_ebp_load(0x00788F38u, -0x14, 0x004B7F40u);
}

void sub_00788F40(void) {
    /* GS cookie [edx - 0x20] from [edx + 0xC], vtable 0x00814500, tail deleting destructor */
    cd_gs_cookie(0x00788F40u, 0xC, -0x20, 0x00814500u);
}

void sub_00788F60(void) {
    /* ecx = *(ebp - 0x14); tail 0x0040B330 */
    cd_ebp_load(0x00788F60u, -0x14, 0x0040B330u);
}

void sub_00788F68(void) {
    /* ecx = *(ebp - 0x10); tail 0x0040B140 */
    cd_ebp_load(0x00788F68u, -0x10, 0x0040B140u);
}

void sub_00788F70(void) {
    /* ecx = *(ebp - 0x14); tail 0x0040B330 */
    cd_ebp_load(0x00788F70u, -0x14, 0x0040B330u);
}

void sub_00788F78(void) {
    uint32_t _cf = 0;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x00788F78u);
    ecx = MEM32(ebp + (-0x10)); /* 0x00788F78: mov ecx, dword ptr [ebp - 0x10] */
    _flag_a = (uint32_t)(ecx); _flag_b = (uint32_t)(4);
    _cf = (uint32_t)((uint32_t)(_flag_a + _flag_b) < (uint32_t)_flag_a);
    ecx = ecx + 4; /* 0x00788F7B: add ecx, 4 */
    _flag_k = FK_ADD;
    RECOMP_ITAIL(0x0040B140u); { RECOMP_REGS_OUT(); return; }
}

void sub_00788F83(void) {
    /* ecx = *(ebp - 0x14); tail 0x0040B330 */
    cd_ebp_load(0x00788F83u, -0x14, 0x0040B330u);
}

void sub_00788F8B(void) {
    uint32_t _cf = 0;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x00788F8Bu);
    ecx = MEM32(ebp + (-0x10)); /* 0x00788F8B: mov ecx, dword ptr [ebp - 0x10] */
    _flag_a = (uint32_t)(ecx); _flag_b = (uint32_t)(8);
    _cf = (uint32_t)((uint32_t)(_flag_a + _flag_b) < (uint32_t)_flag_a);
    ecx = ecx + 8; /* 0x00788F8E: add ecx, 8 */
    _flag_k = FK_ADD;
    RECOMP_ITAIL(0x0040B140u); { RECOMP_REGS_OUT(); return; }
}

void sub_00788F96(void) {
    /* GS cookie [edx - 0xC] from [edx + 0xC], vtable 0x00814544, tail deleting destructor */
    cd_gs_cookie(0x00788F96u, 0xC, -0xC, 0x00814544u);
}

void sub_00788FC0(void) {
    /* ecx = *(ebp - 0x44); tail 0x0040A000 */
    cd_ebp_load(0x00788FC0u, -0x44, 0x0040A000u);
}

void sub_00788FC8(void) {
    /* ecx = *(ebp - 0x48); tail 0x0040A000 */
    cd_ebp_load(0x00788FC8u, -0x48, 0x0040A000u);
}

void sub_00788FD0(void) {
    /* ecx = *(ebp - 0x4C); tail 0x004B7F40 */
    cd_ebp_load(0x00788FD0u, -0x4C, 0x004B7F40u);
}

void sub_00788FD8(void) {
    uint32_t _cf = 0;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x00788FD8u);
    ecx = MEM32(ebp + (-0x4C)); /* 0x00788FD8: mov ecx, dword ptr [ebp - 0x4c] */
    _flag_a = (uint32_t)(ecx); _flag_b = (uint32_t)(0x4868u);
    _cf = (uint32_t)((uint32_t)(_flag_a + _flag_b) < (uint32_t)_flag_a);
    ecx = ecx + 0x4868u; /* 0x00788FDB: add ecx, 0x4868 */
    _flag_k = FK_ADD;
    RECOMP_ITAIL(0x0046D430u); { RECOMP_REGS_OUT(); return; }
}

void sub_00788FE6(void) {
    /* ecx = *(ebp - 0x48); tail 0x0040B340 */
    cd_ebp_load(0x00788FE6u, -0x48, 0x0040B340u);
}

void sub_00788FEE(void) {
    /* ecx = *(ebp - 0x48); tail 0x0040B2E0 */
    cd_ebp_load(0x00788FEEu, -0x48, 0x0040B2E0u);
}

void sub_00788FF6(void) {
    uint32_t _cf = 0;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x00788FF6u);
    ecx = MEM32(ebp + (-0x4C)); /* 0x00788FF6: mov ecx, dword ptr [ebp - 0x4c] */
    _flag_a = (uint32_t)(ecx); _flag_b = (uint32_t)(0x4870u);
    _cf = (uint32_t)((uint32_t)(_flag_a + _flag_b) < (uint32_t)_flag_a);
    ecx = ecx + 0x4870u; /* 0x00788FF9: add ecx, 0x4870 */
    _flag_k = FK_ADD;
    RECOMP_ITAIL(0x0046EB70u); { RECOMP_REGS_OUT(); return; }
}

void sub_00789004(void) {
    /* ecx = *(ebp - 0x44); tail 0x0040B330 */
    cd_ebp_load(0x00789004u, -0x44, 0x0040B330u);
}

void sub_0078900C(void) {
    /* ecx = *(ebp - 0x48); tail 0x0040B140 */
    cd_ebp_load(0x0078900Cu, -0x48, 0x0040B140u);
}

void sub_00789014(void) {
    /* ecx = *(ebp - 0x44); tail 0x0040B330 */
    cd_ebp_load(0x00789014u, -0x44, 0x0040B330u);
}

void sub_0078901C(void) {
    uint32_t _cf = 0;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x0078901Cu);
    ecx = MEM32(ebp + (-0x48)); /* 0x0078901C: mov ecx, dword ptr [ebp - 0x48] */
    _flag_a = (uint32_t)(ecx); _flag_b = (uint32_t)(4);
    _cf = (uint32_t)((uint32_t)(_flag_a + _flag_b) < (uint32_t)_flag_a);
    ecx = ecx + 4; /* 0x0078901F: add ecx, 4 */
    _flag_k = FK_ADD;
    RECOMP_ITAIL(0x0040B140u); { RECOMP_REGS_OUT(); return; }
}

void sub_00789027(void) {
    /* ecx = *(ebp - 0x44); tail 0x0040B330 */
    cd_ebp_load(0x00789027u, -0x44, 0x0040B330u);
}

void sub_0078902F(void) {
    uint32_t _cf = 0;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x0078902Fu);
    ecx = MEM32(ebp + (-0x48)); /* 0x0078902F: mov ecx, dword ptr [ebp - 0x48] */
    _flag_a = (uint32_t)(ecx); _flag_b = (uint32_t)(8);
    _cf = (uint32_t)((uint32_t)(_flag_a + _flag_b) < (uint32_t)_flag_a);
    ecx = ecx + 8; /* 0x00789032: add ecx, 8 */
    _flag_k = FK_ADD;
    RECOMP_ITAIL(0x0040B140u); { RECOMP_REGS_OUT(); return; }
}

void sub_0078903A(void) {
    uint32_t _cf = 0;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x0078903Au);
    ecx = MEM32(ebp + (-0x4C)); /* 0x0078903A: mov ecx, dword ptr [ebp - 0x4c] */
    _flag_a = (uint32_t)(ecx); _flag_b = (uint32_t)(0x4898u);
    _cf = (uint32_t)((uint32_t)(_flag_a + _flag_b) < (uint32_t)_flag_a);
    ecx = ecx + 0x4898u; /* 0x0078903D: add ecx, 0x4898 */
    _flag_k = FK_ADD;
    RECOMP_ITAIL(0x0041A4B0u); { RECOMP_REGS_OUT(); return; }
}

void sub_00789048(void) {
    uint32_t _cf = 0;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x00789048u);
    ecx = MEM32(ebp + (-0x4C)); /* 0x00789048: mov ecx, dword ptr [ebp - 0x4c] */
    _flag_a = (uint32_t)(ecx); _flag_b = (uint32_t)(0x48ACu);
    _cf = (uint32_t)((uint32_t)(_flag_a + _flag_b) < (uint32_t)_flag_a);
    ecx = ecx + 0x48ACu; /* 0x0078904B: add ecx, 0x48ac */
    _flag_k = FK_ADD;
    RECOMP_ITAIL(0x0040A000u); { RECOMP_REGS_OUT(); return; }
}

void sub_00789056(void) {
    /* ecx = ebp - 0x28; tail 0x0040A000 */
    cd_ebp_lea(0x00789056u, -0x28, 0x0040A000u);
}

void sub_0078905E(void) {
    /* ecx = ebp - 0x40; tail 0x0040A000 */
    cd_ebp_lea(0x0078905Eu, -0x40, 0x0040A000u);
}

void sub_00789066(void) {
    /* GS cookies [edx - 0x54] and [edx - 0x4] from [edx + 0xC], eax += 0, vtable 0x00814598, tail deleting destructor */
    cd_gs_cookie2(0x00789066u, 0xC, -0x54, 0, -0x4, 0x00814598u);
}

void sub_00789090(void) {
    /* ecx = *(ebp - 0x10); tail 0x004B7F40 */
    cd_ebp_load(0x00789090u, -0x10, 0x004B7F40u);
}

void sub_00789098(void) {
    uint32_t _cf = 0;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x00789098u);
    ecx = MEM32(ebp + (-0x10)); /* 0x00789098: mov ecx, dword ptr [ebp - 0x10] */
    _flag_a = (uint32_t)(ecx); _flag_b = (uint32_t)(0x4868u);
    _cf = (uint32_t)((uint32_t)(_flag_a + _flag_b) < (uint32_t)_flag_a);
    ecx = ecx + 0x4868u; /* 0x0078909B: add ecx, 0x4868 */
    _flag_k = FK_ADD;
    RECOMP_ITAIL(0x0046D430u); { RECOMP_REGS_OUT(); return; }
}

void sub_007890A6(void) {
    uint32_t _cf = 0;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x007890A6u);
    ecx = MEM32(ebp + (-0x10)); /* 0x007890A6: mov ecx, dword ptr [ebp - 0x10] */
    _flag_a = (uint32_t)(ecx); _flag_b = (uint32_t)(0x4870u);
    _cf = (uint32_t)((uint32_t)(_flag_a + _flag_b) < (uint32_t)_flag_a);
    ecx = ecx + 0x4870u; /* 0x007890A9: add ecx, 0x4870 */
    _flag_k = FK_ADD;
    RECOMP_ITAIL(0x0046EB70u); { RECOMP_REGS_OUT(); return; }
}

void sub_007890B4(void) {
    uint32_t _cf = 0;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x007890B4u);
    ecx = MEM32(ebp + (-0x10)); /* 0x007890B4: mov ecx, dword ptr [ebp - 0x10] */
    _flag_a = (uint32_t)(ecx); _flag_b = (uint32_t)(0x4898u);
    _cf = (uint32_t)((uint32_t)(_flag_a + _flag_b) < (uint32_t)_flag_a);
    ecx = ecx + 0x4898u; /* 0x007890B7: add ecx, 0x4898 */
    _flag_k = FK_ADD;
    RECOMP_ITAIL(0x0041A4B0u); { RECOMP_REGS_OUT(); return; }
}

void sub_007890C2(void) {
    uint32_t _cf = 0;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x007890C2u);
    ecx = MEM32(ebp + (-0x10)); /* 0x007890C2: mov ecx, dword ptr [ebp - 0x10] */
    _flag_a = (uint32_t)(ecx); _flag_b = (uint32_t)(0x48ACu);
    _cf = (uint32_t)((uint32_t)(_flag_a + _flag_b) < (uint32_t)_flag_a);
    ecx = ecx + 0x48ACu; /* 0x007890C5: add ecx, 0x48ac */
    _flag_k = FK_ADD;
    RECOMP_ITAIL(0x0040A000u); { RECOMP_REGS_OUT(); return; }
}

void sub_007890D0(void) {
    /* ecx = *(ebp - 0x14); tail 0x0040B2E0 */
    cd_ebp_load(0x007890D0u, -0x14, 0x0040B2E0u);
}

void sub_007890D8(void) {
    /* ecx = *(ebp - 0x14); tail 0x0040B340 */
    cd_ebp_load(0x007890D8u, -0x14, 0x0040B340u);
}

void sub_007890E0(void) {
    /* GS cookie [edx - 0x1C] from [edx + 0xC], vtable 0x00814648, tail deleting destructor */
    cd_gs_cookie(0x007890E0u, 0xC, -0x1C, 0x00814648u);
}

void sub_00789100(void) {
    /* ecx = *(ebp - 0x14); tail 0x0040A000 */
    cd_ebp_load(0x00789100u, -0x14, 0x0040A000u);
}

void sub_00789108(void) {
    /* ecx = *(ebp - 0x18); tail 0x0040A000 */
    cd_ebp_load(0x00789108u, -0x18, 0x0040A000u);
}

void sub_00789110(void) {
    /* ecx = ebp - 0x14; tail 0x0046ECE0 */
    cd_ebp_lea(0x00789110u, -0x14, 0x0046ECE0u);
}

void sub_00789118(void) {
    /* GS cookie [edx - 0x1C] from [edx + 0xC], vtable 0x008146A4, tail deleting destructor */
    cd_gs_cookie(0x00789118u, 0xC, -0x1C, 0x008146A4u);
}

void sub_00789140(void) {
    /* ecx = ebp - 0xB8; tail 0x004296F0 */
    cd_ebp_lea(0x00789140u, -0xB8, 0x004296F0u);
}

void sub_0078914B(void) {
    /* ecx = *(ebp - 0xD8); tail 0x0040A000 */
    cd_ebp_load(0x0078914Bu, -0xD8, 0x0040A000u);
}

void sub_00789156(void) {
    /* ecx = *(ebp - 0xBC); tail 0x0040A000 */
    cd_ebp_load(0x00789156u, -0xBC, 0x0040A000u);
}

void sub_00789161(void) {
    /* ecx = ebp - 0xB8; tail 0x0040A000 */
    cd_ebp_lea(0x00789161u, -0xB8, 0x0040A000u);
}

void sub_0078916C(void) {
    /* GS cookies [edx - 0xE0] and [edx - 0x8] from [edx - 0xDC], eax += 0xC, vtable 0x008146E0, tail deleting destructor */
    cd_gs_cookie2(0x0078916Cu, -0xDC, -0xE0, 0xC, -0x8, 0x008146E0u);
}

void sub_007891A0(void) {
    /* ecx = ebp + 0xC; tail 0x005F3D00 */
    cd_ebp_lea(0x007891A0u, 0xC, 0x005F3D00u);
}

void sub_007891A8(void) {
    /* ecx = ebp + 0x20; tail 0x00419790 */
    cd_ebp_lea(0x007891A8u, 0x20, 0x00419790u);
}

void sub_007891B0(void) {
    /* GS cookie [edx - 0x1C] from [edx + 0xC], vtable 0x00814758, tail deleting destructor */
    cd_gs_cookie(0x007891B0u, 0xC, -0x1C, 0x00814758u);
}

void sub_007891D0(void) {
    /* ecx = ebp - 0x34; tail 0x005F3D00 */
    cd_ebp_lea(0x007891D0u, -0x34, 0x005F3D00u);
}

void sub_007891D8(void) {
    /* ecx = *(ebp + 0x8); tail 0x0040A000 */
    cd_ebp_load(0x007891D8u, 0x8, 0x0040A000u);
}

void sub_007891E0(void) {
    /* ecx = *(ebp - 0x14); tail 0x0040A000 */
    cd_ebp_load(0x007891E0u, -0x14, 0x0040A000u);
}

void sub_007891E8(void) {
    /* GS cookie [edx - 0x38] from [edx + 0xC], vtable 0x0081479C, tail deleting destructor */
    cd_gs_cookie(0x007891E8u, 0xC, -0x38, 0x0081479Cu);
}

void sub_00789210(void) {
    uint32_t _cf = 0;
    int _df = 1;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    uint32_t _itail_tgt = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x00789210u);

L_00789210:
    eax = MEM32(ebp + (-0x10)); /* 0x00789210: mov eax, dword ptr [ebp - 0x10] */
    _flag_a = (uint32_t)(eax); _flag_b = (uint32_t)(1);
    eax = eax & 1; /* 0x00789213: and eax, 1 */
    _cf = 0;
    _flag_k = FK_TEST;
    if (TEST_Z(_flag_a, _flag_b)) goto L_00789228; /* 0x00789216: je 0x789228 */
L_0078921C:
    _flag_a = (uint32_t)(MEM32(ebp + (-0x10))); _flag_b = (uint32_t)(0xFFFFFFFEu);
    MEM32(ebp + (-0x10)) = MEM32(ebp + (-0x10)) & 0xFFFFFFFEu; /* 0x0078921C: and dword ptr [ebp - 0x10], 0xfffffffe */
    _cf = 0;
    _flag_k = FK_TEST;
    ecx = MEM32(ebp + (-0x14)); /* 0x00789220: mov ecx, dword ptr [ebp - 0x14] */
    goto L_00419790; /* 0x00789223: jmp 0x419790 */
L_00789228:
    RECOMP_FLAGS_OUT(); esp += 4; { RECOMP_REGS_OUT(); return; } /* 0x00789228: ret  */
    L_00419790: RECOMP_ITAIL(0x00419790u); { RECOMP_REGS_OUT(); return; }
    RECOMP_REGS_OUT();
}

void sub_00789229(void) {
    /* GS cookie [edx - 0x10] from [edx + 0xC], vtable 0x008147F8, tail deleting destructor */
    cd_gs_cookie(0x00789229u, 0xC, -0x10, 0x008147F8u);
}

void sub_00789250(void) {
    /* tail 0x00409980 */
    cd_tail(0x00789250u, 0x00409980u);
}

void sub_00789255(void) {
    /* GS cookie [edx - 0x14] from [edx + 0xC], vtable 0x00814824, tail deleting destructor */
    cd_gs_cookie(0x00789255u, 0xC, -0x14, 0x00814824u);
}

void sub_00789270(void) {
    /* ecx = *(ebp - 0x10); tail 0x0040B2E0 */
    cd_ebp_load(0x00789270u, -0x10, 0x0040B2E0u);
}

void sub_00789278(void) {
    /* ecx = *(ebp - 0x10); tail 0x0040B340 */
    cd_ebp_load(0x00789278u, -0x10, 0x0040B340u);
}

void sub_00789280(void) {
    /* GS cookie [edx - 0xC] from [edx + 0xC], vtable 0x00814850, tail deleting destructor */
    cd_gs_cookie(0x00789280u, 0xC, -0xC, 0x00814850u);
}

void sub_007892A0(void) {
    /* GS cookie [edx - 0x18] from [edx + 0xC], vtable 0x00814884, tail deleting destructor */
    cd_gs_cookie(0x007892A0u, 0xC, -0x18, 0x00814884u);
}

void sub_007892C0(void) {
    /* GS cookie [edx - 0x18] from [edx + 0xC], vtable 0x008148DC, tail deleting destructor */
    cd_gs_cookie(0x007892C0u, 0xC, -0x18, 0x008148DCu);
}

void sub_007892E0(void) {
    /* tail 0x00409980 */
    cd_tail(0x007892E0u, 0x00409980u);
}

void sub_007892E5(void) {
    /* tail 0x00409980 */
    cd_tail(0x007892E5u, 0x00409980u);
}

void sub_007892EA(void) {
    /* GS cookie [edx - 0x18] from [edx + 0xC], vtable 0x00814934, tail deleting destructor */
    cd_gs_cookie(0x007892EAu, 0xC, -0x18, 0x00814934u);
}

void sub_00789310(void) {
    uint32_t _cf = 0;
    int _df = 1;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    uint32_t _itail_tgt = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x00789310u);

L_00789310:
    eax = MEM32(ebp + (-0x18)); /* 0x00789310: mov eax, dword ptr [ebp - 0x18] */
    PUSH32(esp, eax); /* 0x00789313: push eax */
    RECOMP_ICALL(MEM32(0x7CC694)); /* 0x00789314: call dword ptr [0x7cc694] */
    RECOMP_FLAGS_IN();
    ecx = POP32_VAL(esp); /* 0x0078931A: pop ecx */
    RECOMP_FLAGS_OUT(); esp += 4; { RECOMP_REGS_OUT(); return; } /* 0x0078931B: ret  */
    RECOMP_REGS_OUT();
}

void sub_0078931C(void) {
    uint32_t _cf = 0;
    int _df = 1;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    uint32_t _itail_tgt = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x0078931Cu);

L_0078931C:
    eax = MEM32(ebp + (-0x10)); /* 0x0078931C: mov eax, dword ptr [ebp - 0x10] */
    _flag_a = (uint32_t)(eax); _flag_b = (uint32_t)(1);
    eax = eax & 1; /* 0x0078931F: and eax, 1 */
    _cf = 0;
    _flag_k = FK_TEST;
    if (TEST_Z(_flag_a, _flag_b)) goto L_00789334; /* 0x00789322: je 0x789334 */
L_00789328:
    _flag_a = (uint32_t)(MEM32(ebp + (-0x10))); _flag_b = (uint32_t)(0xFFFFFFFEu);
    MEM32(ebp + (-0x10)) = MEM32(ebp + (-0x10)) & 0xFFFFFFFEu; /* 0x00789328: and dword ptr [ebp - 0x10], 0xfffffffe */
    _cf = 0;
    _flag_k = FK_TEST;
    ecx = MEM32(ebp + (-0x14)); /* 0x0078932C: mov ecx, dword ptr [ebp - 0x14] */
    goto L_0046ECE0; /* 0x0078932F: jmp 0x46ece0 */
L_00789334:
    RECOMP_FLAGS_OUT(); esp += 4; { RECOMP_REGS_OUT(); return; } /* 0x00789334: ret  */
    L_0046ECE0: RECOMP_ITAIL(0x0046ECE0u); { RECOMP_REGS_OUT(); return; }
    RECOMP_REGS_OUT();
}

void sub_00789335(void) {
    /* GS cookie [edx - 0x1C] from [edx + 0xC], vtable 0x0081499C, tail deleting destructor */
    cd_gs_cookie(0x00789335u, 0xC, -0x1C, 0x0081499Cu);
}

void sub_00789350(void) {
    /* ecx = *(ebp + 0x10); tail 0x0040A000 */
    cd_ebp_load(0x00789350u, 0x10, 0x0040A000u);
}

void sub_00789358(void) {
    /* ecx = *(ebp - 0x10); tail 0x0040A000 */
    cd_ebp_load(0x00789358u, -0x10, 0x0040A000u);
}

void sub_00789360(void) {
    /* ecx = *(ebp + 0x10); tail 0x0040A000 */
    cd_ebp_load(0x00789360u, 0x10, 0x0040A000u);
}

void sub_00789368(void) {
    /* ecx = *(ebp + 0x8); tail 0x0040A000 */
    cd_ebp_load(0x00789368u, 0x8, 0x0040A000u);
}

void sub_00789370(void) {
    /* GS cookie [edx - 0x18] from [edx + 0xC], vtable 0x008149D0, tail deleting destructor */
    cd_gs_cookie(0x00789370u, 0xC, -0x18, 0x008149D0u);
}

void sub_00789390(void) {
    /* tail 0x00409980 */
    cd_tail(0x00789390u, 0x00409980u);
}

void sub_00789395(void) {
    /* GS cookie [edx - 0x14] from [edx + 0xC], vtable 0x00814A24, tail deleting destructor */
    cd_gs_cookie(0x00789395u, 0xC, -0x14, 0x00814A24u);
}

void sub_007893B0(void) {
    /* ecx = *(ebp - 0x54); tail 0x0040A000 */
    cd_ebp_load(0x007893B0u, -0x54, 0x0040A000u);
}

void sub_007893B8(void) {
    /* ecx = *(ebp - 0x50); tail 0x0040A000 */
    cd_ebp_load(0x007893B8u, -0x50, 0x0040A000u);
}

void sub_007893C0(void) {
    /* ecx = *(ebp - 0x4C); tail 0x0040A000 */
    cd_ebp_load(0x007893C0u, -0x4C, 0x0040A000u);
}

void sub_007893C8(void) {
    /* ecx = *(ebp - 0x58); tail 0x004B7F40 */
    cd_ebp_load(0x007893C8u, -0x58, 0x004B7F40u);
}

void sub_007893D0(void) {
    /* ecx = ebp - 0x28; tail 0x0040A000 */
    cd_ebp_lea(0x007893D0u, -0x28, 0x0040A000u);
}

void sub_007893D8(void) {
    uint32_t _cf = 0;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x007893D8u);
    ecx = MEM32(ebp + (-0x58)); /* 0x007893D8: mov ecx, dword ptr [ebp - 0x58] */
    _flag_a = (uint32_t)(ecx); _flag_b = (uint32_t)(0x502Cu);
    _cf = (uint32_t)((uint32_t)(_flag_a + _flag_b) < (uint32_t)_flag_a);
    ecx = ecx + 0x502Cu; /* 0x007893DB: add ecx, 0x502c */
    _flag_k = FK_ADD;
    RECOMP_ITAIL(0x0040A000u); { RECOMP_REGS_OUT(); return; }
}

void sub_007893E6(void) {
    /* ecx = *(ebp - 0x4C); tail 0x0040A000 */
    cd_ebp_load(0x007893E6u, -0x4C, 0x0040A000u);
}

void sub_007893EE(void) {
    /* ecx = *(ebp - 0x50); tail 0x0040A000 */
    cd_ebp_load(0x007893EEu, -0x50, 0x0040A000u);
}

void sub_007893F6(void) {
    /* ecx = ebp - 0x28; tail 0x0040A000 */
    cd_ebp_lea(0x007893F6u, -0x28, 0x0040A000u);
}

void sub_007893FE(void) {
    /* ecx = ebp - 0x40; tail 0x0040A000 */
    cd_ebp_lea(0x007893FEu, -0x40, 0x0040A000u);
}
