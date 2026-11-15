#define RECOMP_GENERATED_CODE

#include "functions.h"
#include "crashday_thunks.h"

void sub_007B8B30(void) {
    /* ecx = *(ebp + 0x8); tail 0x0040A000 */
    cd_ebp_load(0x007B8B30u, 0x8, 0x0040A000u);
}

void sub_007B8B38(void) {
    /* ecx = *(ebp - 0x10); tail 0x0040A000 */
    cd_ebp_load(0x007B8B38u, -0x10, 0x0040A000u);
}

void sub_007B8B40(void) {
    /* ecx = *(ebp + 0x8); tail 0x0040A000 */
    cd_ebp_load(0x007B8B40u, 0x8, 0x0040A000u);
}

void sub_007B8B48(void) {
    /* ecx = *(ebp - 0x10); tail 0x0040A000 */
    cd_ebp_load(0x007B8B48u, -0x10, 0x0040A000u);
}

void sub_007B8B50(void) {
    /* GS cookie [edx - 0x18] from [edx + 0xC], vtable 0x00842C80, tail deleting destructor */
    cd_gs_cookie(0x007B8B50u, 0xC, -0x18, 0x00842C80u);
}

void sub_007B8B70(void) {
    /* ecx = *(ebp - 0x24); tail 0x0040A000 */
    cd_ebp_load(0x007B8B70u, -0x24, 0x0040A000u);
}

void sub_007B8B78(void) {
    /* ecx = *(ebp - 0x20); tail 0x0040A000 */
    cd_ebp_load(0x007B8B78u, -0x20, 0x0040A000u);
}

void sub_007B8B80(void) {
    /* ecx = *(ebp - 0x20); tail 0x0040A000 */
    cd_ebp_load(0x007B8B80u, -0x20, 0x0040A000u);
}

void sub_007B8B88(void) {
    /* ecx = *(ebp - 0x24); tail 0x0040A000 */
    cd_ebp_load(0x007B8B88u, -0x24, 0x0040A000u);
}

void sub_007B8B90(void) {
    /* GS cookie [edx - 0x28] from [edx - 0x24], vtable 0x00842CC4, tail deleting destructor */
    cd_gs_cookie(0x007B8B90u, -0x24, -0x28, 0x00842CC4u);
}

void sub_007B8BB0(void) {
    /* ecx = ebp - 0xA4; tail 0x0040A000 */
    cd_ebp_lea(0x007B8BB0u, -0xA4, 0x0040A000u);
}

void sub_007B8BBB(void) {
    /* ecx = ebp - 0xB4; tail 0x00429F40 */
    cd_ebp_lea(0x007B8BBBu, -0xB4, 0x00429F40u);
}

void sub_007B8BC6(void) {
    /* ecx = ebp - 0x8C; tail 0x0040A000 */
    cd_ebp_lea(0x007B8BC6u, -0x8C, 0x0040A000u);
}

void sub_007B8BD1(void) {
    /* ecx = ebp - 0xA4; tail 0x00429F40 */
    cd_ebp_lea(0x007B8BD1u, -0xA4, 0x00429F40u);
}

void sub_007B8BDC(void) {
    uint32_t _cf = 0;
    int _df = 1;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    uint32_t _itail_tgt = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x007B8BDCu);

L_007B8BDC:
    eax = MEM32(ebp + (-0xBC)); /* 0x007B8BDC: mov eax, dword ptr [ebp - 0xbc] */
    _flag_a = (uint32_t)(eax); _flag_b = (uint32_t)(1);
    eax = eax & 1; /* 0x007B8BE2: and eax, 1 */
    _cf = 0;
    _flag_k = FK_TEST;
    if (TEST_Z(_flag_a, _flag_b)) goto L_007B8BFD; /* 0x007B8BE5: je 0x7b8bfd */
L_007B8BEB:
    _flag_a = (uint32_t)(MEM32(ebp + (-0xBC))); _flag_b = (uint32_t)(0xFFFFFFFEu);
    MEM32(ebp + (-0xBC)) = MEM32(ebp + (-0xBC)) & 0xFFFFFFFEu; /* 0x007B8BEB: and dword ptr [ebp - 0xbc], 0xfffffffe */
    _cf = 0;
    _flag_k = FK_TEST;
    ecx = ebp + (-0x8C); /* 0x007B8BF2: lea ecx, [ebp - 0x8c] */
    goto L_0040A000; /* 0x007B8BF8: jmp 0x40a000 */
L_007B8BFD:
    RECOMP_FLAGS_OUT(); esp += 4; { RECOMP_REGS_OUT(); return; } /* 0x007B8BFD: ret  */
    L_0040A000: RECOMP_ITAIL(0x0040A000u); { RECOMP_REGS_OUT(); return; }
    RECOMP_REGS_OUT();
}

void sub_007B8BFE(void) {
    /* ecx = ebp - 0x74; tail 0x0040A000 */
    cd_ebp_lea(0x007B8BFEu, -0x74, 0x0040A000u);
}

void sub_007B8C06(void) {
    /* ecx = ebp - 0xA4; tail 0x00429F40 */
    cd_ebp_lea(0x007B8C06u, -0xA4, 0x00429F40u);
}

void sub_007B8C11(void) {
    /* ecx = ebp - 0x8C; tail 0x0040A000 */
    cd_ebp_lea(0x007B8C11u, -0x8C, 0x0040A000u);
}

void sub_007B8C1C(void) {
    /* ecx = ebp - 0x5C; tail 0x0040A000 */
    cd_ebp_lea(0x007B8C1Cu, -0x5C, 0x0040A000u);
}

void sub_007B8C24(void) {
    /* ecx = ebp - 0x74; tail 0x0040A000 */
    cd_ebp_lea(0x007B8C24u, -0x74, 0x0040A000u);
}

void sub_007B8C2C(void) {
    /* ecx = ebp - 0x44; tail 0x0040A000 */
    cd_ebp_lea(0x007B8C2Cu, -0x44, 0x0040A000u);
}

void sub_007B8C34(void) {
    /* ecx = ebp - 0x2C; tail 0x0040A000 */
    cd_ebp_lea(0x007B8C34u, -0x2C, 0x0040A000u);
}

void sub_007B8C3C(void) {
    /* ecx = ebp - 0x44; tail 0x00441610 */
    cd_ebp_lea(0x007B8C3Cu, -0x44, 0x00441610u);
}

void sub_007B8C44(void) {
    /* ecx = ebp - 0x44; tail 0x0040A000 */
    cd_ebp_lea(0x007B8C44u, -0x44, 0x0040A000u);
}

void sub_007B8C4C(void) {
    /* ecx = ebp - 0x2C; tail 0x0040A000 */
    cd_ebp_lea(0x007B8C4Cu, -0x2C, 0x0040A000u);
}

void sub_007B8C54(void) {
    /* ecx = *(ebp - 0xB8); tail 0x0040A000 */
    cd_ebp_load(0x007B8C54u, -0xB8, 0x0040A000u);
}

void sub_007B8C5F(void) {
    uint32_t _cf = 0;
    int _df = 1;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    uint32_t _itail_tgt = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x007B8C5Fu);

L_007B8C5F:
    eax = MEM32(ebp + (-0xBC)); /* 0x007B8C5F: mov eax, dword ptr [ebp - 0xbc] */
    _flag_a = (uint32_t)(eax); _flag_b = (uint32_t)(2);
    eax = eax & 2; /* 0x007B8C65: and eax, 2 */
    _cf = 0;
    _flag_k = FK_TEST;
    if (TEST_Z(_flag_a, _flag_b)) goto L_007B8C7D; /* 0x007B8C68: je 0x7b8c7d */
L_007B8C6E:
    _flag_a = (uint32_t)(MEM32(ebp + (-0xBC))); _flag_b = (uint32_t)(0xFFFFFFFDu);
    MEM32(ebp + (-0xBC)) = MEM32(ebp + (-0xBC)) & 0xFFFFFFFDu; /* 0x007B8C6E: and dword ptr [ebp - 0xbc], 0xfffffffd */
    _cf = 0;
    _flag_k = FK_TEST;
    ecx = ebp + (-0x5C); /* 0x007B8C75: lea ecx, [ebp - 0x5c] */
    goto L_0040A000; /* 0x007B8C78: jmp 0x40a000 */
L_007B8C7D:
    RECOMP_FLAGS_OUT(); esp += 4; { RECOMP_REGS_OUT(); return; } /* 0x007B8C7D: ret  */
    L_0040A000: RECOMP_ITAIL(0x0040A000u); { RECOMP_REGS_OUT(); return; }
    RECOMP_REGS_OUT();
}

void sub_007B8C7E(void) {
    /* GS cookies [edx - 0xD0] and [edx - 0x8] from [edx - 0xCC], eax += 0xC, vtable 0x00842D08, tail deleting destructor */
    cd_gs_cookie2(0x007B8C7Eu, -0xCC, -0xD0, 0xC, -0x8, 0x00842D08u);
}

void sub_007B8CB0(void) {
    /* ecx = ebp + 0x20; tail 0x0040A000 */
    cd_ebp_lea(0x007B8CB0u, 0x20, 0x0040A000u);
}

void sub_007B8CB8(void) {
    /* ecx = ebp + 0x8; tail 0x0040A000 */
    cd_ebp_lea(0x007B8CB8u, 0x8, 0x0040A000u);
}

void sub_007B8CC0(void) {
    /* ecx = ebp - 0x28; tail 0x0040A000 */
    cd_ebp_lea(0x007B8CC0u, -0x28, 0x0040A000u);
}

void sub_007B8CC8(void) {
    /* ecx = ebp - 0x40; tail 0x0040A000 */
    cd_ebp_lea(0x007B8CC8u, -0x40, 0x0040A000u);
}

void sub_007B8CD0(void) {
    /* ecx = ebp - 0x28; tail 0x0040A000 */
    cd_ebp_lea(0x007B8CD0u, -0x28, 0x0040A000u);
}

void sub_007B8CD8(void) {
    /* ecx = *(ebp - 0x10C); tail 0x0040A000 */
    cd_ebp_load(0x007B8CD8u, -0x10C, 0x0040A000u);
}

void sub_007B8CE3(void) {
    /* ecx = ebp - 0x58; tail 0x0040A000 */
    cd_ebp_lea(0x007B8CE3u, -0x58, 0x0040A000u);
}

void sub_007B8CEB(void) {
    /* ecx = ebp - 0x40; tail 0x0040A000 */
    cd_ebp_lea(0x007B8CEBu, -0x40, 0x0040A000u);
}

void sub_007B8CF3(void) {
    /* ecx = ebp - 0x28; tail 0x0040A000 */
    cd_ebp_lea(0x007B8CF3u, -0x28, 0x0040A000u);
}

void sub_007B8CFB(void) {
    /* ecx = ebp - 0x40; tail 0x0040A000 */
    cd_ebp_lea(0x007B8CFBu, -0x40, 0x0040A000u);
}

void sub_007B8D03(void) {
    /* ecx = *(ebp - 0x108); tail 0x0040A000 */
    cd_ebp_load(0x007B8D03u, -0x108, 0x0040A000u);
}

void sub_007B8D0E(void) {
    /* ecx = *(ebp - 0x10C); tail 0x0040A000 */
    cd_ebp_load(0x007B8D0Eu, -0x10C, 0x0040A000u);
}

void sub_007B8D19(void) {
    /* ecx = ebp - 0xD0; tail 0x0040A000 */
    cd_ebp_lea(0x007B8D19u, -0xD0, 0x0040A000u);
}

void sub_007B8D24(void) {
    /* ecx = ebp - 0xE8; tail 0x0040A000 */
    cd_ebp_lea(0x007B8D24u, -0xE8, 0x0040A000u);
}

void sub_007B8D2F(void) {
    /* ecx = ebp - 0x100; tail 0x0040A000 */
    cd_ebp_lea(0x007B8D2Fu, -0x100, 0x0040A000u);
}

void sub_007B8D3A(void) {
    /* ecx = ebp - 0xB8; tail 0x0040A000 */
    cd_ebp_lea(0x007B8D3Au, -0xB8, 0x0040A000u);
}

void sub_007B8D45(void) {
    /* ecx = ebp - 0x88; tail 0x0040A000 */
    cd_ebp_lea(0x007B8D45u, -0x88, 0x0040A000u);
}

void sub_007B8D50(void) {
    /* ecx = ebp - 0xA0; tail 0x0040A000 */
    cd_ebp_lea(0x007B8D50u, -0xA0, 0x0040A000u);
}

void sub_007B8D5B(void) {
    /* ecx = ebp - 0x70; tail 0x0040A000 */
    cd_ebp_lea(0x007B8D5Bu, -0x70, 0x0040A000u);
}

void sub_007B8D63(void) {
    /* ecx = *(ebp - 0x108); tail 0x0040A000 */
    cd_ebp_load(0x007B8D63u, -0x108, 0x0040A000u);
}

void sub_007B8D6E(void) {
    /* GS cookies [edx - 0x114] and [edx - 0x4] from [edx + 0xC], eax += 0, vtable 0x00842DD0, tail deleting destructor */
    cd_gs_cookie2(0x007B8D6Eu, 0xC, -0x114, 0, -0x4, 0x00842DD0u);
}

void sub_007B8DA0(void) {
    /* ecx = ebp + 0x20; tail 0x0040A000 */
    cd_ebp_lea(0x007B8DA0u, 0x20, 0x0040A000u);
}

void sub_007B8DA8(void) {
    /* ecx = ebp + 0x8; tail 0x0040A000 */
    cd_ebp_lea(0x007B8DA8u, 0x8, 0x0040A000u);
}

void sub_007B8DB0(void) {
    /* ecx = ebp - 0x58; tail 0x0040A000 */
    cd_ebp_lea(0x007B8DB0u, -0x58, 0x0040A000u);
}

void sub_007B8DB8(void) {
    /* ecx = ebp - 0x28; tail 0x0040A000 */
    cd_ebp_lea(0x007B8DB8u, -0x28, 0x0040A000u);
}

void sub_007B8DC0(void) {
    /* ecx = ebp - 0x70; tail 0x0040A000 */
    cd_ebp_lea(0x007B8DC0u, -0x70, 0x0040A000u);
}

void sub_007B8DC8(void) {
    /* ecx = ebp - 0x28; tail 0x0040A000 */
    cd_ebp_lea(0x007B8DC8u, -0x28, 0x0040A000u);
}

void sub_007B8DD0(void) {
    /* ecx = ebp - 0x40; tail 0x0040A000 */
    cd_ebp_lea(0x007B8DD0u, -0x40, 0x0040A000u);
}

void sub_007B8DD8(void) {
    /* ecx = ebp - 0x28; tail 0x0040A000 */
    cd_ebp_lea(0x007B8DD8u, -0x28, 0x0040A000u);
}

void sub_007B8DE0(void) {
    /* ecx = ebp - 0x28; tail 0x0040A000 */
    cd_ebp_lea(0x007B8DE0u, -0x28, 0x0040A000u);
}

void sub_007B8DE8(void) {
    /* ecx = ebp - 0x58; tail 0x0040A000 */
    cd_ebp_lea(0x007B8DE8u, -0x58, 0x0040A000u);
}

void sub_007B8DF0(void) {
    /* ecx = *(ebp - 0x78); tail 0x0040A000 */
    cd_ebp_load(0x007B8DF0u, -0x78, 0x0040A000u);
}

void sub_007B8DF8(void) {
    /* ecx = *(ebp - 0x7C); tail 0x0040A000 */
    cd_ebp_load(0x007B8DF8u, -0x7C, 0x0040A000u);
}

void sub_007B8E00(void) {
    /* GS cookies [edx - 0x84] and [edx - 0x4] from [edx + 0xC], eax += 0, vtable 0x00842E98, tail deleting destructor */
    cd_gs_cookie2(0x007B8E00u, 0xC, -0x84, 0, -0x4, 0x00842E98u);
}

void sub_007B8E30(void) {
    /* ecx = ebp + 0xC; tail 0x0040A000 */
    cd_ebp_lea(0x007B8E30u, 0xC, 0x0040A000u);
}

void sub_007B8E38(void) {
    /* GS cookie [edx - 0x10] from [edx + 0xC], vtable 0x00842F30, tail deleting destructor */
    cd_gs_cookie(0x007B8E38u, 0xC, -0x10, 0x00842F30u);
}

void sub_007B8E60(void) {
    /* ecx = *(ebp + 0x8); tail 0x0040A000 */
    cd_ebp_load(0x007B8E60u, 0x8, 0x0040A000u);
}

void sub_007B8E68(void) {
    /* ecx = *(ebp + 0xC); tail 0x0040A000 */
    cd_ebp_load(0x007B8E68u, 0xC, 0x0040A000u);
}

void sub_007B8E70(void) {
    /* ecx = *(ebp - 0x10); tail 0x0040A000 */
    cd_ebp_load(0x007B8E70u, -0x10, 0x0040A000u);
}

void sub_007B8E78(void) {
    /* ecx = *(ebp - 0x14); tail 0x0040A000 */
    cd_ebp_load(0x007B8E78u, -0x14, 0x0040A000u);
}

void sub_007B8E80(void) {
    /* GS cookie [edx - 0x14] from [edx + 0xC], vtable 0x00842F6C, tail deleting destructor */
    cd_gs_cookie(0x007B8E80u, 0xC, -0x14, 0x00842F6Cu);
}

void sub_007B8EA0(void) {
    /* ecx = ebp - 0x2C; tail 0x0040A000 */
    cd_ebp_lea(0x007B8EA0u, -0x2C, 0x0040A000u);
}

void sub_007B8EA8(void) {
    /* ecx = *(ebp - 0x30); tail 0x0040A000 */
    cd_ebp_load(0x007B8EA8u, -0x30, 0x0040A000u);
}

void sub_007B8EB0(void) {
    /* GS cookies [edx - 0x38] and [edx - 0x8] from [edx - 0x34], eax += 0xC, vtable 0x00842FB0, tail deleting destructor */
    cd_gs_cookie2(0x007B8EB0u, -0x34, -0x38, 0xC, -0x8, 0x00842FB0u);
}

void sub_007B8EE0(void) {
    /* GS cookie [edx - 0x18] from [edx + 0xC], vtable 0x00842FE4, tail deleting destructor */
    cd_gs_cookie(0x007B8EE0u, 0xC, -0x18, 0x00842FE4u);
}

void sub_007B8F00(void) {
    /* GS cookie [edx - 0x1C] from [edx + 0xC], vtable 0x0084303C, tail deleting destructor */
    cd_gs_cookie(0x007B8F00u, 0xC, -0x1C, 0x0084303Cu);
}

void sub_007B8F20(void) {
    /* ecx = *(ebp - 0x18); tail 0x0040A000 */
    cd_ebp_load(0x007B8F20u, -0x18, 0x0040A000u);
}

void sub_007B8F28(void) {
    /* ecx = *(ebp - 0x1C); tail 0x0040A000 */
    cd_ebp_load(0x007B8F28u, -0x1C, 0x0040A000u);
}

void sub_007B8F30(void) {
    /* GS cookie [edx - 0x18] from [edx + 0xC], vtable 0x00843094, tail deleting destructor */
    cd_gs_cookie(0x007B8F30u, 0xC, -0x18, 0x00843094u);
}

void sub_007B8F50(void) {
    /* ecx = ebp - 0x18; tail 0x006367A0 */
    cd_ebp_lea(0x007B8F50u, -0x18, 0x006367A0u);
}

void sub_007B8F58(void) {
    /* GS cookie [edx - 0x18] from [edx + 0xC], vtable 0x008430C8, tail deleting destructor */
    cd_gs_cookie(0x007B8F58u, 0xC, -0x18, 0x008430C8u);
}

void sub_007B8F80(void) {
    /* ecx = *(ebp - 0x14); tail 0x006367A0 */
    cd_ebp_load(0x007B8F80u, -0x14, 0x006367A0u);
}

void sub_007B8F88(void) {
    uint32_t _cf = 0;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x007B8F88u);
    ecx = MEM32(ebp + (-0x10)); /* 0x007B8F88: mov ecx, dword ptr [ebp - 0x10] */
    _flag_a = (uint32_t)(ecx); _flag_b = (uint32_t)(0x18u);
    _cf = (uint32_t)((uint32_t)(_flag_a + _flag_b) < (uint32_t)_flag_a);
    ecx = ecx + 0x18u; /* 0x007B8F8B: add ecx, 0x18 */
    _flag_k = FK_ADD;
    RECOMP_ITAIL(0x00636260u); { RECOMP_REGS_OUT(); return; }
}

void sub_007B8F93(void) {
    uint32_t _cf = 0;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x007B8F93u);
    ecx = MEM32(ebp + (-0x10)); /* 0x007B8F93: mov ecx, dword ptr [ebp - 0x10] */
    _flag_a = (uint32_t)(ecx); _flag_b = (uint32_t)(0x28u);
    _cf = (uint32_t)((uint32_t)(_flag_a + _flag_b) < (uint32_t)_flag_a);
    ecx = ecx + 0x28u; /* 0x007B8F96: add ecx, 0x28 */
    _flag_k = FK_ADD;
    RECOMP_ITAIL(0x006367A0u); { RECOMP_REGS_OUT(); return; }
}

void sub_007B8F9E(void) {
    /* GS cookie [edx - 0x10] from [edx + 0xC], vtable 0x008430F4, tail deleting destructor */
    cd_gs_cookie(0x007B8F9Eu, 0xC, -0x10, 0x008430F4u);
}

void sub_007B8FC0(void) {
    /* ecx = *(ebp - 0x10); tail 0x006367A0 */
    cd_ebp_load(0x007B8FC0u, -0x10, 0x006367A0u);
}

void sub_007B8FC8(void) {
    /* GS cookie [edx - 0xC] from [edx + 0xC], vtable 0x00843130, tail deleting destructor */
    cd_gs_cookie(0x007B8FC8u, 0xC, -0xC, 0x00843130u);
}

void sub_007B8FF0(void) {
    uint32_t _cf = 0;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x007B8FF0u);
    ecx = MEM32(ebp + (-0x10)); /* 0x007B8FF0: mov ecx, dword ptr [ebp - 0x10] */
    _flag_a = (uint32_t)(ecx); _flag_b = (uint32_t)(0x18u);
    _cf = (uint32_t)((uint32_t)(_flag_a + _flag_b) < (uint32_t)_flag_a);
    ecx = ecx + 0x18u; /* 0x007B8FF3: add ecx, 0x18 */
    _flag_k = FK_ADD;
    RECOMP_ITAIL(0x00636260u); { RECOMP_REGS_OUT(); return; }
}

void sub_007B8FFB(void) {
    uint32_t _cf = 0;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x007B8FFBu);
    ecx = MEM32(ebp + (-0x10)); /* 0x007B8FFB: mov ecx, dword ptr [ebp - 0x10] */
    _flag_a = (uint32_t)(ecx); _flag_b = (uint32_t)(0x28u);
    _cf = (uint32_t)((uint32_t)(_flag_a + _flag_b) < (uint32_t)_flag_a);
    ecx = ecx + 0x28u; /* 0x007B8FFE: add ecx, 0x28 */
    _flag_k = FK_ADD;
    RECOMP_ITAIL(0x006367A0u); { RECOMP_REGS_OUT(); return; }
}

void sub_007B9006(void) {
    /* ecx = *(ebp - 0x10); tail 0x006367A0 */
    cd_ebp_load(0x007B9006u, -0x10, 0x006367A0u);
}

void sub_007B900E(void) {
    /* GS cookie [edx - 0xC] from [edx + 0xC], vtable 0x0084315C, tail deleting destructor */
    cd_gs_cookie(0x007B900Eu, 0xC, -0xC, 0x0084315Cu);
}

void sub_007B9030(void) {
    uint32_t _cf = 0;
    int _df = 1;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    uint32_t _itail_tgt = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x007B9030u);

L_007B9030:
    eax = MEM32(0x928210); /* 0x007B9030: mov eax, dword ptr [0x928210] */
    _flag_a = (uint32_t)(eax); _flag_b = (uint32_t)(0xFFFFFFFEu);
    eax = eax & 0xFFFFFFFEu; /* 0x007B9035: and eax, 0xfffffffe */
    _cf = 0;
    _flag_k = FK_TEST;
    MEM32(0x928210) = eax; /* 0x007B9038: mov dword ptr [0x928210], eax */
    RECOMP_FLAGS_OUT(); esp += 4; { RECOMP_REGS_OUT(); return; } /* 0x007B903D: ret  */
    RECOMP_REGS_OUT();
}

void sub_007B903E(void) {
    /* ecx = *(ebp - 0x10); tail 0x0040A000 */
    cd_ebp_load(0x007B903Eu, -0x10, 0x0040A000u);
}

void sub_007B9046(void) {
    /* ecx = *(ebp - 0x14); tail 0x0040A000 */
    cd_ebp_load(0x007B9046u, -0x14, 0x0040A000u);
}

void sub_007B904E(void) {
    /* GS cookie [edx - 0x1C] from [edx + 0xC], vtable 0x00843198, tail deleting destructor */
    cd_gs_cookie(0x007B904Eu, 0xC, -0x1C, 0x00843198u);
}

void sub_007B9070(void) {
    /* ecx = ebp + 0x2C; tail 0x0040A000 */
    cd_ebp_lea(0x007B9070u, 0x2C, 0x0040A000u);
}

void sub_007B9078(void) {
    /* ecx = ebp + 0x14; tail 0x0040A000 */
    cd_ebp_lea(0x007B9078u, 0x14, 0x0040A000u);
}

void sub_007B9080(void) {
    /* ecx = *(ebp - 0x10); tail 0x0040A000 */
    cd_ebp_load(0x007B9080u, -0x10, 0x0040A000u);
}

void sub_007B9088(void) {
    /* ecx = *(ebp - 0x18); tail 0x0040A000 */
    cd_ebp_load(0x007B9088u, -0x18, 0x0040A000u);
}

void sub_007B9090(void) {
    /* ecx = *(ebp - 0x14); tail 0x0063E070 */
    cd_ebp_load(0x007B9090u, -0x14, 0x0063E070u);
}

void sub_007B9098(void) {
    /* GS cookie [edx - 0x18] from [edx + 0xC], vtable 0x008431D4, tail deleting destructor */
    cd_gs_cookie(0x007B9098u, 0xC, -0x18, 0x008431D4u);
}

void sub_007B90C0(void) {
    /* ecx = *(ebp - 0x1C); tail 0x0040A000 */
    cd_ebp_load(0x007B90C0u, -0x1C, 0x0040A000u);
}
