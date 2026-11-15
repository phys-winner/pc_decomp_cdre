#define RECOMP_GENERATED_CODE

#include "functions.h"
#include "crashday_thunks.h"

void sub_007C28A3(void) {
    /* ecx = *(ebp - 0x144); tail 0x0040A000 */
    cd_ebp_load(0x007C28A3u, -0x144, 0x0040A000u);
}

void sub_007C28AE(void) {
    /* ecx = ebp - 0x40; tail 0x0040A000 */
    cd_ebp_lea(0x007C28AEu, -0x40, 0x0040A000u);
}

void sub_007C28B6(void) {
    /* ecx = *(ebp - 0x140); tail 0x0040A000 */
    cd_ebp_load(0x007C28B6u, -0x140, 0x0040A000u);
}

void sub_007C28C1(void) {
    /* ecx = *(ebp - 0x154); tail 0x0040A000 */
    cd_ebp_load(0x007C28C1u, -0x154, 0x0040A000u);
}

void sub_007C28CC(void) {
    uint32_t _cf = 0;
    int _df = 1;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    uint32_t _itail_tgt = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x007C28CCu);

L_007C28CC:
    eax = MEM32(ebp + (-0x140)); /* 0x007C28CC: mov eax, dword ptr [ebp - 0x140] */
    PUSH32(esp, eax); /* 0x007C28D2: push eax */
    RECOMP_ICALL(MEM32(0x7CC694)); /* 0x007C28D3: call dword ptr [0x7cc694] */
    RECOMP_FLAGS_IN();
    ecx = POP32_VAL(esp); /* 0x007C28D9: pop ecx */
    RECOMP_FLAGS_OUT(); esp += 4; { RECOMP_REGS_OUT(); return; } /* 0x007C28DA: ret  */
    RECOMP_REGS_OUT();
}

void sub_007C28DB(void) {
    /* ecx = *(ebp - 0x154); tail 0x0040A000 */
    cd_ebp_load(0x007C28DBu, -0x154, 0x0040A000u);
}

void sub_007C28E6(void) {
    uint32_t _cf = 0;
    int _df = 1;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    uint32_t _itail_tgt = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x007C28E6u);

L_007C28E6:
    eax = MEM32(ebp + (-0x140)); /* 0x007C28E6: mov eax, dword ptr [ebp - 0x140] */
    PUSH32(esp, eax); /* 0x007C28EC: push eax */
    RECOMP_ICALL(MEM32(0x7CC694)); /* 0x007C28ED: call dword ptr [0x7cc694] */
    RECOMP_FLAGS_IN();
    ecx = POP32_VAL(esp); /* 0x007C28F3: pop ecx */
    RECOMP_FLAGS_OUT(); esp += 4; { RECOMP_REGS_OUT(); return; } /* 0x007C28F4: ret  */
    RECOMP_REGS_OUT();
}

void sub_007C28F5(void) {
    /* ecx = *(ebp - 0x154); tail 0x0040A000 */
    cd_ebp_load(0x007C28F5u, -0x154, 0x0040A000u);
}

void sub_007C2900(void) {
    /* ecx = *(ebp - 0x154); tail 0x0040A000 */
    cd_ebp_load(0x007C2900u, -0x154, 0x0040A000u);
}

void sub_007C290B(void) {
    /* GS cookies [edx - 0x15C] and [edx - 0x4] from [edx + 0xC], eax += 0, vtable 0x0084BEA0, tail deleting destructor */
    cd_gs_cookie2(0x007C290Bu, 0xC, -0x15C, 0, -0x4, 0x0084BEA0u);
}

void sub_007C2940(void) {
    /* ecx = ebp + 0x18; tail 0x0040A000 */
    cd_ebp_lea(0x007C2940u, 0x18, 0x0040A000u);
}

void sub_007C2948(void) {
    /* ecx = *(ebp - 0x13C); tail 0x0040A000 */
    cd_ebp_load(0x007C2948u, -0x13C, 0x0040A000u);
}

void sub_007C2953(void) {
    /* ecx = *(ebp - 0x140); tail 0x0040A000 */
    cd_ebp_load(0x007C2953u, -0x140, 0x0040A000u);
}

void sub_007C295E(void) {
    /* ecx = *(ebp - 0x13C); tail 0x0040A000 */
    cd_ebp_load(0x007C295Eu, -0x13C, 0x0040A000u);
}

void sub_007C2969(void) {
    /* ecx = *(ebp - 0x140); tail 0x0040A000 */
    cd_ebp_load(0x007C2969u, -0x140, 0x0040A000u);
}

void sub_007C2974(void) {
    /* ecx = *(ebp - 0x140); tail 0x0040A000 */
    cd_ebp_load(0x007C2974u, -0x140, 0x0040A000u);
}

void sub_007C297F(void) {
    /* ecx = ebp - 0x138; tail 0x0048A870 */
    cd_ebp_lea(0x007C297Fu, -0x138, 0x0048A870u);
}

void sub_007C298A(void) {
    /* ecx = ebp - 0x40; tail 0x0040A000 */
    cd_ebp_lea(0x007C298Au, -0x40, 0x0040A000u);
}

void sub_007C2992(void) {
    /* ecx = *(ebp - 0x13C); tail 0x0040A000 */
    cd_ebp_load(0x007C2992u, -0x13C, 0x0040A000u);
}

void sub_007C299D(void) {
    /* ecx = *(ebp - 0x140); tail 0x0040A000 */
    cd_ebp_load(0x007C299Du, -0x140, 0x0040A000u);
}

void sub_007C29A8(void) {
    /* ecx = *(ebp - 0x13C); tail 0x0040A000 */
    cd_ebp_load(0x007C29A8u, -0x13C, 0x0040A000u);
}

void sub_007C29B3(void) {
    /* ecx = *(ebp - 0x140); tail 0x0040A000 */
    cd_ebp_load(0x007C29B3u, -0x140, 0x0040A000u);
}

void sub_007C29BE(void) {
    /* ecx = *(ebp - 0x13C); tail 0x0040A000 */
    cd_ebp_load(0x007C29BEu, -0x13C, 0x0040A000u);
}

void sub_007C29C9(void) {
    /* ecx = *(ebp - 0x140); tail 0x0040A000 */
    cd_ebp_load(0x007C29C9u, -0x140, 0x0040A000u);
}

void sub_007C29D4(void) {
    /* ecx = *(ebp - 0x13C); tail 0x0040A000 */
    cd_ebp_load(0x007C29D4u, -0x13C, 0x0040A000u);
}

void sub_007C29DF(void) {
    /* ecx = *(ebp - 0x140); tail 0x0040A000 */
    cd_ebp_load(0x007C29DFu, -0x140, 0x0040A000u);
}

void sub_007C29EA(void) {
    /* ecx = *(ebp - 0x13C); tail 0x0040A000 */
    cd_ebp_load(0x007C29EAu, -0x13C, 0x0040A000u);
}

void sub_007C29F5(void) {
    /* ecx = *(ebp - 0x140); tail 0x0040A000 */
    cd_ebp_load(0x007C29F5u, -0x140, 0x0040A000u);
}

void sub_007C2A00(void) {
    /* ecx = ebp - 0x28; tail 0x0040A000 */
    cd_ebp_lea(0x007C2A00u, -0x28, 0x0040A000u);
}

void sub_007C2A08(void) {
    /* ecx = *(ebp - 0x13C); tail 0x0040A000 */
    cd_ebp_load(0x007C2A08u, -0x13C, 0x0040A000u);
}

void sub_007C2A13(void) {
    /* ecx = *(ebp - 0x140); tail 0x0040A000 */
    cd_ebp_load(0x007C2A13u, -0x140, 0x0040A000u);
}

void sub_007C2A1E(void) {
    /* ecx = *(ebp - 0x13C); tail 0x0040A000 */
    cd_ebp_load(0x007C2A1Eu, -0x13C, 0x0040A000u);
}

void sub_007C2A29(void) {
    /* ecx = *(ebp - 0x140); tail 0x0040A000 */
    cd_ebp_load(0x007C2A29u, -0x140, 0x0040A000u);
}

void sub_007C2A34(void) {
    /* ecx = *(ebp - 0x13C); tail 0x0040A000 */
    cd_ebp_load(0x007C2A34u, -0x13C, 0x0040A000u);
}

void sub_007C2A3F(void) {
    /* ecx = *(ebp - 0x140); tail 0x0040A000 */
    cd_ebp_load(0x007C2A3Fu, -0x140, 0x0040A000u);
}

void sub_007C2A4A(void) {
    /* ecx = *(ebp - 0x13C); tail 0x0040A000 */
    cd_ebp_load(0x007C2A4Au, -0x13C, 0x0040A000u);
}

void sub_007C2A55(void) {
    /* ecx = *(ebp - 0x140); tail 0x0040A000 */
    cd_ebp_load(0x007C2A55u, -0x140, 0x0040A000u);
}

void sub_007C2A60(void) {
    uint32_t _cf = 0;
    int _df = 1;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    uint32_t _itail_tgt = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x007C2A60u);

L_007C2A60:
    eax = MEM32(ebp + (-0x13C)); /* 0x007C2A60: mov eax, dword ptr [ebp - 0x13c] */
    PUSH32(esp, eax); /* 0x007C2A66: push eax */
    RECOMP_ICALL(MEM32(0x7CC694)); /* 0x007C2A67: call dword ptr [0x7cc694] */
    RECOMP_FLAGS_IN();
    ecx = POP32_VAL(esp); /* 0x007C2A6D: pop ecx */
    RECOMP_FLAGS_OUT(); esp += 4; { RECOMP_REGS_OUT(); return; } /* 0x007C2A6E: ret  */
    RECOMP_REGS_OUT();
}

void sub_007C2A6F(void) {
    /* ecx = *(ebp - 0x140); tail 0x0040A000 */
    cd_ebp_load(0x007C2A6Fu, -0x140, 0x0040A000u);
}

void sub_007C2A7A(void) {
    /* GS cookies [edx - 0x15C] and [edx - 0x4] from [edx + 0xC], eax += 0, vtable 0x0084BF68, tail deleting destructor */
    cd_gs_cookie2(0x007C2A7Au, 0xC, -0x15C, 0, -0x4, 0x0084BF68u);
}

void sub_007C2AB0(void) {
    /* ecx = ebp + 0xC; tail 0x0040A000 */
    cd_ebp_lea(0x007C2AB0u, 0xC, 0x0040A000u);
}

void sub_007C2AB8(void) {
    /* ecx = *(ebp - 0x40); tail 0x0040A000 */
    cd_ebp_load(0x007C2AB8u, -0x40, 0x0040A000u);
}

void sub_007C2AC0(void) {
    /* ecx = *(ebp - 0x40); tail 0x0040A000 */
    cd_ebp_load(0x007C2AC0u, -0x40, 0x0040A000u);
}

void sub_007C2AC8(void) {
    /* ecx = *(ebp - 0x44); tail 0x0040A000 */
    cd_ebp_load(0x007C2AC8u, -0x44, 0x0040A000u);
}

void sub_007C2AD0(void) {
    /* ecx = *(ebp - 0x44); tail 0x0040A000 */
    cd_ebp_load(0x007C2AD0u, -0x44, 0x0040A000u);
}

void sub_007C2AD8(void) {
    /* ecx = *(ebp - 0x40); tail 0x0040A000 */
    cd_ebp_load(0x007C2AD8u, -0x40, 0x0040A000u);
}

void sub_007C2AE0(void) {
    /* ecx = *(ebp - 0x44); tail 0x0040A000 */
    cd_ebp_load(0x007C2AE0u, -0x44, 0x0040A000u);
}

void sub_007C2AE8(void) {
    /* ecx = *(ebp - 0x44); tail 0x0040A000 */
    cd_ebp_load(0x007C2AE8u, -0x44, 0x0040A000u);
}

void sub_007C2AF0(void) {
    /* ecx = *(ebp - 0x50); tail 0x0040A000 */
    cd_ebp_load(0x007C2AF0u, -0x50, 0x0040A000u);
}

void sub_007C2AF8(void) {
    /* ecx = ebp - 0x3C; tail 0x0040A000 */
    cd_ebp_lea(0x007C2AF8u, -0x3C, 0x0040A000u);
}

void sub_007C2B00(void) {
    uint32_t _cf = 0;
    int _df = 1;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    uint32_t _itail_tgt = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x007C2B00u);

L_007C2B00:
    eax = MEM32(ebp + (-0x44)); /* 0x007C2B00: mov eax, dword ptr [ebp - 0x44] */
    PUSH32(esp, eax); /* 0x007C2B03: push eax */
    RECOMP_ICALL(MEM32(0x7CC694)); /* 0x007C2B04: call dword ptr [0x7cc694] */
    RECOMP_FLAGS_IN();
    ecx = POP32_VAL(esp); /* 0x007C2B0A: pop ecx */
    RECOMP_FLAGS_OUT(); esp += 4; { RECOMP_REGS_OUT(); return; } /* 0x007C2B0B: ret  */
    RECOMP_REGS_OUT();
}

void sub_007C2B0C(void) {
    /* ecx = *(ebp - 0x50); tail 0x0040A000 */
    cd_ebp_load(0x007C2B0Cu, -0x50, 0x0040A000u);
}

void sub_007C2B14(void) {
    /* ecx = *(ebp - 0x40); tail 0x0040A000 */
    cd_ebp_load(0x007C2B14u, -0x40, 0x0040A000u);
}

void sub_007C2B1C(void) {
    /* GS cookies [edx - 0x58] and [edx - 0x8] from [edx + 0xC], eax += 0, vtable 0x0084C078, tail deleting destructor */
    cd_gs_cookie2(0x007C2B1Cu, 0xC, -0x58, 0, -0x8, 0x0084C078u);
}

void sub_007C2B50(void) {
    /* ecx = *(ebp + 0x8); tail 0x0040A000 */
    cd_ebp_load(0x007C2B50u, 0x8, 0x0040A000u);
}

void sub_007C2B58(void) {
    /* ecx = *(ebp - 0x18); tail 0x0040A000 */
    cd_ebp_load(0x007C2B58u, -0x18, 0x0040A000u);
}

void sub_007C2B60(void) {
    /* ecx = *(ebp + 0xC); tail 0x0040A000 */
    cd_ebp_load(0x007C2B60u, 0xC, 0x0040A000u);
}

void sub_007C2B68(void) {
    /* ecx = *(ebp - 0x18); tail 0x0040A000 */
    cd_ebp_load(0x007C2B68u, -0x18, 0x0040A000u);
}

void sub_007C2B70(void) {
    /* GS cookie [edx - 0x1C] from [edx + 0xC], vtable 0x0084C108, tail deleting destructor */
    cd_gs_cookie(0x007C2B70u, 0xC, -0x1C, 0x0084C108u);
}

void sub_007C2B90(void) {
    /* ecx = *(ebp + 0x8); tail 0x0040A000 */
    cd_ebp_load(0x007C2B90u, 0x8, 0x0040A000u);
}

void sub_007C2B98(void) {
    /* ecx = *(ebp - 0x10); tail 0x0040A000 */
    cd_ebp_load(0x007C2B98u, -0x10, 0x0040A000u);
}

void sub_007C2BA0(void) {
    /* ecx = *(ebp + 0x8); tail 0x0040A000 */
    cd_ebp_load(0x007C2BA0u, 0x8, 0x0040A000u);
}

void sub_007C2BA8(void) {
    /* GS cookie [edx - 0x10] from [edx + 0xC], vtable 0x0084C14C, tail deleting destructor */
    cd_gs_cookie(0x007C2BA8u, 0xC, -0x10, 0x0084C14Cu);
}

void sub_007C2BD0(void) {
    /* ecx = ebp + 0x18; tail 0x0040A000 */
    cd_ebp_lea(0x007C2BD0u, 0x18, 0x0040A000u);
}

void sub_007C2BD8(void) {
    /* ecx = *(ebp - 0x14); tail 0x0040A000 */
    cd_ebp_load(0x007C2BD8u, -0x14, 0x0040A000u);
}

void sub_007C2BE0(void) {
    /* ecx = *(ebp - 0x1C); tail 0x0040A000 */
    cd_ebp_load(0x007C2BE0u, -0x1C, 0x0040A000u);
}

void sub_007C2BE8(void) {
    /* ecx = *(ebp - 0x14); tail 0x0040A000 */
    cd_ebp_load(0x007C2BE8u, -0x14, 0x0040A000u);
}

void sub_007C2BF0(void) {
    /* ecx = *(ebp - 0x1C); tail 0x0040A000 */
    cd_ebp_load(0x007C2BF0u, -0x1C, 0x0040A000u);
}

void sub_007C2BF8(void) {
    /* ecx = *(ebp - 0x14); tail 0x0040A000 */
    cd_ebp_load(0x007C2BF8u, -0x14, 0x0040A000u);
}

void sub_007C2C00(void) {
    /* ecx = *(ebp - 0x1C); tail 0x0040A000 */
    cd_ebp_load(0x007C2C00u, -0x1C, 0x0040A000u);
}

void sub_007C2C08(void) {
    /* ecx = *(ebp - 0x24); tail 0x0040A000 */
    cd_ebp_load(0x007C2C08u, -0x24, 0x0040A000u);
}

void sub_007C2C10(void) {
    /* ecx = *(ebp - 0x24); tail 0x0040A000 */
    cd_ebp_load(0x007C2C10u, -0x24, 0x0040A000u);
}

void sub_007C2C18(void) {
    /* ecx = *(ebp - 0x14); tail 0x0040A000 */
    cd_ebp_load(0x007C2C18u, -0x14, 0x0040A000u);
}

void sub_007C2C20(void) {
    /* GS cookie [edx - 0x2C] from [edx + 0xC], vtable 0x0084C188, tail deleting destructor */
    cd_gs_cookie(0x007C2C20u, 0xC, -0x2C, 0x0084C188u);
}

void sub_007C2C40(void) {
    /* ecx = ebp + 0x8; tail 0x0040A000 */
    cd_ebp_lea(0x007C2C40u, 0x8, 0x0040A000u);
}

void sub_007C2C48(void) {
    /* ecx = *(ebp - 0x5C); tail 0x0040A000 */
    cd_ebp_load(0x007C2C48u, -0x5C, 0x0040A000u);
}

void sub_007C2C50(void) {
    /* ecx = ebp - 0x58; tail 0x0040A000 */
    cd_ebp_lea(0x007C2C50u, -0x58, 0x0040A000u);
}

void sub_007C2C58(void) {
    /* ecx = *(ebp - 0x5C); tail 0x0040A000 */
    cd_ebp_load(0x007C2C58u, -0x5C, 0x0040A000u);
}

void sub_007C2C60(void) {
    /* ecx = ebp - 0x40; tail 0x0040A000 */
    cd_ebp_lea(0x007C2C60u, -0x40, 0x0040A000u);
}

void sub_007C2C68(void) {
    /* ecx = ebp - 0x6C; tail 0x004F38E0 */
    cd_ebp_lea(0x007C2C68u, -0x6C, 0x004F38E0u);
}

void sub_007C2C70(void) {
    /* ecx = ebp - 0x28; tail 0x0040A000 */
    cd_ebp_lea(0x007C2C70u, -0x28, 0x0040A000u);
}

void sub_007C2C78(void) {
    /* ecx = *(ebp - 0x5C); tail 0x0040A000 */
    cd_ebp_load(0x007C2C78u, -0x5C, 0x0040A000u);
}

void sub_007C2C80(void) {
    /* ecx = *(ebp - 0x60); tail 0x0040A000 */
    cd_ebp_load(0x007C2C80u, -0x60, 0x0040A000u);
}

void sub_007C2C88(void) {
    /* ecx = ebp - 0x40; tail 0x0040A000 */
    cd_ebp_lea(0x007C2C88u, -0x40, 0x0040A000u);
}

void sub_007C2C90(void) {
    /* ecx = *(ebp - 0x60); tail 0x0040A000 */
    cd_ebp_load(0x007C2C90u, -0x60, 0x0040A000u);
}

void sub_007C2C98(void) {
    /* ecx = ebp - 0x40; tail 0x0040A000 */
    cd_ebp_lea(0x007C2C98u, -0x40, 0x0040A000u);
}

void sub_007C2CA0(void) {
    /* ecx = *(ebp - 0x5C); tail 0x0040A000 */
    cd_ebp_load(0x007C2CA0u, -0x5C, 0x0040A000u);
}

void sub_007C2CA8(void) {
    /* ecx = ebp - 0x28; tail 0x0040A000 */
    cd_ebp_lea(0x007C2CA8u, -0x28, 0x0040A000u);
}

void sub_007C2CB0(void) {
    /* GS cookies [edx - 0x74] and [edx - 0x4] from [edx + 0xC], eax += 0, vtable 0x0084C200, tail deleting destructor */
    cd_gs_cookie2(0x007C2CB0u, 0xC, -0x74, 0, -0x4, 0x0084C200u);
}

void sub_007C2CE0(void) {
    /* ecx = ebp - 0x1AA8; tail 0x0040A000 */
    cd_ebp_lea(0x007C2CE0u, -0x1AA8, 0x0040A000u);
}

void sub_007C2CEB(void) {
    uint32_t _cf = 0;
    int _df = 1;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    uint32_t _itail_tgt = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x007C2CEBu);

L_007C2CEB:
    eax = MEM32(ebp + (-0x1AF8)); /* 0x007C2CEB: mov eax, dword ptr [ebp - 0x1af8] */
    _flag_a = (uint32_t)(eax); _flag_b = (uint32_t)(1);
    eax = eax & 1; /* 0x007C2CF1: and eax, 1 */
    _cf = 0;
    _flag_k = FK_TEST;
    if (TEST_Z(_flag_a, _flag_b)) goto L_007C2D0C; /* 0x007C2CF4: je 0x7c2d0c */
L_007C2CFA:
    _flag_a = (uint32_t)(MEM32(ebp + (-0x1AF8))); _flag_b = (uint32_t)(0xFFFFFFFEu);
    MEM32(ebp + (-0x1AF8)) = MEM32(ebp + (-0x1AF8)) & 0xFFFFFFFEu; /* 0x007C2CFA: and dword ptr [ebp - 0x1af8], 0xfffffffe */
    _cf = 0;
    _flag_k = FK_TEST;
    ecx = MEM32(ebp + (-0x1B14)); /* 0x007C2D01: mov ecx, dword ptr [ebp - 0x1b14] */
    goto L_0040A000; /* 0x007C2D07: jmp 0x40a000 */
L_007C2D0C:
    RECOMP_FLAGS_OUT(); esp += 4; { RECOMP_REGS_OUT(); return; } /* 0x007C2D0C: ret  */
    L_0040A000: RECOMP_ITAIL(0x0040A000u); { RECOMP_REGS_OUT(); return; }
    RECOMP_REGS_OUT();
}

void sub_007C2D0D(void) {
    /* ecx = ebp - 0x1AC0; tail 0x0040A000 */
    cd_ebp_lea(0x007C2D0Du, -0x1AC0, 0x0040A000u);
}

void sub_007C2D18(void) {
    uint32_t _cf = 0;
    int _df = 1;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    uint32_t _itail_tgt = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x007C2D18u);

L_007C2D18:
    PUSH32(esp, 0x0040A000u); /* 0x007C2D18: push 0x40a000 */
    PUSH32(esp, 0x100u); /* 0x007C2D1D: push 0x100 */
    PUSH32(esp, 0x18u); /* 0x007C2D22: push 0x18 */
    eax = ebp + (-0x1A90); /* 0x007C2D24: lea eax, [ebp - 0x1a90] */
    PUSH32(esp, eax); /* 0x007C2D2A: push eax */
    RECOMP_CALL(sub_0077F628); /* 0x007C2D2B: call 0x77f628 */
    RECOMP_FLAGS_IN();
    RECOMP_FLAGS_OUT(); esp += 4; { RECOMP_REGS_OUT(); return; } /* 0x007C2D30: ret  */
    RECOMP_REGS_OUT();
}

void sub_007C2D31(void) {
    /* ecx = ebp - 0x1AD8; tail 0x0040A000 */
    cd_ebp_lea(0x007C2D31u, -0x1AD8, 0x0040A000u);
}

void sub_007C2D3C(void) {
    /* tail 0x00409980 */
    cd_tail(0x007C2D3Cu, 0x00409980u);
}

void sub_007C2D41(void) {
    /* GS cookies [edx - 0x1B1C] and [edx - 0x4] from [edx + 0xC], eax += 0, vtable 0x0084C2A0, tail deleting destructor */
    cd_gs_cookie2(0x007C2D41u, 0xC, -0x1B1C, 0, -0x4, 0x0084C2A0u);
}

void sub_007C2D70(void) {
    /* ecx = ebp - 0x2A8; tail 0x0040A000 */
    cd_ebp_lea(0x007C2D70u, -0x2A8, 0x0040A000u);
}

void sub_007C2D7B(void) {
    /* GS cookies [edx - 0x2DC] and [edx - 0x4] from [edx + 0xC], eax += 0, vtable 0x0084C2F4, tail deleting destructor */
    cd_gs_cookie2(0x007C2D7Bu, 0xC, -0x2DC, 0, -0x4, 0x0084C2F4u);
}

void sub_007C2DB0(void) {
    /* ecx = ebp + 0x1C; tail 0x0040A000 */
    cd_ebp_lea(0x007C2DB0u, 0x1C, 0x0040A000u);
}

void sub_007C2DB8(void) {
    /* ecx = *(ebp - 0x60); tail 0x0040A000 */
    cd_ebp_load(0x007C2DB8u, -0x60, 0x0040A000u);
}
