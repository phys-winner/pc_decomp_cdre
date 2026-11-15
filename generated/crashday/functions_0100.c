#define RECOMP_GENERATED_CODE

#include "functions.h"
#include "crashday_thunks.h"

void sub_0078BA88(void) {
    /* ecx = *(ebp - 0x30); tail 0x0040A000 */
    cd_ebp_load(0x0078BA88u, -0x30, 0x0040A000u);
}

void sub_0078BA90(void) {
    /* ecx = *(ebp - 0x2C); tail 0x0040A000 */
    cd_ebp_load(0x0078BA90u, -0x2C, 0x0040A000u);
}

void sub_0078BA98(void) {
    /* ecx = *(ebp - 0x2C); tail 0x0040A000 */
    cd_ebp_load(0x0078BA98u, -0x2C, 0x0040A000u);
}

void sub_0078BAA0(void) {
    /* ecx = *(ebp - 0x30); tail 0x0040A000 */
    cd_ebp_load(0x0078BAA0u, -0x30, 0x0040A000u);
}

void sub_0078BAA8(void) {
    /* ecx = *(ebp - 0x2C); tail 0x0040A000 */
    cd_ebp_load(0x0078BAA8u, -0x2C, 0x0040A000u);
}

void sub_0078BAB0(void) {
    /* ecx = *(ebp - 0x30); tail 0x0040A000 */
    cd_ebp_load(0x0078BAB0u, -0x30, 0x0040A000u);
}

void sub_0078BAB8(void) {
    uint32_t _cf = 0;
    int _df = 1;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    uint32_t _itail_tgt = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x0078BAB8u);

L_0078BAB8:
    eax = MEM32(ebp + (-0x2C)); /* 0x0078BAB8: mov eax, dword ptr [ebp - 0x2c] */
    PUSH32(esp, eax); /* 0x0078BABB: push eax */
    RECOMP_ICALL(MEM32(0x7CC694)); /* 0x0078BABC: call dword ptr [0x7cc694] */
    RECOMP_FLAGS_IN();
    ecx = POP32_VAL(esp); /* 0x0078BAC2: pop ecx */
    RECOMP_FLAGS_OUT(); esp += 4; { RECOMP_REGS_OUT(); return; } /* 0x0078BAC3: ret  */
    RECOMP_REGS_OUT();
}

void sub_0078BAC4(void) {
    uint32_t _cf = 0;
    int _df = 1;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    uint32_t _itail_tgt = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x0078BAC4u);

L_0078BAC4:
    eax = MEM32(ebp + (-0x2C)); /* 0x0078BAC4: mov eax, dword ptr [ebp - 0x2c] */
    PUSH32(esp, eax); /* 0x0078BAC7: push eax */
    RECOMP_ICALL(MEM32(0x7CC694)); /* 0x0078BAC8: call dword ptr [0x7cc694] */
    RECOMP_FLAGS_IN();
    ecx = POP32_VAL(esp); /* 0x0078BACE: pop ecx */
    RECOMP_FLAGS_OUT(); esp += 4; { RECOMP_REGS_OUT(); return; } /* 0x0078BACF: ret  */
    RECOMP_REGS_OUT();
}

void sub_0078BAD0(void) {
    uint32_t _cf = 0;
    int _df = 1;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    uint32_t _itail_tgt = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x0078BAD0u);

L_0078BAD0:
    eax = MEM32(ebp + (-0x2C)); /* 0x0078BAD0: mov eax, dword ptr [ebp - 0x2c] */
    PUSH32(esp, eax); /* 0x0078BAD3: push eax */
    RECOMP_ICALL(MEM32(0x7CC694)); /* 0x0078BAD4: call dword ptr [0x7cc694] */
    RECOMP_FLAGS_IN();
    ecx = POP32_VAL(esp); /* 0x0078BADA: pop ecx */
    RECOMP_FLAGS_OUT(); esp += 4; { RECOMP_REGS_OUT(); return; } /* 0x0078BADB: ret  */
    RECOMP_REGS_OUT();
}

void sub_0078BADC(void) {
    /* ecx = ebp - 0x28; tail 0x0040A000 */
    cd_ebp_lea(0x0078BADCu, -0x28, 0x0040A000u);
}

void sub_0078BAE4(void) {
    /* GS cookies [edx - 0x3C] and [edx - 0x4] from [edx + 0xC], eax += 0, vtable 0x00816D18, tail deleting destructor */
    cd_gs_cookie2(0x0078BAE4u, 0xC, -0x3C, 0, -0x4, 0x00816D18u);
}

void sub_0078BB10(void) {
    /* ecx = *(ebp - 0x10); tail 0x0040A000 */
    cd_ebp_load(0x0078BB10u, -0x10, 0x0040A000u);
}

void sub_0078BB18(void) {
    /* ecx = *(ebp - 0x14); tail 0x0040A000 */
    cd_ebp_load(0x0078BB18u, -0x14, 0x0040A000u);
}

void sub_0078BB20(void) {
    uint32_t _cf = 0;
    int _df = 1;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    uint32_t _itail_tgt = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x0078BB20u);

L_0078BB20:
    eax = MEM32(ebp + (-0x14)); /* 0x0078BB20: mov eax, dword ptr [ebp - 0x14] */
    PUSH32(esp, eax); /* 0x0078BB23: push eax */
    RECOMP_ICALL(MEM32(0x7CC694)); /* 0x0078BB24: call dword ptr [0x7cc694] */
    RECOMP_FLAGS_IN();
    ecx = POP32_VAL(esp); /* 0x0078BB2A: pop ecx */
    RECOMP_FLAGS_OUT(); esp += 4; { RECOMP_REGS_OUT(); return; } /* 0x0078BB2B: ret  */
    RECOMP_REGS_OUT();
}

void sub_0078BB2C(void) {
    /* GS cookie [edx - 0xC] from [edx + 0xC], vtable 0x00816D98, tail deleting destructor */
    cd_gs_cookie(0x0078BB2Cu, 0xC, -0xC, 0x00816D98u);
}

void sub_0078BB50(void) {
    /* ecx = *(ebp - 0x10); tail 0x0040A000 */
    cd_ebp_load(0x0078BB50u, -0x10, 0x0040A000u);
}

void sub_0078BB58(void) {
    /* ecx = *(ebp - 0x14); tail 0x0040A000 */
    cd_ebp_load(0x0078BB58u, -0x14, 0x0040A000u);
}

void sub_0078BB60(void) {
    uint32_t _cf = 0;
    int _df = 1;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    uint32_t _itail_tgt = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x0078BB60u);

L_0078BB60:
    eax = MEM32(ebp + (-0x14)); /* 0x0078BB60: mov eax, dword ptr [ebp - 0x14] */
    PUSH32(esp, eax); /* 0x0078BB63: push eax */
    RECOMP_ICALL(MEM32(0x7CC694)); /* 0x0078BB64: call dword ptr [0x7cc694] */
    RECOMP_FLAGS_IN();
    ecx = POP32_VAL(esp); /* 0x0078BB6A: pop ecx */
    RECOMP_FLAGS_OUT(); esp += 4; { RECOMP_REGS_OUT(); return; } /* 0x0078BB6B: ret  */
    RECOMP_REGS_OUT();
}

void sub_0078BB6C(void) {
    /* GS cookie [edx - 0x10] from [edx + 0xC], vtable 0x00816DD4, tail deleting destructor */
    cd_gs_cookie(0x0078BB6Cu, 0xC, -0x10, 0x00816DD4u);
}

void sub_0078BB90(void) {
    /* ecx = *(ebp - 0x30); tail 0x0040A000 */
    cd_ebp_load(0x0078BB90u, -0x30, 0x0040A000u);
}

void sub_0078BB98(void) {
    /* ecx = *(ebp - 0x34); tail 0x0040A000 */
    cd_ebp_load(0x0078BB98u, -0x34, 0x0040A000u);
}

void sub_0078BBA0(void) {
    /* ecx = ebp - 0x2C; tail 0x0040A000 */
    cd_ebp_lea(0x0078BBA0u, -0x2C, 0x0040A000u);
}

void sub_0078BBA8(void) {
    /* GS cookies [edx - 0x38] and [edx - 0x8] from [edx - 0x34], eax += 0x8, vtable 0x00816E10, tail deleting destructor */
    cd_gs_cookie2(0x0078BBA8u, -0x34, -0x38, 0x8, -0x8, 0x00816E10u);
}

void sub_0078BBD0(void) {
    /* ecx = ebp + 0x8; tail 0x0040A000 */
    cd_ebp_lea(0x0078BBD0u, 0x8, 0x0040A000u);
}

void sub_0078BBD8(void) {
    /* ecx = ebp - 0x28; tail 0x0040A000 */
    cd_ebp_lea(0x0078BBD8u, -0x28, 0x0040A000u);
}

void sub_0078BBE0(void) {
    /* ecx = *(ebp - 0x30); tail 0x0040A000 */
    cd_ebp_load(0x0078BBE0u, -0x30, 0x0040A000u);
}

void sub_0078BBE8(void) {
    /* ecx = *(ebp - 0x34); tail 0x0040A000 */
    cd_ebp_load(0x0078BBE8u, -0x34, 0x0040A000u);
}

void sub_0078BBF0(void) {
    /* ecx = *(ebp - 0x2C); tail 0x0040A000 */
    cd_ebp_load(0x0078BBF0u, -0x2C, 0x0040A000u);
}

void sub_0078BBF8(void) {
    /* ecx = *(ebp - 0x38); tail 0x0040A000 */
    cd_ebp_load(0x0078BBF8u, -0x38, 0x0040A000u);
}

void sub_0078BC00(void) {
    /* GS cookies [edx - 0x3C] and [edx - 0x4] from [edx + 0xC], eax += 0, vtable 0x00816E4C, tail deleting destructor */
    cd_gs_cookie2(0x0078BC00u, 0xC, -0x3C, 0, -0x4, 0x00816E4Cu);
}

void sub_0078BC30(void) {
    /* ecx = ebp + 0x10; tail 0x0040A000 */
    cd_ebp_lea(0x0078BC30u, 0x10, 0x0040A000u);
}

void sub_0078BC38(void) {
    /* ecx = *(ebp - 0x18); tail 0x0040A000 */
    cd_ebp_load(0x0078BC38u, -0x18, 0x0040A000u);
}

void sub_0078BC40(void) {
    /* ecx = *(ebp - 0x10); tail 0x0040A000 */
    cd_ebp_load(0x0078BC40u, -0x10, 0x0040A000u);
}

void sub_0078BC48(void) {
    /* ecx = *(ebp - 0x14); tail 0x0040A000 */
    cd_ebp_load(0x0078BC48u, -0x14, 0x0040A000u);
}

void sub_0078BC50(void) {
    /* ecx = *(ebp - 0x1C); tail 0x0040A000 */
    cd_ebp_load(0x0078BC50u, -0x1C, 0x0040A000u);
}

void sub_0078BC58(void) {
    /* GS cookie [edx - 0x1C] from [edx + 0xC], vtable 0x00816EA0, tail deleting destructor */
    cd_gs_cookie(0x0078BC58u, 0xC, -0x1C, 0x00816EA0u);
}

void sub_0078BC80(void) {
    /* ecx = *(ebp - 0x2B8); tail 0x0040A000 */
    cd_ebp_load(0x0078BC80u, -0x2B8, 0x0040A000u);
}

void sub_0078BC8B(void) {
    /* ecx = *(ebp - 0x2C0); tail 0x0040A000 */
    cd_ebp_load(0x0078BC8Bu, -0x2C0, 0x0040A000u);
}

void sub_0078BC96(void) {
    /* ecx = ebp - 0x29C; tail 0x0040A000 */
    cd_ebp_lea(0x0078BC96u, -0x29C, 0x0040A000u);
}

void sub_0078BCA1(void) {
    /* ecx = ebp - 0x254; tail 0x0040A000 */
    cd_ebp_lea(0x0078BCA1u, -0x254, 0x0040A000u);
}

void sub_0078BCAC(void) {
    /* ecx = ebp - 0x26C; tail 0x0040A000 */
    cd_ebp_lea(0x0078BCACu, -0x26C, 0x0040A000u);
}

void sub_0078BCB7(void) {
    /* ecx = ebp - 0x23C; tail 0x0040A000 */
    cd_ebp_lea(0x0078BCB7u, -0x23C, 0x0040A000u);
}

void sub_0078BCC2(void) {
    /* ecx = ebp - 0x1DC; tail 0x0040A000 */
    cd_ebp_lea(0x0078BCC2u, -0x1DC, 0x0040A000u);
}

void sub_0078BCCD(void) {
    /* ecx = ebp - 0x164; tail 0x0040A000 */
    cd_ebp_lea(0x0078BCCDu, -0x164, 0x0040A000u);
}

void sub_0078BCD8(void) {
    /* ecx = ebp - 0x224; tail 0x0040A000 */
    cd_ebp_lea(0x0078BCD8u, -0x224, 0x0040A000u);
}

void sub_0078BCE3(void) {
    /* ecx = ebp - 0x17C; tail 0x0040A000 */
    cd_ebp_lea(0x0078BCE3u, -0x17C, 0x0040A000u);
}

void sub_0078BCEE(void) {
    /* ecx = ebp - 0x194; tail 0x0040A000 */
    cd_ebp_lea(0x0078BCEEu, -0x194, 0x0040A000u);
}

void sub_0078BCF9(void) {
    /* ecx = ebp - 0x1AC; tail 0x0040A000 */
    cd_ebp_lea(0x0078BCF9u, -0x1AC, 0x0040A000u);
}

void sub_0078BD04(void) {
    /* ecx = ebp - 0x1C4; tail 0x0040A000 */
    cd_ebp_lea(0x0078BD04u, -0x1C4, 0x0040A000u);
}

void sub_0078BD0F(void) {
    /* ecx = ebp - 0x20C; tail 0x0040A000 */
    cd_ebp_lea(0x0078BD0Fu, -0x20C, 0x0040A000u);
}

void sub_0078BD1A(void) {
    /* ecx = ebp - 0x134; tail 0x0040A000 */
    cd_ebp_lea(0x0078BD1Au, -0x134, 0x0040A000u);
}

void sub_0078BD25(void) {
    /* ecx = ebp - 0x14C; tail 0x0040A000 */
    cd_ebp_lea(0x0078BD25u, -0x14C, 0x0040A000u);
}

void sub_0078BD30(void) {
    /* ecx = ebp - 0x104; tail 0x0040A000 */
    cd_ebp_lea(0x0078BD30u, -0x104, 0x0040A000u);
}

void sub_0078BD3B(void) {
    /* ecx = *(ebp - 0x2B8); tail 0x0040A000 */
    cd_ebp_load(0x0078BD3Bu, -0x2B8, 0x0040A000u);
}

void sub_0078BD46(void) {
    /* ecx = *(ebp - 0x2C0); tail 0x0040A000 */
    cd_ebp_load(0x0078BD46u, -0x2C0, 0x0040A000u);
}

void sub_0078BD51(void) {
    /* ecx = ebp - 0x2B4; tail 0x00429F40 */
    cd_ebp_lea(0x0078BD51u, -0x2B4, 0x00429F40u);
}

void sub_0078BD5C(void) {
    /* ecx = *(ebp - 0x2B8); tail 0x0040A000 */
    cd_ebp_load(0x0078BD5Cu, -0x2B8, 0x0040A000u);
}

void sub_0078BD67(void) {
    /* ecx = *(ebp - 0x2C0); tail 0x0040A000 */
    cd_ebp_load(0x0078BD67u, -0x2C0, 0x0040A000u);
}

void sub_0078BD72(void) {
    /* ecx = *(ebp - 0x2E4); tail 0x0040A000 */
    cd_ebp_load(0x0078BD72u, -0x2E4, 0x0040A000u);
}

void sub_0078BD7D(void) {
    /* ecx = *(ebp - 0x2B8); tail 0x0040A000 */
    cd_ebp_load(0x0078BD7Du, -0x2B8, 0x0040A000u);
}

void sub_0078BD88(void) {
    /* ecx = *(ebp - 0x2C0); tail 0x0040A000 */
    cd_ebp_load(0x0078BD88u, -0x2C0, 0x0040A000u);
}

void sub_0078BD93(void) {
    /* ecx = *(ebp - 0x2E4); tail 0x0040A000 */
    cd_ebp_load(0x0078BD93u, -0x2E4, 0x0040A000u);
}

void sub_0078BD9E(void) {
    /* ecx = *(ebp - 0x2B8); tail 0x0040A000 */
    cd_ebp_load(0x0078BD9Eu, -0x2B8, 0x0040A000u);
}

void sub_0078BDA9(void) {
    /* ecx = *(ebp - 0x2C0); tail 0x0040A000 */
    cd_ebp_load(0x0078BDA9u, -0x2C0, 0x0040A000u);
}

void sub_0078BDB4(void) {
    /* ecx = *(ebp - 0x2E4); tail 0x0040A000 */
    cd_ebp_load(0x0078BDB4u, -0x2E4, 0x0040A000u);
}

void sub_0078BDBF(void) {
    /* ecx = *(ebp - 0x2B8); tail 0x0040A000 */
    cd_ebp_load(0x0078BDBFu, -0x2B8, 0x0040A000u);
}

void sub_0078BDCA(void) {
    /* ecx = *(ebp - 0x2C0); tail 0x0040A000 */
    cd_ebp_load(0x0078BDCAu, -0x2C0, 0x0040A000u);
}

void sub_0078BDD5(void) {
    /* ecx = *(ebp - 0x2E4); tail 0x0040A000 */
    cd_ebp_load(0x0078BDD5u, -0x2E4, 0x0040A000u);
}

void sub_0078BDE0(void) {
    /* ecx = *(ebp - 0x2B8); tail 0x0040A000 */
    cd_ebp_load(0x0078BDE0u, -0x2B8, 0x0040A000u);
}

void sub_0078BDEB(void) {
    /* ecx = *(ebp - 0x2C0); tail 0x0040A000 */
    cd_ebp_load(0x0078BDEBu, -0x2C0, 0x0040A000u);
}

void sub_0078BDF6(void) {
    /* ecx = *(ebp - 0x2E4); tail 0x0040A000 */
    cd_ebp_load(0x0078BDF6u, -0x2E4, 0x0040A000u);
}

void sub_0078BE01(void) {
    /* ecx = *(ebp - 0x2B8); tail 0x0040A000 */
    cd_ebp_load(0x0078BE01u, -0x2B8, 0x0040A000u);
}

void sub_0078BE0C(void) {
    /* ecx = *(ebp - 0x2C0); tail 0x0040A000 */
    cd_ebp_load(0x0078BE0Cu, -0x2C0, 0x0040A000u);
}

void sub_0078BE17(void) {
    /* ecx = *(ebp - 0x2E4); tail 0x0040A000 */
    cd_ebp_load(0x0078BE17u, -0x2E4, 0x0040A000u);
}

void sub_0078BE22(void) {
    /* ecx = *(ebp - 0x2B8); tail 0x0040A000 */
    cd_ebp_load(0x0078BE22u, -0x2B8, 0x0040A000u);
}

void sub_0078BE2D(void) {
    /* ecx = *(ebp - 0x2C0); tail 0x0040A000 */
    cd_ebp_load(0x0078BE2Du, -0x2C0, 0x0040A000u);
}

void sub_0078BE38(void) {
    /* ecx = *(ebp - 0x2E4); tail 0x0040A000 */
    cd_ebp_load(0x0078BE38u, -0x2E4, 0x0040A000u);
}

void sub_0078BE43(void) {
    /* ecx = ebp - 0xBC; tail 0x0040A000 */
    cd_ebp_lea(0x0078BE43u, -0xBC, 0x0040A000u);
}

void sub_0078BE4E(void) {
    /* ecx = ebp - 0x284; tail 0x0040A000 */
    cd_ebp_lea(0x0078BE4Eu, -0x284, 0x0040A000u);
}

void sub_0078BE59(void) {
    /* ecx = ebp - 0xD4; tail 0x0040A000 */
    cd_ebp_lea(0x0078BE59u, -0xD4, 0x0040A000u);
}

void sub_0078BE64(void) {
    /* ecx = *(ebp - 0x2D8); tail 0x0040A000 */
    cd_ebp_load(0x0078BE64u, -0x2D8, 0x0040A000u);
}

void sub_0078BE6F(void) {
    /* ecx = *(ebp - 0x2EC); tail 0x0040A000 */
    cd_ebp_load(0x0078BE6Fu, -0x2EC, 0x0040A000u);
}

void sub_0078BE7A(void) {
    /* ecx = *(ebp - 0x2EC); tail 0x0040A000 */
    cd_ebp_load(0x0078BE7Au, -0x2EC, 0x0040A000u);
}

void sub_0078BE85(void) {
    /* ecx = *(ebp - 0x2D8); tail 0x0040A000 */
    cd_ebp_load(0x0078BE85u, -0x2D8, 0x0040A000u);
}

void sub_0078BE90(void) {
    /* ecx = *(ebp - 0x2EC); tail 0x0040A000 */
    cd_ebp_load(0x0078BE90u, -0x2EC, 0x0040A000u);
}

void sub_0078BE9B(void) {
    /* ecx = *(ebp - 0x2D8); tail 0x0040A000 */
    cd_ebp_load(0x0078BE9Bu, -0x2D8, 0x0040A000u);
}

void sub_0078BEA6(void) {
    /* ecx = *(ebp - 0x2EC); tail 0x0040A000 */
    cd_ebp_load(0x0078BEA6u, -0x2EC, 0x0040A000u);
}

void sub_0078BEB1(void) {
    /* ecx = *(ebp - 0x2D8); tail 0x0040A000 */
    cd_ebp_load(0x0078BEB1u, -0x2D8, 0x0040A000u);
}

void sub_0078BEBC(void) {
    /* ecx = *(ebp - 0x2EC); tail 0x0040A000 */
    cd_ebp_load(0x0078BEBCu, -0x2EC, 0x0040A000u);
}

void sub_0078BEC7(void) {
    /* ecx = *(ebp - 0x2D8); tail 0x0040A000 */
    cd_ebp_load(0x0078BEC7u, -0x2D8, 0x0040A000u);
}

void sub_0078BED2(void) {
    /* ecx = *(ebp - 0x2EC); tail 0x0040A000 */
    cd_ebp_load(0x0078BED2u, -0x2EC, 0x0040A000u);
}

void sub_0078BEDD(void) {
    /* ecx = *(ebp - 0x2D8); tail 0x0040A000 */
    cd_ebp_load(0x0078BEDDu, -0x2D8, 0x0040A000u);
}

void sub_0078BEE8(void) {
    /* ecx = *(ebp - 0x2EC); tail 0x0040A000 */
    cd_ebp_load(0x0078BEE8u, -0x2EC, 0x0040A000u);
}

void sub_0078BEF3(void) {
    /* ecx = *(ebp - 0x2D8); tail 0x0040A000 */
    cd_ebp_load(0x0078BEF3u, -0x2D8, 0x0040A000u);
}

void sub_0078BEFE(void) {
    /* ecx = *(ebp - 0x2EC); tail 0x0040A000 */
    cd_ebp_load(0x0078BEFEu, -0x2EC, 0x0040A000u);
}

void sub_0078BF09(void) {
    /* ecx = *(ebp - 0x2D8); tail 0x0040A000 */
    cd_ebp_load(0x0078BF09u, -0x2D8, 0x0040A000u);
}

void sub_0078BF14(void) {
    /* ecx = *(ebp - 0x2EC); tail 0x0040A000 */
    cd_ebp_load(0x0078BF14u, -0x2EC, 0x0040A000u);
}

void sub_0078BF1F(void) {
    /* ecx = *(ebp - 0x2D8); tail 0x0040A000 */
    cd_ebp_load(0x0078BF1Fu, -0x2D8, 0x0040A000u);
}

void sub_0078BF2A(void) {
    /* ecx = *(ebp - 0x2EC); tail 0x0040A000 */
    cd_ebp_load(0x0078BF2Au, -0x2EC, 0x0040A000u);
}

void sub_0078BF35(void) {
    /* ecx = *(ebp - 0x2D8); tail 0x0040A000 */
    cd_ebp_load(0x0078BF35u, -0x2D8, 0x0040A000u);
}
