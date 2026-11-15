#define RECOMP_GENERATED_CODE

#include "functions.h"
#include "crashday_thunks.h"

void sub_007B5A50(void) {
    uint32_t _cf = 0;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x007B5A50u);
    ecx = MEM32(ebp + (-0x10)); /* 0x007B5A50: mov ecx, dword ptr [ebp - 0x10] */
    _flag_a = (uint32_t)(ecx); _flag_b = (uint32_t)(4);
    _cf = (uint32_t)((uint32_t)(_flag_a + _flag_b) < (uint32_t)_flag_a);
    ecx = ecx + 4; /* 0x007B5A53: add ecx, 4 */
    _flag_k = FK_ADD;
    RECOMP_ITAIL(0x0040A000u); { RECOMP_REGS_OUT(); return; }
}

void sub_007B5A5B(void) {
    uint32_t _cf = 0;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x007B5A5Bu);
    ecx = MEM32(ebp + (-0x10)); /* 0x007B5A5B: mov ecx, dword ptr [ebp - 0x10] */
    _flag_a = (uint32_t)(ecx); _flag_b = (uint32_t)(0x20u);
    _cf = (uint32_t)((uint32_t)(_flag_a + _flag_b) < (uint32_t)_flag_a);
    ecx = ecx + 0x20u; /* 0x007B5A5E: add ecx, 0x20 */
    _flag_k = FK_ADD;
    RECOMP_ITAIL(0x0040A000u); { RECOMP_REGS_OUT(); return; }
}

void sub_007B5A66(void) {
    /* GS cookie [edx - 0xC] from [edx + 0xC], vtable 0x0083F6E4, tail deleting destructor */
    cd_gs_cookie(0x007B5A66u, 0xC, -0xC, 0x0083F6E4u);
}

void sub_007B5A90(void) {
    uint32_t _cf = 0;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x007B5A90u);
    ecx = MEM32(ebp + (-0x10)); /* 0x007B5A90: mov ecx, dword ptr [ebp - 0x10] */
    _flag_a = (uint32_t)(ecx); _flag_b = (uint32_t)(0x94u);
    _cf = (uint32_t)((uint32_t)(_flag_a + _flag_b) < (uint32_t)_flag_a);
    ecx = ecx + 0x94u; /* 0x007B5A93: add ecx, 0x94 */
    _flag_k = FK_ADD;
    RECOMP_ITAIL(0x0040A000u); { RECOMP_REGS_OUT(); return; }
}

void sub_007B5A9E(void) {
    uint32_t _cf = 0;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x007B5A9Eu);
    ecx = MEM32(ebp + (-0x10)); /* 0x007B5A9E: mov ecx, dword ptr [ebp - 0x10] */
    _flag_a = (uint32_t)(ecx); _flag_b = (uint32_t)(0xB0u);
    _cf = (uint32_t)((uint32_t)(_flag_a + _flag_b) < (uint32_t)_flag_a);
    ecx = ecx + 0xB0u; /* 0x007B5AA1: add ecx, 0xb0 */
    _flag_k = FK_ADD;
    RECOMP_ITAIL(0x0040A000u); { RECOMP_REGS_OUT(); return; }
}

void sub_007B5AAC(void) {
    uint32_t _cf = 0;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x007B5AACu);
    ecx = MEM32(ebp + (-0x10)); /* 0x007B5AAC: mov ecx, dword ptr [ebp - 0x10] */
    _flag_a = (uint32_t)(ecx); _flag_b = (uint32_t)(0xC8u);
    _cf = (uint32_t)((uint32_t)(_flag_a + _flag_b) < (uint32_t)_flag_a);
    ecx = ecx + 0xC8u; /* 0x007B5AAF: add ecx, 0xc8 */
    _flag_k = FK_ADD;
    RECOMP_ITAIL(0x0040A000u); { RECOMP_REGS_OUT(); return; }
}

void sub_007B5ABA(void) {
    uint32_t _cf = 0;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x007B5ABAu);
    ecx = MEM32(ebp + (-0x10)); /* 0x007B5ABA: mov ecx, dword ptr [ebp - 0x10] */
    _flag_a = (uint32_t)(ecx); _flag_b = (uint32_t)(0xD24u);
    _cf = (uint32_t)((uint32_t)(_flag_a + _flag_b) < (uint32_t)_flag_a);
    ecx = ecx + 0xD24u; /* 0x007B5ABD: add ecx, 0xd24 */
    _flag_k = FK_ADD;
    RECOMP_ITAIL(0x00610610u); { RECOMP_REGS_OUT(); return; }
}

void sub_007B5AC8(void) {
    uint32_t _cf = 0;
    int _df = 1;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    uint32_t _itail_tgt = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x007B5AC8u);

L_007B5AC8:
    PUSH32(esp, 0x004296F0u); /* 0x007B5AC8: push 0x4296f0 */
    PUSH32(esp, 6); /* 0x007B5ACD: push 6 */
    PUSH32(esp, 0x1434u); /* 0x007B5ACF: push 0x1434 */
    eax = MEM32(ebp + (-0x10)); /* 0x007B5AD4: mov eax, dword ptr [ebp - 0x10] */
    _flag_a = (uint32_t)(eax); _flag_b = (uint32_t)(0x16A0u);
    _cf = (uint32_t)((uint32_t)(_flag_a + _flag_b) < (uint32_t)_flag_a);
    eax = eax + 0x16A0u; /* 0x007B5AD7: add eax, 0x16a0 */
    _flag_k = FK_ADD;
    PUSH32(esp, eax); /* 0x007B5ADC: push eax */
    RECOMP_CALL(sub_0077F628); /* 0x007B5ADD: call 0x77f628 */
    RECOMP_FLAGS_IN();
    RECOMP_FLAGS_OUT(); esp += 4; { RECOMP_REGS_OUT(); return; } /* 0x007B5AE2: ret  */
    RECOMP_REGS_OUT();
}

void sub_007B5AE3(void) {
    uint32_t _cf = 0;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x007B5AE3u);
    ecx = MEM32(ebp + (-0x10)); /* 0x007B5AE3: mov ecx, dword ptr [ebp - 0x10] */
    _flag_a = (uint32_t)(ecx); _flag_b = (uint32_t)(0x8FD8u);
    _cf = (uint32_t)((uint32_t)(_flag_a + _flag_b) < (uint32_t)_flag_a);
    ecx = ecx + 0x8FD8u; /* 0x007B5AE6: add ecx, 0x8fd8 */
    _flag_k = FK_ADD;
    RECOMP_ITAIL(0x00610700u); { RECOMP_REGS_OUT(); return; }
}

void sub_007B5AF1(void) {
    uint32_t _cf = 0;
    int _df = 1;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    uint32_t _itail_tgt = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x007B5AF1u);

L_007B5AF1:
    PUSH32(esp, 0x00489930u); /* 0x007B5AF1: push 0x489930 */
    PUSH32(esp, 0x800u); /* 0x007B5AF6: push 0x800 */
    PUSH32(esp, 0x1D4u); /* 0x007B5AFB: push 0x1d4 */
    eax = MEM32(ebp + (-0x10)); /* 0x007B5B00: mov eax, dword ptr [ebp - 0x10] */
    _flag_a = (uint32_t)(eax); _flag_b = (uint32_t)(0xDE88u);
    _cf = (uint32_t)((uint32_t)(_flag_a + _flag_b) < (uint32_t)_flag_a);
    eax = eax + 0xDE88u; /* 0x007B5B03: add eax, 0xde88 */
    _flag_k = FK_ADD;
    PUSH32(esp, eax); /* 0x007B5B08: push eax */
    RECOMP_CALL(sub_0077F628); /* 0x007B5B09: call 0x77f628 */
    RECOMP_FLAGS_IN();
    RECOMP_FLAGS_OUT(); esp += 4; { RECOMP_REGS_OUT(); return; } /* 0x007B5B0E: ret  */
    RECOMP_REGS_OUT();
}

void sub_007B5B0F(void) {
    uint32_t _cf = 0;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x007B5B0Fu);
    ecx = MEM32(ebp + (-0x10)); /* 0x007B5B0F: mov ecx, dword ptr [ebp - 0x10] */
    _flag_a = (uint32_t)(ecx); _flag_b = (uint32_t)(0x003CC79Cu);
    _cf = (uint32_t)((uint32_t)(_flag_a + _flag_b) < (uint32_t)_flag_a);
    ecx = ecx + 0x003CC79Cu; /* 0x007B5B12: add ecx, 0x3cc79c */
    _flag_k = FK_ADD;
    RECOMP_ITAIL(0x006107D0u); { RECOMP_REGS_OUT(); return; }
}

void sub_007B5B1D(void) {
    /* ecx = *(ebp - 0x14); tail 0x006160C0 */
    cd_ebp_load(0x007B5B1Du, -0x14, 0x006160C0u);
}

void sub_007B5B25(void) {
    /* ecx = *(ebp - 0x14); tail 0x005DBCB0 */
    cd_ebp_load(0x007B5B25u, -0x14, 0x005DBCB0u);
}

void sub_007B5B2D(void) {
    uint32_t _cf = 0;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x007B5B2Du);
    ecx = MEM32(ebp + (-0x14)); /* 0x007B5B2D: mov ecx, dword ptr [ebp - 0x14] */
    _flag_a = (uint32_t)(ecx); _flag_b = (uint32_t)(8);
    _cf = (uint32_t)((uint32_t)(_flag_a + _flag_b) < (uint32_t)_flag_a);
    ecx = ecx + 8; /* 0x007B5B30: add ecx, 8 */
    _flag_k = FK_ADD;
    RECOMP_ITAIL(0x00419790u); { RECOMP_REGS_OUT(); return; }
}

void sub_007B5B38(void) {
    uint32_t _cf = 0;
    int _df = 1;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    uint32_t _itail_tgt = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x007B5B38u);

L_007B5B38:
    PUSH32(esp, 0x006109D0u); /* 0x007B5B38: push 0x6109d0 */
    PUSH32(esp, 0xA0u); /* 0x007B5B3D: push 0xa0 */
    PUSH32(esp, 0x74u); /* 0x007B5B42: push 0x74 */
    eax = MEM32(ebp + (-0x14)); /* 0x007B5B44: mov eax, dword ptr [ebp - 0x14] */
    _flag_a = (uint32_t)(eax); _flag_b = (uint32_t)(8);
    _cf = (uint32_t)((uint32_t)(_flag_a + _flag_b) < (uint32_t)_flag_a);
    eax = eax + 8; /* 0x007B5B47: add eax, 8 */
    _flag_k = FK_ADD;
    PUSH32(esp, eax); /* 0x007B5B4A: push eax */
    RECOMP_CALL(sub_0077F628); /* 0x007B5B4B: call 0x77f628 */
    RECOMP_FLAGS_IN();
    RECOMP_FLAGS_OUT(); esp += 4; { RECOMP_REGS_OUT(); return; } /* 0x007B5B50: ret  */
    RECOMP_REGS_OUT();
}

void sub_007B5B51(void) {
    /* GS cookie [edx - 0x1C] from [edx + 0xC], vtable 0x0083F718, tail deleting destructor */
    cd_gs_cookie(0x007B5B51u, 0xC, -0x1C, 0x0083F718u);
}

void sub_007B5B70(void) {
    /* ecx = ebp - 0x28; tail 0x0040A000 */
    cd_ebp_lea(0x007B5B70u, -0x28, 0x0040A000u);
}

void sub_007B5B78(void) {
    /* ecx = ebp - 0xD0; tail 0x0052D890 */
    cd_ebp_lea(0x007B5B78u, -0xD0, 0x0052D890u);
}

void sub_007B5B83(void) {
    /* ecx = ebp - 0x58; tail 0x0040A000 */
    cd_ebp_lea(0x007B5B83u, -0x58, 0x0040A000u);
}

void sub_007B5B8B(void) {
    /* ecx = ebp - 0x28; tail 0x0040A000 */
    cd_ebp_lea(0x007B5B8Bu, -0x28, 0x0040A000u);
}

void sub_007B5B93(void) {
    /* ecx = ebp - 0x58; tail 0x0040A000 */
    cd_ebp_lea(0x007B5B93u, -0x58, 0x0040A000u);
}

void sub_007B5B9B(void) {
    /* ecx = ebp - 0x28; tail 0x0040A000 */
    cd_ebp_lea(0x007B5B9Bu, -0x28, 0x0040A000u);
}

void sub_007B5BA3(void) {
    /* ecx = ebp - 0x58; tail 0x0040A000 */
    cd_ebp_lea(0x007B5BA3u, -0x58, 0x0040A000u);
}

void sub_007B5BAB(void) {
    /* ecx = ebp - 0x40; tail 0x0040A000 */
    cd_ebp_lea(0x007B5BABu, -0x40, 0x0040A000u);
}

void sub_007B5BB3(void) {
    /* ecx = ebp - 0x28; tail 0x0040A000 */
    cd_ebp_lea(0x007B5BB3u, -0x28, 0x0040A000u);
}

void sub_007B5BBB(void) {
    /* ecx = ebp - 0x40; tail 0x0040A000 */
    cd_ebp_lea(0x007B5BBBu, -0x40, 0x0040A000u);
}

void sub_007B5BC3(void) {
    /* ecx = ebp - 0x28; tail 0x0040A000 */
    cd_ebp_lea(0x007B5BC3u, -0x28, 0x0040A000u);
}

void sub_007B5BCB(void) {
    /* ecx = ebp - 0x58; tail 0x0040A000 */
    cd_ebp_lea(0x007B5BCBu, -0x58, 0x0040A000u);
}

void sub_007B5BD3(void) {
    /* ecx = ebp - 0x28; tail 0x0040A000 */
    cd_ebp_lea(0x007B5BD3u, -0x28, 0x0040A000u);
}

void sub_007B5BDB(void) {
    /* ecx = ebp - 0x40; tail 0x0040A000 */
    cd_ebp_lea(0x007B5BDBu, -0x40, 0x0040A000u);
}

void sub_007B5BE3(void) {
    /* ecx = ebp - 0x40; tail 0x0040A000 */
    cd_ebp_lea(0x007B5BE3u, -0x40, 0x0040A000u);
}

void sub_007B5BEB(void) {
    /* ecx = ebp - 0x40; tail 0x0040A000 */
    cd_ebp_lea(0x007B5BEBu, -0x40, 0x0040A000u);
}

void sub_007B5BF3(void) {
    /* ecx = ebp - 0x40; tail 0x0040A000 */
    cd_ebp_lea(0x007B5BF3u, -0x40, 0x0040A000u);
}

void sub_007B5BFB(void) {
    /* ecx = ebp - 0x40; tail 0x0040A000 */
    cd_ebp_lea(0x007B5BFBu, -0x40, 0x0040A000u);
}

void sub_007B5C03(void) {
    /* ecx = ebp - 0x40; tail 0x0040A000 */
    cd_ebp_lea(0x007B5C03u, -0x40, 0x0040A000u);
}

void sub_007B5C0B(void) {
    /* GS cookies [edx - 0xEC] and [edx - 0x4] from [edx + 0xC], eax += 0, vtable 0x0083F7A0, tail deleting destructor */
    cd_gs_cookie2(0x007B5C0Bu, 0xC, -0xEC, 0, -0x4, 0x0083F7A0u);
}

void sub_007B5C40(void) {
    /* ecx = ebp - 0x28; tail 0x005216E0 */
    cd_ebp_lea(0x007B5C40u, -0x28, 0x005216E0u);
}

void sub_007B5C48(void) {
    /* GS cookie [edx - 0x40] from [edx + 0xC], vtable 0x0083F860, tail deleting destructor */
    cd_gs_cookie(0x007B5C48u, 0xC, -0x40, 0x0083F860u);
}

void sub_007B5C70(void) {
    /* ecx = ebp - 0x28; tail 0x0040A000 */
    cd_ebp_lea(0x007B5C70u, -0x28, 0x0040A000u);
}

void sub_007B5C78(void) {
    /* ecx = ebp - 0x40; tail 0x0040A000 */
    cd_ebp_lea(0x007B5C78u, -0x40, 0x0040A000u);
}

void sub_007B5C80(void) {
    /* ecx = ebp - 0x78; tail 0x0053C8D0 */
    cd_ebp_lea(0x007B5C80u, -0x78, 0x0053C8D0u);
}

void sub_007B5C88(void) {
    /* ecx = ebp - 0x78; tail 0x00540E10 */
    cd_ebp_lea(0x007B5C88u, -0x78, 0x00540E10u);
}

void sub_007B5C90(void) {
    /* ecx = ebp - 0x28; tail 0x0040A000 */
    cd_ebp_lea(0x007B5C90u, -0x28, 0x0040A000u);
}

void sub_007B5C98(void) {
    /* ecx = ebp - 0x40; tail 0x0040A000 */
    cd_ebp_lea(0x007B5C98u, -0x40, 0x0040A000u);
}

void sub_007B5CA0(void) {
    /* ecx = ebp - 0x28; tail 0x0040A000 */
    cd_ebp_lea(0x007B5CA0u, -0x28, 0x0040A000u);
}

void sub_007B5CA8(void) {
    /* ecx = ebp - 0x40; tail 0x0040A000 */
    cd_ebp_lea(0x007B5CA8u, -0x40, 0x0040A000u);
}

void sub_007B5CB0(void) {
    /* ecx = ebp - 0x28; tail 0x0040A000 */
    cd_ebp_lea(0x007B5CB0u, -0x28, 0x0040A000u);
}

void sub_007B5CB8(void) {
    /* ecx = ebp - 0x40; tail 0x0040A000 */
    cd_ebp_lea(0x007B5CB8u, -0x40, 0x0040A000u);
}

void sub_007B5CC0(void) {
    /* ecx = ebp - 0x28; tail 0x0040A000 */
    cd_ebp_lea(0x007B5CC0u, -0x28, 0x0040A000u);
}

void sub_007B5CC8(void) {
    /* ecx = ebp - 0x40; tail 0x0040A000 */
    cd_ebp_lea(0x007B5CC8u, -0x40, 0x0040A000u);
}

void sub_007B5CD0(void) {
    /* ecx = ebp - 0x28; tail 0x0040A000 */
    cd_ebp_lea(0x007B5CD0u, -0x28, 0x0040A000u);
}

void sub_007B5CD8(void) {
    /* ecx = ebp - 0x40; tail 0x0040A000 */
    cd_ebp_lea(0x007B5CD8u, -0x40, 0x0040A000u);
}

void sub_007B5CE0(void) {
    /* ecx = ebp - 0x28; tail 0x0040A000 */
    cd_ebp_lea(0x007B5CE0u, -0x28, 0x0040A000u);
}

void sub_007B5CE8(void) {
    /* ecx = ebp - 0x40; tail 0x0040A000 */
    cd_ebp_lea(0x007B5CE8u, -0x40, 0x0040A000u);
}

void sub_007B5CF0(void) {
    /* ecx = ebp - 0x28; tail 0x0040A000 */
    cd_ebp_lea(0x007B5CF0u, -0x28, 0x0040A000u);
}

void sub_007B5CF8(void) {
    /* ecx = ebp - 0x40; tail 0x0040A000 */
    cd_ebp_lea(0x007B5CF8u, -0x40, 0x0040A000u);
}

void sub_007B5D00(void) {
    /* ecx = ebp - 0x28; tail 0x0040A000 */
    cd_ebp_lea(0x007B5D00u, -0x28, 0x0040A000u);
}

void sub_007B5D08(void) {
    uint32_t _cf = 0;
    int _df = 1;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    uint32_t _itail_tgt = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x007B5D08u);

L_007B5D08:
    eax = MEM32(ebp + (-0x80)); /* 0x007B5D08: mov eax, dword ptr [ebp - 0x80] */
    _flag_a = (uint32_t)(eax); _flag_b = (uint32_t)(1);
    eax = eax & 1; /* 0x007B5D0B: and eax, 1 */
    _cf = 0;
    _flag_k = FK_TEST;
    if (TEST_Z(_flag_a, _flag_b)) goto L_007B5D20; /* 0x007B5D0E: je 0x7b5d20 */
L_007B5D14:
    _flag_a = (uint32_t)(MEM32(ebp + (-0x80))); _flag_b = (uint32_t)(0xFFFFFFFEu);
    MEM32(ebp + (-0x80)) = MEM32(ebp + (-0x80)) & 0xFFFFFFFEu; /* 0x007B5D14: and dword ptr [ebp - 0x80], 0xfffffffe */
    _cf = 0;
    _flag_k = FK_TEST;
    ecx = ebp + (-0x28); /* 0x007B5D18: lea ecx, [ebp - 0x28] */
    goto L_0040A000; /* 0x007B5D1B: jmp 0x40a000 */
L_007B5D20:
    RECOMP_FLAGS_OUT(); esp += 4; { RECOMP_REGS_OUT(); return; } /* 0x007B5D20: ret  */
    L_0040A000: RECOMP_ITAIL(0x0040A000u); { RECOMP_REGS_OUT(); return; }
    RECOMP_REGS_OUT();
}

void sub_007B5D21(void) {
    /* ecx = ebp - 0x28; tail 0x0040A000 */
    cd_ebp_lea(0x007B5D21u, -0x28, 0x0040A000u);
}

void sub_007B5D29(void) {
    /* ecx = ebp - 0x78; tail 0x0053C8D0 */
    cd_ebp_lea(0x007B5D29u, -0x78, 0x0053C8D0u);
}

void sub_007B5D31(void) {
    /* tail 0x00409980 */
    cd_tail(0x007B5D31u, 0x00409980u);
}

void sub_007B5D36(void) {
    uint32_t _cf = 0;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x007B5D36u);
    ecx = MEM32(ebp + (-0x84)); /* 0x007B5D36: mov ecx, dword ptr [ebp - 0x84] */
    _flag_a = (uint32_t)(ecx); _flag_b = (uint32_t)(0x18u);
    _cf = (uint32_t)((uint32_t)(_flag_a + _flag_b) < (uint32_t)_flag_a);
    ecx = ecx + 0x18u; /* 0x007B5D3C: add ecx, 0x18 */
    _flag_k = FK_ADD;
    RECOMP_ITAIL(0x0053C6A0u); { RECOMP_REGS_OUT(); return; }
}

void sub_007B5D44(void) {
    /* GS cookies [edx - 0x8C] and [edx - 0x4] from [edx + 0xC], eax += 0, vtable 0x0083F890, tail deleting destructor */
    cd_gs_cookie2(0x007B5D44u, 0xC, -0x8C, 0, -0x4, 0x0083F890u);
}

void sub_007B5D70(void) {
    /* ecx = ebp - 0x28; tail 0x0040A000 */
    cd_ebp_lea(0x007B5D70u, -0x28, 0x0040A000u);
}

void sub_007B5D78(void) {
    /* ecx = ebp - 0xD0; tail 0x0052D890 */
    cd_ebp_lea(0x007B5D78u, -0xD0, 0x0052D890u);
}

void sub_007B5D83(void) {
    /* ecx = ebp - 0x40; tail 0x0040A000 */
    cd_ebp_lea(0x007B5D83u, -0x40, 0x0040A000u);
}

void sub_007B5D8B(void) {
    /* ecx = ebp - 0x28; tail 0x0040A000 */
    cd_ebp_lea(0x007B5D8Bu, -0x28, 0x0040A000u);
}

void sub_007B5D93(void) {
    /* ecx = ebp - 0x40; tail 0x0040A000 */
    cd_ebp_lea(0x007B5D93u, -0x40, 0x0040A000u);
}

void sub_007B5D9B(void) {
    /* ecx = ebp - 0x28; tail 0x0040A000 */
    cd_ebp_lea(0x007B5D9Bu, -0x28, 0x0040A000u);
}

void sub_007B5DA3(void) {
    /* ecx = ebp - 0x40; tail 0x0040A000 */
    cd_ebp_lea(0x007B5DA3u, -0x40, 0x0040A000u);
}

void sub_007B5DAB(void) {
    /* ecx = ebp - 0x28; tail 0x0040A000 */
    cd_ebp_lea(0x007B5DABu, -0x28, 0x0040A000u);
}

void sub_007B5DB3(void) {
    /* ecx = ebp - 0x40; tail 0x0040A000 */
    cd_ebp_lea(0x007B5DB3u, -0x40, 0x0040A000u);
}

void sub_007B5DBB(void) {
    /* ecx = ebp - 0x28; tail 0x0040A000 */
    cd_ebp_lea(0x007B5DBBu, -0x28, 0x0040A000u);
}

void sub_007B5DC3(void) {
    /* ecx = ebp - 0x40; tail 0x0040A000 */
    cd_ebp_lea(0x007B5DC3u, -0x40, 0x0040A000u);
}

void sub_007B5DCB(void) {
    /* ecx = ebp - 0x28; tail 0x0040A000 */
    cd_ebp_lea(0x007B5DCBu, -0x28, 0x0040A000u);
}

void sub_007B5DD3(void) {
    /* ecx = ebp - 0x40; tail 0x0040A000 */
    cd_ebp_lea(0x007B5DD3u, -0x40, 0x0040A000u);
}

void sub_007B5DDB(void) {
    /* ecx = ebp - 0x28; tail 0x0040A000 */
    cd_ebp_lea(0x007B5DDBu, -0x28, 0x0040A000u);
}

void sub_007B5DE3(void) {
    /* ecx = ebp - 0x40; tail 0x0040A000 */
    cd_ebp_lea(0x007B5DE3u, -0x40, 0x0040A000u);
}

void sub_007B5DEB(void) {
    /* ecx = ebp - 0x58; tail 0x0040A000 */
    cd_ebp_lea(0x007B5DEBu, -0x58, 0x0040A000u);
}

void sub_007B5DF3(void) {
    /* ecx = ebp - 0x28; tail 0x0040A000 */
    cd_ebp_lea(0x007B5DF3u, -0x28, 0x0040A000u);
}

void sub_007B5DFB(void) {
    /* ecx = ebp - 0x58; tail 0x0040A000 */
    cd_ebp_lea(0x007B5DFBu, -0x58, 0x0040A000u);
}

void sub_007B5E03(void) {
    /* ecx = ebp - 0x58; tail 0x0040A000 */
    cd_ebp_lea(0x007B5E03u, -0x58, 0x0040A000u);
}

void sub_007B5E0B(void) {
    /* GS cookies [edx - 0xE4] and [edx - 0x4] from [edx + 0xC], eax += 0, vtable 0x0083F9A8, tail deleting destructor */
    cd_gs_cookie2(0x007B5E0Bu, 0xC, -0xE4, 0, -0x4, 0x0083F9A8u);
}

void sub_007B5E40(void) {
    /* ecx = ebp + 0x34; tail 0x0040A000 */
    cd_ebp_lea(0x007B5E40u, 0x34, 0x0040A000u);
}

void sub_007B5E48(void) {
    /* ecx = *(ebp - 0x14); tail 0x0040A000 */
    cd_ebp_load(0x007B5E48u, -0x14, 0x0040A000u);
}

void sub_007B5E50(void) {
    /* ecx = *(ebp - 0x18); tail 0x0040A000 */
    cd_ebp_load(0x007B5E50u, -0x18, 0x0040A000u);
}

void sub_007B5E58(void) {
    /* ecx = *(ebp - 0x18); tail 0x0040A000 */
    cd_ebp_load(0x007B5E58u, -0x18, 0x0040A000u);
}

void sub_007B5E60(void) {
    /* GS cookie [edx - 0x20] from [edx + 0xC], vtable 0x0083FA88, tail deleting destructor */
    cd_gs_cookie(0x007B5E60u, 0xC, -0x20, 0x0083FA88u);
}

void sub_007B5E80(void) {
    /* ecx = ebp - 0xE0; tail 0x004296F0 */
    cd_ebp_lea(0x007B5E80u, -0xE0, 0x004296F0u);
}

void sub_007B5E8B(void) {
    /* ecx = ebp - 0xE0; tail 0x00429680 */
    cd_ebp_lea(0x007B5E8Bu, -0xE0, 0x00429680u);
}

void sub_007B5E96(void) {
    /* ecx = *(ebp - 0xF0); tail 0x0040A000 */
    cd_ebp_load(0x007B5E96u, -0xF0, 0x0040A000u);
}

void sub_007B5EA1(void) {
    /* ecx = ebp - 0xE0; tail 0x004296F0 */
    cd_ebp_lea(0x007B5EA1u, -0xE0, 0x004296F0u);
}

void sub_007B5EAC(void) {
    /* ecx = *(ebp - 0xF0); tail 0x0040A000 */
    cd_ebp_load(0x007B5EACu, -0xF0, 0x0040A000u);
}

void sub_007B5EB7(void) {
    /* GS cookies [edx - 0x134] and [edx - 0x4] from [edx + 0xC], eax += 0, vtable 0x0083FAD0, tail deleting destructor */
    cd_gs_cookie2(0x007B5EB7u, 0xC, -0x134, 0, -0x4, 0x0083FAD0u);
}

void sub_007B5EE0(void) {
    /* ecx = ebp + 0x8; tail 0x0040A000 */
    cd_ebp_lea(0x007B5EE0u, 0x8, 0x0040A000u);
}

void sub_007B5EE8(void) {
    /* ecx = *(ebp - 0xEC); tail 0x0040A000 */
    cd_ebp_load(0x007B5EE8u, -0xEC, 0x0040A000u);
}

void sub_007B5EF3(void) {
    /* ecx = *(ebp - 0xF0); tail 0x0040A000 */
    cd_ebp_load(0x007B5EF3u, -0xF0, 0x0040A000u);
}

void sub_007B5EFE(void) {
    /* ecx = ebp - 0x40; tail 0x0040A000 */
    cd_ebp_lea(0x007B5EFEu, -0x40, 0x0040A000u);
}

void sub_007B5F06(void) {
    /* ecx = ebp - 0x28; tail 0x0040A000 */
    cd_ebp_lea(0x007B5F06u, -0x28, 0x0040A000u);
}

void sub_007B5F0E(void) {
    /* ecx = ebp - 0xE8; tail 0x0040A000 */
    cd_ebp_lea(0x007B5F0Eu, -0xE8, 0x0040A000u);
}
