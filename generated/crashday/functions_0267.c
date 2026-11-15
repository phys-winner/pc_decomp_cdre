#define RECOMP_GENERATED_CODE

#include "functions.h"
#include "crashday_thunks.h"

void sub_007BFEC0(void) {
    /* ecx = *(ebp - 0x10); tail 0x0046D430 */
    cd_ebp_load(0x007BFEC0u, -0x10, 0x0046D430u);
}

void sub_007BFEC8(void) {
    uint32_t _cf = 0;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x007BFEC8u);
    ecx = MEM32(ebp + (-0x10)); /* 0x007BFEC8: mov ecx, dword ptr [ebp - 0x10] */
    _flag_a = (uint32_t)(ecx); _flag_b = (uint32_t)(0x14u);
    _cf = (uint32_t)((uint32_t)(_flag_a + _flag_b) < (uint32_t)_flag_a);
    ecx = ecx + 0x14u; /* 0x007BFECB: add ecx, 0x14 */
    _flag_k = FK_ADD;
    RECOMP_ITAIL(0x005D6DF0u); { RECOMP_REGS_OUT(); return; }
}

void sub_007BFED3(void) {
    uint32_t _cf = 0;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x007BFED3u);
    ecx = MEM32(ebp + (-0x10)); /* 0x007BFED3: mov ecx, dword ptr [ebp - 0x10] */
    _flag_a = (uint32_t)(ecx); _flag_b = (uint32_t)(0x24u);
    _cf = (uint32_t)((uint32_t)(_flag_a + _flag_b) < (uint32_t)_flag_a);
    ecx = ecx + 0x24u; /* 0x007BFED6: add ecx, 0x24 */
    _flag_k = FK_ADD;
    RECOMP_ITAIL(0x005D6DF0u); { RECOMP_REGS_OUT(); return; }
}

void sub_007BFEDE(void) {
    uint32_t _cf = 0;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x007BFEDEu);
    ecx = MEM32(ebp + (-0x10)); /* 0x007BFEDE: mov ecx, dword ptr [ebp - 0x10] */
    _flag_a = (uint32_t)(ecx); _flag_b = (uint32_t)(0x68u);
    _cf = (uint32_t)((uint32_t)(_flag_a + _flag_b) < (uint32_t)_flag_a);
    ecx = ecx + 0x68u; /* 0x007BFEE1: add ecx, 0x68 */
    _flag_k = FK_ADD;
    RECOMP_ITAIL(0x005A3EE0u); { RECOMP_REGS_OUT(); return; }
}

void sub_007BFEE9(void) {
    /* ecx = *(ebp - 0x14); tail 0x0040A000 */
    cd_ebp_load(0x007BFEE9u, -0x14, 0x0040A000u);
}

void sub_007BFEF1(void) {
    /* ecx = *(ebp - 0x18); tail 0x0040A000 */
    cd_ebp_load(0x007BFEF1u, -0x18, 0x0040A000u);
}

void sub_007BFEF9(void) {
    /* ecx = *(ebp - 0x18); tail 0x0040A000 */
    cd_ebp_load(0x007BFEF9u, -0x18, 0x0040A000u);
}

void sub_007BFF01(void) {
    /* ecx = *(ebp - 0x14); tail 0x0040A000 */
    cd_ebp_load(0x007BFF01u, -0x14, 0x0040A000u);
}

void sub_007BFF09(void) {
    uint32_t _cf = 0;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x007BFF09u);
    ecx = MEM32(ebp + (-0x18)); /* 0x007BFF09: mov ecx, dword ptr [ebp - 0x18] */
    _flag_a = (uint32_t)(ecx); _flag_b = (uint32_t)(4);
    _cf = (uint32_t)((uint32_t)(_flag_a + _flag_b) < (uint32_t)_flag_a);
    ecx = ecx + 4; /* 0x007BFF0C: add ecx, 4 */
    _flag_k = FK_ADD;
    RECOMP_ITAIL(0x005DBAA0u); { RECOMP_REGS_OUT(); return; }
}

void sub_007BFF14(void) {
    uint32_t _cf = 0;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x007BFF14u);
    ecx = MEM32(ebp + (-0x18)); /* 0x007BFF14: mov ecx, dword ptr [ebp - 0x18] */
    _flag_a = (uint32_t)(ecx); _flag_b = (uint32_t)(4);
    _cf = (uint32_t)((uint32_t)(_flag_a + _flag_b) < (uint32_t)_flag_a);
    ecx = ecx + 4; /* 0x007BFF17: add ecx, 4 */
    _flag_k = FK_ADD;
    RECOMP_ITAIL(0x005DBAA0u); { RECOMP_REGS_OUT(); return; }
}

void sub_007BFF1F(void) {
    /* GS cookie [edx - 0x1C] from [edx + 0xC], vtable 0x00849958, tail deleting destructor */
    cd_gs_cookie(0x007BFF1Fu, 0xC, -0x1C, 0x00849958u);
}

void sub_007BFF40(void) {
    /* tail 0x0047AB20 */
    cd_tail(0x007BFF40u, 0x0047AB20u);
}

void sub_007BFF45(void) {
    /* ecx = *(ebp - 0x10); tail 0x00419790 */
    cd_ebp_load(0x007BFF45u, -0x10, 0x00419790u);
}

void sub_007BFF4D(void) {
    /* GS cookie [edx - 0xC] from [edx + 0xC], vtable 0x008499D0, tail deleting destructor */
    cd_gs_cookie(0x007BFF4Du, 0xC, -0xC, 0x008499D0u);
}

void sub_007BFF70(void) {
    /* ecx = *(ebp - 0x14); tail 0x0040A000 */
    cd_ebp_load(0x007BFF70u, -0x14, 0x0040A000u);
}

void sub_007BFF78(void) {
    /* ecx = *(ebp - 0x10); tail 0x0040A000 */
    cd_ebp_load(0x007BFF78u, -0x10, 0x0040A000u);
}

void sub_007BFF80(void) {
    /* ecx = *(ebp - 0x14); tail 0x0040A000 */
    cd_ebp_load(0x007BFF80u, -0x14, 0x0040A000u);
}

void sub_007BFF88(void) {
    /* ecx = *(ebp - 0x10); tail 0x0040A000 */
    cd_ebp_load(0x007BFF88u, -0x10, 0x0040A000u);
}

void sub_007BFF90(void) {
    /* GS cookie [edx - 0x24] from [edx + 0xC], vtable 0x00849A04, tail deleting destructor */
    cd_gs_cookie(0x007BFF90u, 0xC, -0x24, 0x00849A04u);
}

void sub_007BFFB0(void) {
    /* ecx = 0x00866008; tail 0x0040A000 */
    cd_ecx_set(0x007BFFB0u, 0x00866008u, 0x0040A000u);
}

void sub_007BFFBA(void) {
    /* ecx = 0x00866020; tail 0x0040A000 */
    cd_ecx_set(0x007BFFBAu, 0x00866020u, 0x0040A000u);
}

void sub_007BFFC4(void) {
    /* GS cookie [edx - 0x4] from [edx + 0xC], vtable 0x00849A48, tail deleting destructor */
    cd_gs_cookie(0x007BFFC4u, 0xC, -0x4, 0x00849A48u);
}

void sub_007BFFE0(void) {
    /* ecx = *(ebp - 0x10); tail 0x0040A000 */
    cd_ebp_load(0x007BFFE0u, -0x10, 0x0040A000u);
}

void sub_007BFFE8(void) {
    /* ecx = *(ebp - 0x14); tail 0x0040A000 */
    cd_ebp_load(0x007BFFE8u, -0x14, 0x0040A000u);
}

void sub_007BFFF0(void) {
    /* GS cookie [edx - 0x14] from [edx + 0xC], vtable 0x00849A7C, tail deleting destructor */
    cd_gs_cookie(0x007BFFF0u, 0xC, -0x14, 0x00849A7Cu);
}

void sub_007C0010(void) {
    /* ecx = ebp + 0xC; tail 0x0040A000 */
    cd_ebp_lea(0x007C0010u, 0xC, 0x0040A000u);
}

void sub_007C0018(void) {
    /* ecx = *(ebp - 0x14); tail 0x0040A000 */
    cd_ebp_load(0x007C0018u, -0x14, 0x0040A000u);
}

void sub_007C0020(void) {
    /* ecx = *(ebp - 0x10); tail 0x0040A000 */
    cd_ebp_load(0x007C0020u, -0x10, 0x0040A000u);
}

void sub_007C0028(void) {
    uint32_t _cf = 0;
    int _df = 1;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    uint32_t _itail_tgt = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x007C0028u);

L_007C0028:
    eax = MEM32(ebp + (-0x10)); /* 0x007C0028: mov eax, dword ptr [ebp - 0x10] */
    PUSH32(esp, eax); /* 0x007C002B: push eax */
    RECOMP_ICALL(MEM32(0x7CC694)); /* 0x007C002C: call dword ptr [0x7cc694] */
    RECOMP_FLAGS_IN();
    ecx = POP32_VAL(esp); /* 0x007C0032: pop ecx */
    RECOMP_FLAGS_OUT(); esp += 4; { RECOMP_REGS_OUT(); return; } /* 0x007C0033: ret  */
    RECOMP_REGS_OUT();
}

void sub_007C0034(void) {
    /* ecx = *(ebp - 0x14); tail 0x0040A000 */
    cd_ebp_load(0x007C0034u, -0x14, 0x0040A000u);
}

void sub_007C003C(void) {
    /* ecx = *(ebp - 0x18); tail 0x0040A000 */
    cd_ebp_load(0x007C003Cu, -0x18, 0x0040A000u);
}

void sub_007C0044(void) {
    /* ecx = *(ebp - 0x1C); tail 0x0040A000 */
    cd_ebp_load(0x007C0044u, -0x1C, 0x0040A000u);
}

void sub_007C004C(void) {
    /* GS cookie [edx - 0x20] from [edx + 0xC], vtable 0x00849AC0, tail deleting destructor */
    cd_gs_cookie(0x007C004Cu, 0xC, -0x20, 0x00849AC0u);
}

void sub_007C0070(void) {
    /* ecx = ebp + 0x50; tail 0x0040A000 */
    cd_ebp_lea(0x007C0070u, 0x50, 0x0040A000u);
}

void sub_007C0078(void) {
    /* ecx = ebp + 0x38; tail 0x0040A000 */
    cd_ebp_lea(0x007C0078u, 0x38, 0x0040A000u);
}

void sub_007C0080(void) {
    /* ecx = ebp + 0x20; tail 0x0040A000 */
    cd_ebp_lea(0x007C0080u, 0x20, 0x0040A000u);
}

void sub_007C0088(void) {
    /* ecx = *(ebp - 0x50); tail 0x0040A000 */
    cd_ebp_load(0x007C0088u, -0x50, 0x0040A000u);
}

void sub_007C0090(void) {
    /* ecx = *(ebp - 0x48); tail 0x0040A000 */
    cd_ebp_load(0x007C0090u, -0x48, 0x0040A000u);
}

void sub_007C0098(void) {
    /* ecx = ebp - 0x28; tail 0x0040A000 */
    cd_ebp_lea(0x007C0098u, -0x28, 0x0040A000u);
}

void sub_007C00A0(void) {
    /* ecx = *(ebp - 0x48); tail 0x0040A000 */
    cd_ebp_load(0x007C00A0u, -0x48, 0x0040A000u);
}

void sub_007C00A8(void) {
    /* ecx = *(ebp - 0x48); tail 0x0040A000 */
    cd_ebp_load(0x007C00A8u, -0x48, 0x0040A000u);
}

void sub_007C00B0(void) {
    /* ecx = *(ebp - 0x4C); tail 0x0040A000 */
    cd_ebp_load(0x007C00B0u, -0x4C, 0x0040A000u);
}

void sub_007C00B8(void) {
    /* ecx = *(ebp - 0x48); tail 0x0040A000 */
    cd_ebp_load(0x007C00B8u, -0x48, 0x0040A000u);
}

void sub_007C00C0(void) {
    /* ecx = *(ebp - 0x4C); tail 0x0040A000 */
    cd_ebp_load(0x007C00C0u, -0x4C, 0x0040A000u);
}

void sub_007C00C8(void) {
    /* ecx = ebp - 0x1C; tail 0x00429F40 */
    cd_ebp_lea(0x007C00C8u, -0x1C, 0x00429F40u);
}

void sub_007C00D0(void) {
    /* ecx = ebp - 0x68; tail 0x0040A000 */
    cd_ebp_lea(0x007C00D0u, -0x68, 0x0040A000u);
}

void sub_007C00D8(void) {
    /* ecx = ebp - 0x68; tail 0x0040A000 */
    cd_ebp_lea(0x007C00D8u, -0x68, 0x0040A000u);
}

void sub_007C00E0(void) {
    /* ecx = ebp - 0x28; tail 0x0040A000 */
    cd_ebp_lea(0x007C00E0u, -0x28, 0x0040A000u);
}

void sub_007C00E8(void) {
    /* ecx = ebp - 0x40; tail 0x0040A000 */
    cd_ebp_lea(0x007C00E8u, -0x40, 0x0040A000u);
}

void sub_007C00F0(void) {
    /* GS cookies [edx - 0x74] and [edx - 0x4] from [edx + 0xC], eax += 0, vtable 0x00849B20, tail deleting destructor */
    cd_gs_cookie2(0x007C00F0u, 0xC, -0x74, 0, -0x4, 0x00849B20u);
}

void sub_007C0120(void) {
    /* ecx = *(ebp - 0xB8); tail 0x0040A000 */
    cd_ebp_load(0x007C0120u, -0xB8, 0x0040A000u);
}

void sub_007C012B(void) {
    /* ecx = *(ebp - 0xBC); tail 0x0040A000 */
    cd_ebp_load(0x007C012Bu, -0xBC, 0x0040A000u);
}

void sub_007C0136(void) {
    /* ecx = *(ebp - 0xBC); tail 0x0040A000 */
    cd_ebp_load(0x007C0136u, -0xBC, 0x0040A000u);
}

void sub_007C0141(void) {
    /* ecx = *(ebp - 0xB8); tail 0x0040A000 */
    cd_ebp_load(0x007C0141u, -0xB8, 0x0040A000u);
}

void sub_007C014C(void) {
    /* ecx = *(ebp - 0xBC); tail 0x0040A000 */
    cd_ebp_load(0x007C014Cu, -0xBC, 0x0040A000u);
}

void sub_007C0157(void) {
    /* ecx = *(ebp - 0xB8); tail 0x0040A000 */
    cd_ebp_load(0x007C0157u, -0xB8, 0x0040A000u);
}

void sub_007C0162(void) {
    /* ecx = *(ebp - 0xBC); tail 0x0040A000 */
    cd_ebp_load(0x007C0162u, -0xBC, 0x0040A000u);
}

void sub_007C016D(void) {
    /* ecx = *(ebp - 0xB8); tail 0x0040A000 */
    cd_ebp_load(0x007C016Du, -0xB8, 0x0040A000u);
}

void sub_007C0178(void) {
    /* ecx = *(ebp - 0xBC); tail 0x0040A000 */
    cd_ebp_load(0x007C0178u, -0xBC, 0x0040A000u);
}

void sub_007C0183(void) {
    /* ecx = *(ebp - 0xB8); tail 0x0040A000 */
    cd_ebp_load(0x007C0183u, -0xB8, 0x0040A000u);
}

void sub_007C018E(void) {
    /* ecx = *(ebp - 0xBC); tail 0x0040A000 */
    cd_ebp_load(0x007C018Eu, -0xBC, 0x0040A000u);
}

void sub_007C0199(void) {
    /* ecx = *(ebp - 0xB8); tail 0x0040A000 */
    cd_ebp_load(0x007C0199u, -0xB8, 0x0040A000u);
}

void sub_007C01A4(void) {
    /* ecx = ebp - 0x28; tail 0x0040A000 */
    cd_ebp_lea(0x007C01A4u, -0x28, 0x0040A000u);
}

void sub_007C01AC(void) {
    /* ecx = *(ebp - 0xBC); tail 0x0040A000 */
    cd_ebp_load(0x007C01ACu, -0xBC, 0x0040A000u);
}

void sub_007C01B7(void) {
    /* ecx = *(ebp - 0xBC); tail 0x0040A000 */
    cd_ebp_load(0x007C01B7u, -0xBC, 0x0040A000u);
}

void sub_007C01C2(void) {
    /* ecx = ebp - 0x28; tail 0x0040A000 */
    cd_ebp_lea(0x007C01C2u, -0x28, 0x0040A000u);
}

void sub_007C01CA(void) {
    /* ecx = ebp - 0xB0; tail 0x0054E9F0 */
    cd_ebp_lea(0x007C01CAu, -0xB0, 0x0054E9F0u);
}

void sub_007C01D5(void) {
    /* ecx = *(ebp - 0xBC); tail 0x0040A000 */
    cd_ebp_load(0x007C01D5u, -0xBC, 0x0040A000u);
}

void sub_007C01E0(void) {
    /* ecx = *(ebp - 0xC4); tail 0x0040A000 */
    cd_ebp_load(0x007C01E0u, -0xC4, 0x0040A000u);
}

void sub_007C01EB(void) {
    /* ecx = ebp - 0x28; tail 0x0040A000 */
    cd_ebp_lea(0x007C01EBu, -0x28, 0x0040A000u);
}

void sub_007C01F3(void) {
    /* ecx = ebp - 0x40; tail 0x0040A000 */
    cd_ebp_lea(0x007C01F3u, -0x40, 0x0040A000u);
}

void sub_007C01FB(void) {
    /* GS cookies [edx - 0xCC] and [edx - 0x4] from [edx + 0xC], eax += 0, vtable 0x00849BC8, tail deleting destructor */
    cd_gs_cookie2(0x007C01FBu, 0xC, -0xCC, 0, -0x4, 0x00849BC8u);
}

void sub_007C0230(void) {
    /* ecx = ebp - 0x28; tail 0x0040A000 */
    cd_ebp_lea(0x007C0230u, -0x28, 0x0040A000u);
}

void sub_007C0238(void) {
    /* ecx = *(ebp - 0x2C); tail 0x0040A000 */
    cd_ebp_load(0x007C0238u, -0x2C, 0x0040A000u);
}

void sub_007C0240(void) {
    /* ecx = *(ebp - 0x2C); tail 0x0040A000 */
    cd_ebp_load(0x007C0240u, -0x2C, 0x0040A000u);
}

void sub_007C0248(void) {
    /* ecx = *(ebp - 0x30); tail 0x0040A000 */
    cd_ebp_load(0x007C0248u, -0x30, 0x0040A000u);
}

void sub_007C0250(void) {
    /* GS cookies [edx - 0x2C] and [edx - 0x4] from [edx + 0xC], eax += 0, vtable 0x00849C98, tail deleting destructor */
    cd_gs_cookie2(0x007C0250u, 0xC, -0x2C, 0, -0x4, 0x00849C98u);
}

void sub_007C0280(void) {
    /* ecx = *(ebp - 0x178); tail 0x0040A000 */
    cd_ebp_load(0x007C0280u, -0x178, 0x0040A000u);
}

void sub_007C028B(void) {
    /* ecx = *(ebp - 0x17C); tail 0x0040A000 */
    cd_ebp_load(0x007C028Bu, -0x17C, 0x0040A000u);
}

void sub_007C0296(void) {
    /* ecx = *(ebp - 0x17C); tail 0x0040A000 */
    cd_ebp_load(0x007C0296u, -0x17C, 0x0040A000u);
}

void sub_007C02A1(void) {
    /* ecx = *(ebp - 0x178); tail 0x0040A000 */
    cd_ebp_load(0x007C02A1u, -0x178, 0x0040A000u);
}

void sub_007C02AC(void) {
    /* ecx = *(ebp - 0x17C); tail 0x0040A000 */
    cd_ebp_load(0x007C02ACu, -0x17C, 0x0040A000u);
}

void sub_007C02B7(void) {
    /* ecx = *(ebp - 0x178); tail 0x0040A000 */
    cd_ebp_load(0x007C02B7u, -0x178, 0x0040A000u);
}

void sub_007C02C2(void) {
    /* ecx = ebp - 0x158; tail 0x0054F150 */
    cd_ebp_lea(0x007C02C2u, -0x158, 0x0054F150u);
}

void sub_007C02CD(void) {
    /* ecx = ebp - 0x170; tail 0x0040A000 */
    cd_ebp_lea(0x007C02CDu, -0x170, 0x0040A000u);
}

void sub_007C02D8(void) {
    /* ecx = *(ebp - 0x17C); tail 0x0040A000 */
    cd_ebp_load(0x007C02D8u, -0x17C, 0x0040A000u);
}

void sub_007C02E3(void) {
    /* ecx = *(ebp - 0x178); tail 0x0040A000 */
    cd_ebp_load(0x007C02E3u, -0x178, 0x0040A000u);
}

void sub_007C02EE(void) {
    /* ecx = *(ebp - 0x174); tail 0x0040A000 */
    cd_ebp_load(0x007C02EEu, -0x174, 0x0040A000u);
}

void sub_007C02F9(void) {
    /* ecx = *(ebp - 0x174); tail 0x0040A000 */
    cd_ebp_load(0x007C02F9u, -0x174, 0x0040A000u);
}

void sub_007C0304(void) {
    /* ecx = *(ebp - 0x17C); tail 0x0040A000 */
    cd_ebp_load(0x007C0304u, -0x17C, 0x0040A000u);
}

void sub_007C030F(void) {
    /* GS cookies [edx - 0x180] and [edx - 0x8] from [edx - 0x17C], eax += 0xC, vtable 0x00849CE0, tail deleting destructor */
    cd_gs_cookie2(0x007C030Fu, -0x17C, -0x180, 0xC, -0x8, 0x00849CE0u);
}

void sub_007C0340(void) {
    /* ecx = *(ebp - 0x174); tail 0x0040A000 */
    cd_ebp_load(0x007C0340u, -0x174, 0x0040A000u);
}

void sub_007C034B(void) {
    /* ecx = *(ebp - 0x178); tail 0x0040A000 */
    cd_ebp_load(0x007C034Bu, -0x178, 0x0040A000u);
}

void sub_007C0356(void) {
    /* ecx = *(ebp - 0x178); tail 0x0040A000 */
    cd_ebp_load(0x007C0356u, -0x178, 0x0040A000u);
}

void sub_007C0361(void) {
    /* ecx = *(ebp - 0x174); tail 0x0040A000 */
    cd_ebp_load(0x007C0361u, -0x174, 0x0040A000u);
}

void sub_007C036C(void) {
    /* ecx = *(ebp - 0x178); tail 0x0040A000 */
    cd_ebp_load(0x007C036Cu, -0x178, 0x0040A000u);
}

void sub_007C0377(void) {
    /* ecx = *(ebp - 0x174); tail 0x0040A000 */
    cd_ebp_load(0x007C0377u, -0x174, 0x0040A000u);
}

void sub_007C0382(void) {
    /* ecx = ebp - 0x158; tail 0x0054F150 */
    cd_ebp_lea(0x007C0382u, -0x158, 0x0054F150u);
}

void sub_007C038D(void) {
    /* ecx = ebp - 0x170; tail 0x0040A000 */
    cd_ebp_lea(0x007C038Du, -0x170, 0x0040A000u);
}

void sub_007C0398(void) {
    /* ecx = *(ebp - 0x178); tail 0x0040A000 */
    cd_ebp_load(0x007C0398u, -0x178, 0x0040A000u);
}
