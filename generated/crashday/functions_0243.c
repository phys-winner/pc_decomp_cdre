#define RECOMP_GENERATED_CODE

#include "functions.h"
#include "crashday_thunks.h"

void sub_007B78D4(void) {
    /* ecx = ebp - 0xB8; tail 0x0040A000 */
    cd_ebp_lea(0x007B78D4u, -0xB8, 0x0040A000u);
}

void sub_007B78DF(void) {
    /* ecx = ebp - 0xE8; tail 0x0040A000 */
    cd_ebp_lea(0x007B78DFu, -0xE8, 0x0040A000u);
}

void sub_007B78EA(void) {
    /* ecx = ebp - 0x58; tail 0x0040A000 */
    cd_ebp_lea(0x007B78EAu, -0x58, 0x0040A000u);
}

void sub_007B78F2(void) {
    /* ecx = ebp - 0xA0; tail 0x0040A000 */
    cd_ebp_lea(0x007B78F2u, -0xA0, 0x0040A000u);
}

void sub_007B78FD(void) {
    /* ecx = ebp - 0xB8; tail 0x0040A000 */
    cd_ebp_lea(0x007B78FDu, -0xB8, 0x0040A000u);
}

void sub_007B7908(void) {
    /* ecx = ebp - 0xA0; tail 0x0040A000 */
    cd_ebp_lea(0x007B7908u, -0xA0, 0x0040A000u);
}

void sub_007B7913(void) {
    /* ecx = ebp - 0x58; tail 0x0040A000 */
    cd_ebp_lea(0x007B7913u, -0x58, 0x0040A000u);
}

void sub_007B791B(void) {
    /* tail 0x00409980 */
    cd_tail(0x007B791Bu, 0x00409980u);
}

void sub_007B7920(void) {
    /* GS cookies [edx - 0x13C] and [edx - 0x4] from [edx + 0xC], eax += 0, vtable 0x00841378, tail deleting destructor */
    cd_gs_cookie2(0x007B7920u, 0xC, -0x13C, 0, -0x4, 0x00841378u);
}

void sub_007B7950(void) {
    /* ecx = 0x00865E38; tail 0x0061DF60 */
    cd_ecx_set(0x007B7950u, 0x00865E38u, 0x0061DF60u);
}

void sub_007B795A(void) {
    /* ecx = 0x00865E44; tail 0x00419790 */
    cd_ecx_set(0x007B795Au, 0x00865E44u, 0x00419790u);
}

void sub_007B7964(void) {
    /* GS cookie [edx - 0x4] from [edx + 0xC], vtable 0x00841438, tail deleting destructor */
    cd_gs_cookie(0x007B7964u, 0xC, -0x4, 0x00841438u);
}

void sub_007B7980(void) {
    /* ecx = 0x00865E38; tail 0x0061DF60 */
    cd_ecx_set(0x007B7980u, 0x00865E38u, 0x0061DF60u);
}

void sub_007B798A(void) {
    /* ecx = 0x00865E44; tail 0x00419790 */
    cd_ecx_set(0x007B798Au, 0x00865E44u, 0x00419790u);
}

void sub_007B7994(void) {
    /* GS cookie [edx - 0x8] from [edx + 0xC], vtable 0x0084146C, tail deleting destructor */
    cd_gs_cookie(0x007B7994u, 0xC, -0x8, 0x0084146Cu);
}

void sub_007B79B0(void) {
    /* ecx = ebp - 0x58; tail 0x00419790 */
    cd_ebp_lea(0x007B79B0u, -0x58, 0x00419790u);
}

void sub_007B79B8(void) {
    /* GS cookies [edx - 0x58] and [edx - 0x4] from [edx + 0xC], eax += 0, vtable 0x008414A0, tail deleting destructor */
    cd_gs_cookie2(0x007B79B8u, 0xC, -0x58, 0, -0x4, 0x008414A0u);
}

void sub_007B79E0(void) {
    /* ecx = 0x00865E68; tail 0x0061DF60 */
    cd_ecx_set(0x007B79E0u, 0x00865E68u, 0x0061DF60u);
}

void sub_007B79EA(void) {
    /* ecx = 0x00865E74; tail 0x00419790 */
    cd_ecx_set(0x007B79EAu, 0x00865E74u, 0x00419790u);
}

void sub_007B79F4(void) {
    /* GS cookie [edx - 0x4] from [edx + 0xC], vtable 0x008414CC, tail deleting destructor */
    cd_gs_cookie(0x007B79F4u, 0xC, -0x4, 0x008414CCu);
}

void sub_007B7A10(void) {
    /* ecx = 0x00865E68; tail 0x0061DF60 */
    cd_ecx_set(0x007B7A10u, 0x00865E68u, 0x0061DF60u);
}

void sub_007B7A1A(void) {
    /* ecx = 0x00865E74; tail 0x00419790 */
    cd_ecx_set(0x007B7A1Au, 0x00865E74u, 0x00419790u);
}

void sub_007B7A24(void) {
    /* GS cookie [edx - 0x8] from [edx + 0xC], vtable 0x00841500, tail deleting destructor */
    cd_gs_cookie(0x007B7A24u, 0xC, -0x8, 0x00841500u);
}

void sub_007B7A40(void) {
    uint32_t _cf = 0;
    int _df = 1;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    uint32_t _itail_tgt = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x007B7A40u);

L_007B7A40:
    eax = MEM32(0x928208); /* 0x007B7A40: mov eax, dword ptr [0x928208] */
    _flag_a = (uint32_t)(eax); _flag_b = (uint32_t)(0xFFFFFFFEu);
    eax = eax & 0xFFFFFFFEu; /* 0x007B7A45: and eax, 0xfffffffe */
    _cf = 0;
    _flag_k = FK_TEST;
    MEM32(0x928208) = eax; /* 0x007B7A48: mov dword ptr [0x928208], eax */
    RECOMP_FLAGS_OUT(); esp += 4; { RECOMP_REGS_OUT(); return; } /* 0x007B7A4D: ret  */
    RECOMP_REGS_OUT();
}

void sub_007B7A4E(void) {
    uint32_t _cf = 0;
    int _df = 1;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    uint32_t _itail_tgt = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x007B7A4Eu);

L_007B7A4E:
    eax = MEM32(0x9281CC); /* 0x007B7A4E: mov eax, dword ptr [0x9281cc] */
    _flag_a = (uint32_t)(eax); _flag_b = (uint32_t)(0xFFFFFFFEu);
    eax = eax & 0xFFFFFFFEu; /* 0x007B7A53: and eax, 0xfffffffe */
    _cf = 0;
    _flag_k = FK_TEST;
    MEM32(0x9281CC) = eax; /* 0x007B7A56: mov dword ptr [0x9281cc], eax */
    RECOMP_FLAGS_OUT(); esp += 4; { RECOMP_REGS_OUT(); return; } /* 0x007B7A5B: ret  */
    RECOMP_REGS_OUT();
}

void sub_007B7A5C(void) {
    /* ecx = ebp - 0xA0; tail 0x00419790 */
    cd_ebp_lea(0x007B7A5Cu, -0xA0, 0x00419790u);
}

void sub_007B7A67(void) {
    /* GS cookies [edx - 0xA0] and [edx - 0x4] from [edx + 0xC], eax += 0, vtable 0x00841534, tail deleting destructor */
    cd_gs_cookie2(0x007B7A67u, 0xC, -0xA0, 0, -0x4, 0x00841534u);
}

void sub_007B7A90(void) {
    /* GS cookie [edx - 0x18] from [edx + 0xC], vtable 0x00841570, tail deleting destructor */
    cd_gs_cookie(0x007B7A90u, 0xC, -0x18, 0x00841570u);
}

void sub_007B7AB0(void) {
    /* GS cookie [edx - 0x18] from [edx + 0xC], vtable 0x008415C8, tail deleting destructor */
    cd_gs_cookie(0x007B7AB0u, 0xC, -0x18, 0x008415C8u);
}

void sub_007B7AD0(void) {
    /* ecx = 0x009281EC; tail 0x0061DF60 */
    cd_ecx_set(0x007B7AD0u, 0x009281ECu, 0x0061DF60u);
}

void sub_007B7ADA(void) {
    /* GS cookie [edx - 0x4] from [edx + 0xC], vtable 0x00841620, tail deleting destructor */
    cd_gs_cookie(0x007B7ADAu, 0xC, -0x4, 0x00841620u);
}

void sub_007B7B00(void) {
    /* ecx = 0x009281D0; tail 0x0061DF60 */
    cd_ecx_set(0x007B7B00u, 0x009281D0u, 0x0061DF60u);
}

void sub_007B7B0A(void) {
    /* GS cookie [edx - 0x4] from [edx + 0xC], vtable 0x0084164C, tail deleting destructor */
    cd_gs_cookie(0x007B7B0Au, 0xC, -0x4, 0x0084164Cu);
}

void sub_007B7B30(void) {
    /* ecx = 0x009281B0; tail 0x0061DF60 */
    cd_ecx_set(0x007B7B30u, 0x009281B0u, 0x0061DF60u);
}

void sub_007B7B3A(void) {
    /* GS cookie [edx - 0x4] from [edx + 0xC], vtable 0x00841678, tail deleting destructor */
    cd_gs_cookie(0x007B7B3Au, 0xC, -0x4, 0x00841678u);
}

void sub_007B7B60(void) {
    /* GS cookie [edx - 0x18] from [edx + 0xC], vtable 0x008416A4, tail deleting destructor */
    cd_gs_cookie(0x007B7B60u, 0xC, -0x18, 0x008416A4u);
}

void sub_007B7B80(void) {
    /* GS cookie [edx - 0x18] from [edx + 0xC], vtable 0x008416FC, tail deleting destructor */
    cd_gs_cookie(0x007B7B80u, 0xC, -0x18, 0x008416FCu);
}

void sub_007B7BA0(void) {
    /* GS cookie [edx - 0x1C] from [edx + 0xC], vtable 0x00841754, tail deleting destructor */
    cd_gs_cookie(0x007B7BA0u, 0xC, -0x1C, 0x00841754u);
}

void sub_007B7BC0(void) {
    /* GS cookie [edx - 0x18] from [edx + 0xC], vtable 0x008417AC, tail deleting destructor */
    cd_gs_cookie(0x007B7BC0u, 0xC, -0x18, 0x008417ACu);
}

void sub_007B7BE0(void) {
    uint32_t _cf = 0;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x007B7BE0u);
    ecx = MEM32(ebp + 0x8); /* 0x007B7BE0: mov ecx, dword ptr [ebp + 8] */
    _flag_a = (uint32_t)(ecx); _flag_b = (uint32_t)(8);
    _cf = (uint32_t)((uint32_t)(_flag_a + _flag_b) < (uint32_t)_flag_a);
    ecx = ecx + 8; /* 0x007B7BE3: add ecx, 8 */
    _flag_k = FK_ADD;
    RECOMP_ITAIL(0x0040A000u); { RECOMP_REGS_OUT(); return; }
}

void sub_007B7BEB(void) {
    /* GS cookie [edx - 0x14] from [edx + 0xC], vtable 0x00841804, tail deleting destructor */
    cd_gs_cookie(0x007B7BEBu, 0xC, -0x14, 0x00841804u);
}

void sub_007B7C10(void) {
    /* tail 0x00409980 */
    cd_tail(0x007B7C10u, 0x00409980u);
}

void sub_007B7C15(void) {
    /* tail 0x00409980 */
    cd_tail(0x007B7C15u, 0x00409980u);
}

void sub_007B7C1A(void) {
    /* GS cookie [edx - 0x18] from [edx + 0xC], vtable 0x00841830, tail deleting destructor */
    cd_gs_cookie(0x007B7C1Au, 0xC, -0x18, 0x00841830u);
}

void sub_007B7C40(void) {
    /* ecx = ebp - 0x64; tail 0x005C6270 */
    cd_ebp_lea(0x007B7C40u, -0x64, 0x005C6270u);
}

void sub_007B7C48(void) {
    uint32_t _cf = 0;
    int _df = 1;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    uint32_t _itail_tgt = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x007B7C48u);

L_007B7C48:
    eax = MEM32(ebp + (-0x4C)); /* 0x007B7C48: mov eax, dword ptr [ebp - 0x4c] */
    _flag_a = (uint32_t)(eax); _flag_b = (uint32_t)(1);
    eax = eax & 1; /* 0x007B7C4B: and eax, 1 */
    _cf = 0;
    _flag_k = FK_TEST;
    if (TEST_Z(_flag_a, _flag_b)) goto L_007B7C60; /* 0x007B7C4E: je 0x7b7c60 */
L_007B7C54:
    _flag_a = (uint32_t)(MEM32(ebp + (-0x4C))); _flag_b = (uint32_t)(0xFFFFFFFEu);
    MEM32(ebp + (-0x4C)) = MEM32(ebp + (-0x4C)) & 0xFFFFFFFEu; /* 0x007B7C54: and dword ptr [ebp - 0x4c], 0xfffffffe */
    _cf = 0;
    _flag_k = FK_TEST;
    ecx = ebp + (-0x2C); /* 0x007B7C58: lea ecx, [ebp - 0x2c] */
    goto L_0040A000; /* 0x007B7C5B: jmp 0x40a000 */
L_007B7C60:
    RECOMP_FLAGS_OUT(); esp += 4; { RECOMP_REGS_OUT(); return; } /* 0x007B7C60: ret  */
    L_0040A000: RECOMP_ITAIL(0x0040A000u); { RECOMP_REGS_OUT(); return; }
    RECOMP_REGS_OUT();
}

void sub_007B7C61(void) {
    /* ecx = ebp - 0x44; tail 0x0040A000 */
    cd_ebp_lea(0x007B7C61u, -0x44, 0x0040A000u);
}

void sub_007B7C69(void) {
    /* ecx = ebp - 0x24; tail 0x005C6270 */
    cd_ebp_lea(0x007B7C69u, -0x24, 0x005C6270u);
}

void sub_007B7C71(void) {
    /* ecx = ebp - 0x24; tail 0x005C6270 */
    cd_ebp_lea(0x007B7C71u, -0x24, 0x005C6270u);
}

void sub_007B7C79(void) {
    /* GS cookies [edx - 0x68] and [edx - 0x8] from [edx + 0xC], eax += 0, vtable 0x00841898, tail deleting destructor */
    cd_gs_cookie2(0x007B7C79u, 0xC, -0x68, 0, -0x8, 0x00841898u);
}

void sub_007B7CA0(void) {
    /* ecx = ebp - 0x2C; tail 0x0040A000 */
    cd_ebp_lea(0x007B7CA0u, -0x2C, 0x0040A000u);
}

void sub_007B7CA8(void) {
    /* ecx = ebp - 0x2C; tail 0x0040A000 */
    cd_ebp_lea(0x007B7CA8u, -0x2C, 0x0040A000u);
}

void sub_007B7CB0(void) {
    /* GS cookies [edx - 0x38] and [edx - 0x8] from [edx + 0xC], eax += 0, vtable 0x008418E4, tail deleting destructor */
    cd_gs_cookie2(0x007B7CB0u, 0xC, -0x38, 0, -0x8, 0x008418E4u);
}

void sub_007B7CE0(void) {
    /* ecx = *(ebp - 0x10); tail 0x0061DF60 */
    cd_ebp_load(0x007B7CE0u, -0x10, 0x0061DF60u);
}

void sub_007B7CE8(void) {
    /* GS cookie [edx - 0x8] from [edx + 0xC], vtable 0x00841918, tail deleting destructor */
    cd_gs_cookie(0x007B7CE8u, 0xC, -0x8, 0x00841918u);
}

void sub_007B7D10(void) {
    /* GS cookie [edx - 0x18] from [edx + 0xC], vtable 0x00841944, tail deleting destructor */
    cd_gs_cookie(0x007B7D10u, 0xC, -0x18, 0x00841944u);
}

void sub_007B7D30(void) {
    /* GS cookie [edx - 0x1C] from [edx + 0xC], vtable 0x0084199C, tail deleting destructor */
    cd_gs_cookie(0x007B7D30u, 0xC, -0x1C, 0x0084199Cu);
}

void sub_007B7D50(void) {
    /* tail 0x00409980 */
    cd_tail(0x007B7D50u, 0x00409980u);
}

void sub_007B7D55(void) {
    /* GS cookie [edx - 0x1C] from [edx + 0xC], vtable 0x008419F4, tail deleting destructor */
    cd_gs_cookie(0x007B7D55u, 0xC, -0x1C, 0x008419F4u);
}

void sub_007B7D70(void) {
    /* GS cookie [edx - 0x1C] from [edx + 0xC], vtable 0x00841A54, tail deleting destructor */
    cd_gs_cookie(0x007B7D70u, 0xC, -0x1C, 0x00841A54u);
}

void sub_007B7D90(void) {
    /* tail 0x00409980 */
    cd_tail(0x007B7D90u, 0x00409980u);
}

void sub_007B7D95(void) {
    uint32_t _cf = 0;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x007B7D95u);
    ecx = MEM32(ebp + (-0x18)); /* 0x007B7D95: mov ecx, dword ptr [ebp - 0x18] */
    _flag_a = (uint32_t)(ecx); _flag_b = (uint32_t)(8);
    _cf = (uint32_t)((uint32_t)(_flag_a + _flag_b) < (uint32_t)_flag_a);
    ecx = ecx + 8; /* 0x007B7D98: add ecx, 8 */
    _flag_k = FK_ADD;
    RECOMP_ITAIL(0x0040A000u); { RECOMP_REGS_OUT(); return; }
}

void sub_007B7DA0(void) {
    /* ecx = *(ebp - 0x18); tail 0x004D0820 */
    cd_ebp_load(0x007B7DA0u, -0x18, 0x004D0820u);
}

void sub_007B7DA8(void) {
    /* GS cookie [edx - 0x1C] from [edx + 0xC], vtable 0x00841AAC, tail deleting destructor */
    cd_gs_cookie(0x007B7DA8u, 0xC, -0x1C, 0x00841AACu);
}

void sub_007B7DD0(void) {
    /* GS cookie [edx - 0x20] from [edx + 0xC], vtable 0x00841B1C, tail deleting destructor */
    cd_gs_cookie(0x007B7DD0u, 0xC, -0x20, 0x00841B1Cu);
}

void sub_007B7DF0(void) {
    /* GS cookie [edx - 0x24] from [edx + 0xC], vtable 0x00841B74, tail deleting destructor */
    cd_gs_cookie(0x007B7DF0u, 0xC, -0x24, 0x00841B74u);
}

void sub_007B7E10(void) {
    /* GS cookie [edx - 0x20] from [edx + 0xC], vtable 0x00841BCC, tail deleting destructor */
    cd_gs_cookie(0x007B7E10u, 0xC, -0x20, 0x00841BCCu);
}

void sub_007B7E30(void) {
    /* GS cookie [edx - 0x1C] from [edx + 0xC], vtable 0x00841C24, tail deleting destructor */
    cd_gs_cookie(0x007B7E30u, 0xC, -0x1C, 0x00841C24u);
}

void sub_007B7E50(void) {
    uint32_t _cf = 0;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x007B7E50u);
    ecx = MEM32(ebp + 0x8); /* 0x007B7E50: mov ecx, dword ptr [ebp + 8] */
    _flag_a = (uint32_t)(ecx); _flag_b = (uint32_t)(8);
    _cf = (uint32_t)((uint32_t)(_flag_a + _flag_b) < (uint32_t)_flag_a);
    ecx = ecx + 8; /* 0x007B7E53: add ecx, 8 */
    _flag_k = FK_ADD;
    RECOMP_ITAIL(0x0040A000u); { RECOMP_REGS_OUT(); return; }
}

void sub_007B7E5B(void) {
    /* GS cookie [edx - 0xC] from [edx + 0xC], vtable 0x00841C7C, tail deleting destructor */
    cd_gs_cookie(0x007B7E5Bu, 0xC, -0xC, 0x00841C7Cu);
}

void sub_007B7E80(void) {
    uint32_t _cf = 0;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x007B7E80u);
    ecx = MEM32(ebp + 0xC); /* 0x007B7E80: mov ecx, dword ptr [ebp + 0xc] */
    _flag_a = (uint32_t)(ecx); _flag_b = (uint32_t)(8);
    _cf = (uint32_t)((uint32_t)(_flag_a + _flag_b) < (uint32_t)_flag_a);
    ecx = ecx + 8; /* 0x007B7E83: add ecx, 8 */
    _flag_k = FK_ADD;
    RECOMP_ITAIL(0x0040A000u); { RECOMP_REGS_OUT(); return; }
}

void sub_007B7E8B(void) {
    /* GS cookie [edx - 0x10] from [edx + 0xC], vtable 0x00841CA8, tail deleting destructor */
    cd_gs_cookie(0x007B7E8Bu, 0xC, -0x10, 0x00841CA8u);
}

void sub_007B7EB0(void) {
    /* GS cookie [edx - 0x1C] from [edx + 0xC], vtable 0x00841CD4, tail deleting destructor */
    cd_gs_cookie(0x007B7EB0u, 0xC, -0x1C, 0x00841CD4u);
}

void sub_007B7ED0(void) {
    /* tail 0x00409980 */
    cd_tail(0x007B7ED0u, 0x00409980u);
}

void sub_007B7ED5(void) {
    /* GS cookie [edx - 0x20] from [edx + 0xC], vtable 0x00841D2C, tail deleting destructor */
    cd_gs_cookie(0x007B7ED5u, 0xC, -0x20, 0x00841D2Cu);
}

void sub_007B7EF0(void) {
    uint32_t _cf = 0;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x007B7EF0u);
    ecx = MEM32(ebp + (-0x10)); /* 0x007B7EF0: mov ecx, dword ptr [ebp - 0x10] */
    _flag_a = (uint32_t)(ecx); _flag_b = (uint32_t)(8);
    _cf = (uint32_t)((uint32_t)(_flag_a + _flag_b) < (uint32_t)_flag_a);
    ecx = ecx + 8; /* 0x007B7EF3: add ecx, 8 */
    _flag_k = FK_ADD;
    RECOMP_ITAIL(0x00419790u); { RECOMP_REGS_OUT(); return; }
}

void sub_007B7EFB(void) {
    uint32_t _cf = 0;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x007B7EFBu);
    ecx = MEM32(ebp + (-0x10)); /* 0x007B7EFB: mov ecx, dword ptr [ebp - 0x10] */
    _flag_a = (uint32_t)(ecx); _flag_b = (uint32_t)(0x14u);
    _cf = (uint32_t)((uint32_t)(_flag_a + _flag_b) < (uint32_t)_flag_a);
    ecx = ecx + 0x14u; /* 0x007B7EFE: add ecx, 0x14 */
    _flag_k = FK_ADD;
    RECOMP_ITAIL(0x00419790u); { RECOMP_REGS_OUT(); return; }
}

void sub_007B7F06(void) {
    uint32_t _cf = 0;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x007B7F06u);
    ecx = MEM32(ebp + (-0x10)); /* 0x007B7F06: mov ecx, dword ptr [ebp - 0x10] */
    _flag_a = (uint32_t)(ecx); _flag_b = (uint32_t)(0x30u);
    _cf = (uint32_t)((uint32_t)(_flag_a + _flag_b) < (uint32_t)_flag_a);
    ecx = ecx + 0x30u; /* 0x007B7F09: add ecx, 0x30 */
    _flag_k = FK_ADD;
    RECOMP_ITAIL(0x0061F250u); { RECOMP_REGS_OUT(); return; }
}

void sub_007B7F11(void) {
    /* ecx = *(ebp + 0x8); tail 0x00625690 */
    cd_ebp_load(0x007B7F11u, 0x8, 0x00625690u);
}

void sub_007B7F19(void) {
    uint32_t _cf = 0;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x007B7F19u);
    ecx = MEM32(ebp + (-0x10)); /* 0x007B7F19: mov ecx, dword ptr [ebp - 0x10] */
    _flag_a = (uint32_t)(ecx); _flag_b = (uint32_t)(0x1CCu);
    _cf = (uint32_t)((uint32_t)(_flag_a + _flag_b) < (uint32_t)_flag_a);
    ecx = ecx + 0x1CCu; /* 0x007B7F1C: add ecx, 0x1cc */
    _flag_k = FK_ADD;
    RECOMP_ITAIL(0x0061F2E0u); { RECOMP_REGS_OUT(); return; }
}

void sub_007B7F27(void) {
    /* GS cookie [edx - 0x14] from [edx + 0xC], vtable 0x00841D8C, tail deleting destructor */
    cd_gs_cookie(0x007B7F27u, 0xC, -0x14, 0x00841D8Cu);
}

void sub_007B7F50(void) {
    uint32_t _cf = 0;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x007B7F50u);
    ecx = MEM32(ebp + (-0x10)); /* 0x007B7F50: mov ecx, dword ptr [ebp - 0x10] */
    _flag_a = (uint32_t)(ecx); _flag_b = (uint32_t)(0x14u);
    _cf = (uint32_t)((uint32_t)(_flag_a + _flag_b) < (uint32_t)_flag_a);
    ecx = ecx + 0x14u; /* 0x007B7F53: add ecx, 0x14 */
    _flag_k = FK_ADD;
    RECOMP_ITAIL(0x0040A000u); { RECOMP_REGS_OUT(); return; }
}

void sub_007B7F5B(void) {
    uint32_t _cf = 0;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x007B7F5Bu);
    ecx = MEM32(ebp + (-0x10)); /* 0x007B7F5B: mov ecx, dword ptr [ebp - 0x10] */
    _flag_a = (uint32_t)(ecx); _flag_b = (uint32_t)(0x2Cu);
    _cf = (uint32_t)((uint32_t)(_flag_a + _flag_b) < (uint32_t)_flag_a);
    ecx = ecx + 0x2Cu; /* 0x007B7F5E: add ecx, 0x2c */
    _flag_k = FK_ADD;
    RECOMP_ITAIL(0x0040A000u); { RECOMP_REGS_OUT(); return; }
}

void sub_007B7F66(void) {
    /* GS cookie [edx - 0x10] from [edx + 0xC], vtable 0x00841DD8, tail deleting destructor */
    cd_gs_cookie(0x007B7F66u, 0xC, -0x10, 0x00841DD8u);
}

void sub_007B7F90(void) {
    /* GS cookie [edx - 0x18] from [edx + 0xC], vtable 0x00841E0C, tail deleting destructor */
    cd_gs_cookie(0x007B7F90u, 0xC, -0x18, 0x00841E0Cu);
}

void sub_007B7FB0(void) {
    /* GS cookie [edx - 0x18] from [edx + 0xC], vtable 0x00841E64, tail deleting destructor */
    cd_gs_cookie(0x007B7FB0u, 0xC, -0x18, 0x00841E64u);
}

void sub_007B7FD0(void) {
    /* ecx = *(ebp - 0x18); tail 0x0040B340 */
    cd_ebp_load(0x007B7FD0u, -0x18, 0x0040B340u);
}

void sub_007B7FD8(void) {
    /* ecx = *(ebp - 0x18); tail 0x0040B2E0 */
    cd_ebp_load(0x007B7FD8u, -0x18, 0x0040B2E0u);
}

void sub_007B7FE0(void) {
    /* ecx = *(ebp - 0x18); tail 0x0040B290 */
    cd_ebp_load(0x007B7FE0u, -0x18, 0x0040B290u);
}

void sub_007B7FE8(void) {
    /* GS cookie [edx - 0x1C] from [edx + 0xC], vtable 0x00841EBC, tail deleting destructor */
    cd_gs_cookie(0x007B7FE8u, 0xC, -0x1C, 0x00841EBCu);
}

void sub_007B8010(void) {
    /* tail 0x00409980 */
    cd_tail(0x007B8010u, 0x00409980u);
}

void sub_007B8015(void) {
    /* GS cookie [edx - 0x14] from [edx + 0xC], vtable 0x00841F2C, tail deleting destructor */
    cd_gs_cookie(0x007B8015u, 0xC, -0x14, 0x00841F2Cu);
}

void sub_007B8030(void) {
    /* tail 0x00409980 */
    cd_tail(0x007B8030u, 0x00409980u);
}

void sub_007B8035(void) {
    /* GS cookie [edx - 0x14] from [edx + 0xC], vtable 0x00841F8C, tail deleting destructor */
    cd_gs_cookie(0x007B8035u, 0xC, -0x14, 0x00841F8Cu);
}

void sub_007B8050(void) {
    /* tail 0x00409980 */
    cd_tail(0x007B8050u, 0x00409980u);
}

void sub_007B8055(void) {
    /* GS cookie [edx - 0x14] from [edx + 0xC], vtable 0x00841FEC, tail deleting destructor */
    cd_gs_cookie(0x007B8055u, 0xC, -0x14, 0x00841FECu);
}

void sub_007B8070(void) {
    /* tail 0x00409980 */
    cd_tail(0x007B8070u, 0x00409980u);
}

void sub_007B8075(void) {
    /* GS cookie [edx - 0x14] from [edx + 0xC], vtable 0x0084204C, tail deleting destructor */
    cd_gs_cookie(0x007B8075u, 0xC, -0x14, 0x0084204Cu);
}

void sub_007B8090(void) {
    /* tail 0x00409980 */
    cd_tail(0x007B8090u, 0x00409980u);
}

void sub_007B8095(void) {
    /* GS cookie [edx - 0x18] from [edx + 0xC], vtable 0x008420AC, tail deleting destructor */
    cd_gs_cookie(0x007B8095u, 0xC, -0x18, 0x008420ACu);
}
