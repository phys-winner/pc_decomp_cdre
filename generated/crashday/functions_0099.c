#define RECOMP_GENERATED_CODE

#include "functions.h"
#include "crashday_thunks.h"

void sub_0078B4C0(void) {
    /* ecx = ebp + 0x1C; tail 0x0040A000 */
    cd_ebp_lea(0x0078B4C0u, 0x1C, 0x0040A000u);
}

void sub_0078B4C8(void) {
    /* ecx = *(ebp - 0x6C); tail 0x0040A000 */
    cd_ebp_load(0x0078B4C8u, -0x6C, 0x0040A000u);
}

void sub_0078B4D0(void) {
    /* ecx = *(ebp - 0x64); tail 0x0040A000 */
    cd_ebp_load(0x0078B4D0u, -0x64, 0x0040A000u);
}

void sub_0078B4D8(void) {
    /* ecx = *(ebp - 0x70); tail 0x0040A000 */
    cd_ebp_load(0x0078B4D8u, -0x70, 0x0040A000u);
}

void sub_0078B4E0(void) {
    /* ecx = *(ebp - 0x68); tail 0x004844F0 */
    cd_ebp_load(0x0078B4E0u, -0x68, 0x004844F0u);
}

void sub_0078B4E8(void) {
    uint32_t _cf = 0;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x0078B4E8u);
    ecx = MEM32(ebp + (-0x68)); /* 0x0078B4E8: mov ecx, dword ptr [ebp - 0x68] */
    _flag_a = (uint32_t)(ecx); _flag_b = (uint32_t)(0x1ECu);
    _cf = (uint32_t)((uint32_t)(_flag_a + _flag_b) < (uint32_t)_flag_a);
    ecx = ecx + 0x1ECu; /* 0x0078B4EB: add ecx, 0x1ec */
    _flag_k = FK_ADD;
    RECOMP_ITAIL(0x0040A000u); { RECOMP_REGS_OUT(); return; }
}

void sub_0078B4F6(void) {
    uint32_t _cf = 0;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x0078B4F6u);
    ecx = MEM32(ebp + (-0x68)); /* 0x0078B4F6: mov ecx, dword ptr [ebp - 0x68] */
    _flag_a = (uint32_t)(ecx); _flag_b = (uint32_t)(0x204u);
    _cf = (uint32_t)((uint32_t)(_flag_a + _flag_b) < (uint32_t)_flag_a);
    ecx = ecx + 0x204u; /* 0x0078B4F9: add ecx, 0x204 */
    _flag_k = FK_ADD;
    RECOMP_ITAIL(0x0040A000u); { RECOMP_REGS_OUT(); return; }
}

void sub_0078B504(void) {
    /* ecx = ebp - 0x44; tail 0x0040A000 */
    cd_ebp_lea(0x0078B504u, -0x44, 0x0040A000u);
}

void sub_0078B50C(void) {
    /* ecx = ebp - 0x2C; tail 0x0040A000 */
    cd_ebp_lea(0x0078B50Cu, -0x2C, 0x0040A000u);
}

void sub_0078B514(void) {
    /* ecx = ebp - 0x5C; tail 0x0040A000 */
    cd_ebp_lea(0x0078B514u, -0x5C, 0x0040A000u);
}

void sub_0078B51C(void) {
    /* ecx = ebp - 0x2C; tail 0x0040A000 */
    cd_ebp_lea(0x0078B51Cu, -0x2C, 0x0040A000u);
}

void sub_0078B524(void) {
    /* ecx = ebp - 0x44; tail 0x0040A000 */
    cd_ebp_lea(0x0078B524u, -0x44, 0x0040A000u);
}

void sub_0078B52C(void) {
    /* ecx = ebp - 0x5C; tail 0x0040A000 */
    cd_ebp_lea(0x0078B52Cu, -0x5C, 0x0040A000u);
}

void sub_0078B534(void) {
    /* GS cookies [edx - 0x78] and [edx - 0x8] from [edx + 0xC], eax += 0, vtable 0x00816840, tail deleting destructor */
    cd_gs_cookie2(0x0078B534u, 0xC, -0x78, 0, -0x8, 0x00816840u);
}

void sub_0078B560(void) {
    /* ecx = *(ebp - 0x10); tail 0x004844F0 */
    cd_ebp_load(0x0078B560u, -0x10, 0x004844F0u);
}

void sub_0078B568(void) {
    uint32_t _cf = 0;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x0078B568u);
    ecx = MEM32(ebp + (-0x10)); /* 0x0078B568: mov ecx, dword ptr [ebp - 0x10] */
    _flag_a = (uint32_t)(ecx); _flag_b = (uint32_t)(0x1ECu);
    _cf = (uint32_t)((uint32_t)(_flag_a + _flag_b) < (uint32_t)_flag_a);
    ecx = ecx + 0x1ECu; /* 0x0078B56B: add ecx, 0x1ec */
    _flag_k = FK_ADD;
    RECOMP_ITAIL(0x0040A000u); { RECOMP_REGS_OUT(); return; }
}

void sub_0078B576(void) {
    uint32_t _cf = 0;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x0078B576u);
    ecx = MEM32(ebp + (-0x10)); /* 0x0078B576: mov ecx, dword ptr [ebp - 0x10] */
    _flag_a = (uint32_t)(ecx); _flag_b = (uint32_t)(0x204u);
    _cf = (uint32_t)((uint32_t)(_flag_a + _flag_b) < (uint32_t)_flag_a);
    ecx = ecx + 0x204u; /* 0x0078B579: add ecx, 0x204 */
    _flag_k = FK_ADD;
    RECOMP_ITAIL(0x0040A000u); { RECOMP_REGS_OUT(); return; }
}

void sub_0078B584(void) {
    /* GS cookie [edx - 0xC] from [edx + 0xC], vtable 0x008168E0, tail deleting destructor */
    cd_gs_cookie(0x0078B584u, 0xC, -0xC, 0x008168E0u);
}

void sub_0078B5A0(void) {
    /* ecx = *(ebp - 0x24); tail 0x0040A000 */
    cd_ebp_load(0x0078B5A0u, -0x24, 0x0040A000u);
}

void sub_0078B5A8(void) {
    /* ecx = *(ebp - 0x20); tail 0x0040A000 */
    cd_ebp_load(0x0078B5A8u, -0x20, 0x0040A000u);
}

void sub_0078B5B0(void) {
    /* ecx = *(ebp - 0x1C); tail 0x0040A000 */
    cd_ebp_load(0x0078B5B0u, -0x1C, 0x0040A000u);
}

void sub_0078B5B8(void) {
    /* ecx = *(ebp - 0x18); tail 0x0040A000 */
    cd_ebp_load(0x0078B5B8u, -0x18, 0x0040A000u);
}

void sub_0078B5C0(void) {
    /* GS cookie [edx - 0x28] from [edx - 0x24], vtable 0x0081691C, tail deleting destructor */
    cd_gs_cookie(0x0078B5C0u, -0x24, -0x28, 0x0081691Cu);
}

void sub_0078B5E0(void) {
    /* ecx = *(ebp - 0x14); tail 0x0040A000 */
    cd_ebp_load(0x0078B5E0u, -0x14, 0x0040A000u);
}

void sub_0078B5E8(void) {
    /* ecx = *(ebp - 0x10); tail 0x0040A000 */
    cd_ebp_load(0x0078B5E8u, -0x10, 0x0040A000u);
}

void sub_0078B5F0(void) {
    /* GS cookie [edx - 0x18] from [edx + 0xC], vtable 0x00816960, tail deleting destructor */
    cd_gs_cookie(0x0078B5F0u, 0xC, -0x18, 0x00816960u);
}

void sub_0078B610(void) {
    /* ecx = ebp - 0x98; tail 0x0040A000 */
    cd_ebp_lea(0x0078B610u, -0x98, 0x0040A000u);
}

void sub_0078B61B(void) {
    /* ecx = ebp - 0x9C; tail 0x00489930 */
    cd_ebp_lea(0x0078B61Bu, -0x9C, 0x00489930u);
}

void sub_0078B626(void) {
    /* ecx = ebp - 0x7C; tail 0x0040A000 */
    cd_ebp_lea(0x0078B626u, -0x7C, 0x0040A000u);
}

void sub_0078B62E(void) {
    /* ecx = ebp - 0x80; tail 0x00489930 */
    cd_ebp_lea(0x0078B62Eu, -0x80, 0x00489930u);
}

void sub_0078B636(void) {
    /* ecx = ebp - 0x60; tail 0x0040A000 */
    cd_ebp_lea(0x0078B636u, -0x60, 0x0040A000u);
}

void sub_0078B63E(void) {
    /* ecx = ebp - 0x64; tail 0x00489930 */
    cd_ebp_lea(0x0078B63Eu, -0x64, 0x00489930u);
}

void sub_0078B646(void) {
    /* ecx = ebp - 0x44; tail 0x0040A000 */
    cd_ebp_lea(0x0078B646u, -0x44, 0x0040A000u);
}

void sub_0078B64E(void) {
    /* ecx = ebp - 0x48; tail 0x00489930 */
    cd_ebp_lea(0x0078B64Eu, -0x48, 0x00489930u);
}

void sub_0078B656(void) {
    /* ecx = ebp - 0x28; tail 0x0040A000 */
    cd_ebp_lea(0x0078B656u, -0x28, 0x0040A000u);
}

void sub_0078B65E(void) {
    uint32_t _cf = 0;
    int _df = 1;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    uint32_t _itail_tgt = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x0078B65Eu);

L_0078B65E:
    PUSH32(esp, 0x00489930u); /* 0x0078B65E: push 0x489930 */
    PUSH32(esp, 5); /* 0x0078B663: push 5 */
    PUSH32(esp, 0x1Cu); /* 0x0078B665: push 0x1c */
    eax = ebp + (-0x9C); /* 0x0078B667: lea eax, [ebp - 0x9c] */
    PUSH32(esp, eax); /* 0x0078B66D: push eax */
    RECOMP_CALL(sub_0077F628); /* 0x0078B66E: call 0x77f628 */
    RECOMP_FLAGS_IN();
    RECOMP_FLAGS_OUT(); esp += 4; { RECOMP_REGS_OUT(); return; } /* 0x0078B673: ret  */
    RECOMP_REGS_OUT();
}

void sub_0078B674(void) {
    /* GS cookies [edx - 0x94] and [edx - 0x4] from [edx + 0xC], eax += 0, vtable 0x00816998, tail deleting destructor */
    cd_gs_cookie2(0x0078B674u, 0xC, -0x94, 0, -0x4, 0x00816998u);
}

void sub_0078B6A0(void) {
    /* tail 0x00496410 */
    cd_tail(0x0078B6A0u, 0x00496410u);
}

void sub_0078B6A5(void) {
    /* tail 0x00496620 */
    cd_tail(0x0078B6A5u, 0x00496620u);
}

void sub_0078B6AA(void) {
    /* tail 0x00496670 */
    cd_tail(0x0078B6AAu, 0x00496670u);
}

void sub_0078B6AF(void) {
    /* tail 0x004966C0 */
    cd_tail(0x0078B6AFu, 0x004966C0u);
}

void sub_0078B6B4(void) {
    /* GS cookie [edx - 0x10] from [edx + 0xC], vtable 0x00816A10, tail deleting destructor */
    cd_gs_cookie(0x0078B6B4u, 0xC, -0x10, 0x00816A10u);
}

void sub_0078B6D0(void) {
    /* ecx = ebp + 0x14; tail 0x0040A000 */
    cd_ebp_lea(0x0078B6D0u, 0x14, 0x0040A000u);
}

void sub_0078B6D8(void) {
    uint32_t _cf = 0;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x0078B6D8u);
    ecx = MEM32(ebp + (-0xB4)); /* 0x0078B6D8: mov ecx, dword ptr [ebp - 0xb4] */
    _flag_a = (uint32_t)(ecx); _flag_b = (uint32_t)(8);
    _cf = (uint32_t)((uint32_t)(_flag_a + _flag_b) < (uint32_t)_flag_a);
    ecx = ecx + 8; /* 0x0078B6DE: add ecx, 8 */
    _flag_k = FK_ADD;
    RECOMP_ITAIL(0x0040A000u); { RECOMP_REGS_OUT(); return; }
}

void sub_0078B6E6(void) {
    uint32_t _cf = 0;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x0078B6E6u);
    ecx = MEM32(ebp + (-0xB4)); /* 0x0078B6E6: mov ecx, dword ptr [ebp - 0xb4] */
    _flag_a = (uint32_t)(ecx); _flag_b = (uint32_t)(0x20u);
    _cf = (uint32_t)((uint32_t)(_flag_a + _flag_b) < (uint32_t)_flag_a);
    ecx = ecx + 0x20u; /* 0x0078B6EC: add ecx, 0x20 */
    _flag_k = FK_ADD;
    RECOMP_ITAIL(0x0040A000u); { RECOMP_REGS_OUT(); return; }
}

void sub_0078B6F4(void) {
    uint32_t _cf = 0;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x0078B6F4u);
    ecx = MEM32(ebp + (-0xB4)); /* 0x0078B6F4: mov ecx, dword ptr [ebp - 0xb4] */
    _flag_a = (uint32_t)(ecx); _flag_b = (uint32_t)(0x3Cu);
    _cf = (uint32_t)((uint32_t)(_flag_a + _flag_b) < (uint32_t)_flag_a);
    ecx = ecx + 0x3Cu; /* 0x0078B6FA: add ecx, 0x3c */
    _flag_k = FK_ADD;
    RECOMP_ITAIL(0x0040A000u); { RECOMP_REGS_OUT(); return; }
}

void sub_0078B702(void) {
    uint32_t _cf = 0;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x0078B702u);
    ecx = MEM32(ebp + (-0xB4)); /* 0x0078B702: mov ecx, dword ptr [ebp - 0xb4] */
    _flag_a = (uint32_t)(ecx); _flag_b = (uint32_t)(0x284u);
    _cf = (uint32_t)((uint32_t)(_flag_a + _flag_b) < (uint32_t)_flag_a);
    ecx = ecx + 0x284u; /* 0x0078B708: add ecx, 0x284 */
    _flag_k = FK_ADD;
    RECOMP_ITAIL(0x0040A000u); { RECOMP_REGS_OUT(); return; }
}

void sub_0078B713(void) {
    uint32_t _cf = 0;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x0078B713u);
    ecx = MEM32(ebp + (-0xB4)); /* 0x0078B713: mov ecx, dword ptr [ebp - 0xb4] */
    _flag_a = (uint32_t)(ecx); _flag_b = (uint32_t)(0x300u);
    _cf = (uint32_t)((uint32_t)(_flag_a + _flag_b) < (uint32_t)_flag_a);
    ecx = ecx + 0x300u; /* 0x0078B719: add ecx, 0x300 */
    _flag_k = FK_ADD;
    RECOMP_ITAIL(0x0048A1D0u); { RECOMP_REGS_OUT(); return; }
}

void sub_0078B724(void) {
    uint32_t _cf = 0;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x0078B724u);
    ecx = MEM32(ebp + (-0xB4)); /* 0x0078B724: mov ecx, dword ptr [ebp - 0xb4] */
    _flag_a = (uint32_t)(ecx); _flag_b = (uint32_t)(0x314u);
    _cf = (uint32_t)((uint32_t)(_flag_a + _flag_b) < (uint32_t)_flag_a);
    ecx = ecx + 0x314u; /* 0x0078B72A: add ecx, 0x314 */
    _flag_k = FK_ADD;
    RECOMP_ITAIL(0x0048A230u); { RECOMP_REGS_OUT(); return; }
}

void sub_0078B735(void) {
    uint32_t _cf = 0;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x0078B735u);
    ecx = MEM32(ebp + (-0xB4)); /* 0x0078B735: mov ecx, dword ptr [ebp - 0xb4] */
    _flag_a = (uint32_t)(ecx); _flag_b = (uint32_t)(0x328u);
    _cf = (uint32_t)((uint32_t)(_flag_a + _flag_b) < (uint32_t)_flag_a);
    ecx = ecx + 0x328u; /* 0x0078B73B: add ecx, 0x328 */
    _flag_k = FK_ADD;
    RECOMP_ITAIL(0x0048A290u); { RECOMP_REGS_OUT(); return; }
}

void sub_0078B746(void) {
    /* ecx = ebp - 0x44; tail 0x0040A000 */
    cd_ebp_lea(0x0078B746u, -0x44, 0x0040A000u);
}

void sub_0078B74E(void) {
    uint32_t _cf = 0;
    int _df = 1;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    uint32_t _itail_tgt = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x0078B74Eu);

L_0078B74E:
    eax = MEM32(ebp + (-0xA8)); /* 0x0078B74E: mov eax, dword ptr [ebp - 0xa8] */
    PUSH32(esp, eax); /* 0x0078B754: push eax */
    RECOMP_ICALL(MEM32(0x7CC694)); /* 0x0078B755: call dword ptr [0x7cc694] */
    RECOMP_FLAGS_IN();
    ecx = POP32_VAL(esp); /* 0x0078B75B: pop ecx */
    RECOMP_FLAGS_OUT(); esp += 4; { RECOMP_REGS_OUT(); return; } /* 0x0078B75C: ret  */
    RECOMP_REGS_OUT();
}

void sub_0078B75D(void) {
    /* ecx = ebp - 0x5C; tail 0x0040A000 */
    cd_ebp_lea(0x0078B75Du, -0x5C, 0x0040A000u);
}

void sub_0078B765(void) {
    uint32_t _cf = 0;
    int _df = 1;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    uint32_t _itail_tgt = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x0078B765u);

L_0078B765:
    eax = MEM32(ebp + (-0xA8)); /* 0x0078B765: mov eax, dword ptr [ebp - 0xa8] */
    PUSH32(esp, eax); /* 0x0078B76B: push eax */
    RECOMP_ICALL(MEM32(0x7CC694)); /* 0x0078B76C: call dword ptr [0x7cc694] */
    RECOMP_FLAGS_IN();
    ecx = POP32_VAL(esp); /* 0x0078B772: pop ecx */
    RECOMP_FLAGS_OUT(); esp += 4; { RECOMP_REGS_OUT(); return; } /* 0x0078B773: ret  */
    RECOMP_REGS_OUT();
}

void sub_0078B774(void) {
    uint32_t _cf = 0;
    int _df = 1;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    uint32_t _itail_tgt = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x0078B774u);

L_0078B774:
    eax = MEM32(ebp + (-0xAC)); /* 0x0078B774: mov eax, dword ptr [ebp - 0xac] */
    _flag_a = (uint32_t)(eax); _flag_b = (uint32_t)(1);
    eax = eax & 1; /* 0x0078B77A: and eax, 1 */
    _cf = 0;
    _flag_k = FK_TEST;
    if (TEST_Z(_flag_a, _flag_b)) goto L_0078B792; /* 0x0078B77D: je 0x78b792 */
L_0078B783:
    _flag_a = (uint32_t)(MEM32(ebp + (-0xAC))); _flag_b = (uint32_t)(0xFFFFFFFEu);
    MEM32(ebp + (-0xAC)) = MEM32(ebp + (-0xAC)) & 0xFFFFFFFEu; /* 0x0078B783: and dword ptr [ebp - 0xac], 0xfffffffe */
    _cf = 0;
    _flag_k = FK_TEST;
    ecx = ebp + (-0x2C); /* 0x0078B78A: lea ecx, [ebp - 0x2c] */
    goto L_0040A000; /* 0x0078B78D: jmp 0x40a000 */
L_0078B792:
    RECOMP_FLAGS_OUT(); esp += 4; { RECOMP_REGS_OUT(); return; } /* 0x0078B792: ret  */
    L_0040A000: RECOMP_ITAIL(0x0040A000u); { RECOMP_REGS_OUT(); return; }
    RECOMP_REGS_OUT();
}

void sub_0078B793(void) {
    /* ecx = ebp - 0x74; tail 0x0040A000 */
    cd_ebp_lea(0x0078B793u, -0x74, 0x0040A000u);
}

void sub_0078B79B(void) {
    /* ecx = ebp - 0x8C; tail 0x0040A000 */
    cd_ebp_lea(0x0078B79Bu, -0x8C, 0x0040A000u);
}

void sub_0078B7A6(void) {
    /* ecx = ebp - 0xA4; tail 0x0040A000 */
    cd_ebp_lea(0x0078B7A6u, -0xA4, 0x0040A000u);
}

void sub_0078B7B1(void) {
    /* ecx = ebp - 0x2C; tail 0x0040A000 */
    cd_ebp_lea(0x0078B7B1u, -0x2C, 0x0040A000u);
}

void sub_0078B7B9(void) {
    /* ecx = *(ebp - 0xB0); tail 0x0040A000 */
    cd_ebp_load(0x0078B7B9u, -0xB0, 0x0040A000u);
}

void sub_0078B7C4(void) {
    /* ecx = *(ebp - 0xB0); tail 0x0040A000 */
    cd_ebp_load(0x0078B7C4u, -0xB0, 0x0040A000u);
}

void sub_0078B7CF(void) {
    uint32_t _cf = 0;
    int _df = 1;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    uint32_t _itail_tgt = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x0078B7CFu);

L_0078B7CF:
    eax = MEM32(ebp + (-0xB0)); /* 0x0078B7CF: mov eax, dword ptr [ebp - 0xb0] */
    PUSH32(esp, eax); /* 0x0078B7D5: push eax */
    RECOMP_ICALL(MEM32(0x7CC694)); /* 0x0078B7D6: call dword ptr [0x7cc694] */
    RECOMP_FLAGS_IN();
    ecx = POP32_VAL(esp); /* 0x0078B7DC: pop ecx */
    RECOMP_FLAGS_OUT(); esp += 4; { RECOMP_REGS_OUT(); return; } /* 0x0078B7DD: ret  */
    RECOMP_REGS_OUT();
}

void sub_0078B7DE(void) {
    /* GS cookies [edx - 0xB8] and [edx - 0x8] from [edx + 0xC], eax += 0, vtable 0x00816A58, tail deleting destructor */
    cd_gs_cookie2(0x0078B7DEu, 0xC, -0xB8, 0, -0x8, 0x00816A58u);
}

void sub_0078B810(void) {
    /* ecx = *(ebp - 0x10); tail 0x00496470 */
    cd_ebp_load(0x0078B810u, -0x10, 0x00496470u);
}

void sub_0078B818(void) {
    /* GS cookie [edx - 0x8] from [edx + 0xC], vtable 0x00816B28, tail deleting destructor */
    cd_gs_cookie(0x0078B818u, 0xC, -0x8, 0x00816B28u);
}

void sub_0078B840(void) {
    /* ecx = *(ebp - 0x10); tail 0x004964B0 */
    cd_ebp_load(0x0078B840u, -0x10, 0x004964B0u);
}

void sub_0078B848(void) {
    /* GS cookie [edx - 0x8] from [edx + 0xC], vtable 0x00816B54, tail deleting destructor */
    cd_gs_cookie(0x0078B848u, 0xC, -0x8, 0x00816B54u);
}

void sub_0078B870(void) {
    /* ecx = *(ebp - 0x10); tail 0x004964E0 */
    cd_ebp_load(0x0078B870u, -0x10, 0x004964E0u);
}

void sub_0078B878(void) {
    /* GS cookie [edx - 0x8] from [edx + 0xC], vtable 0x00816B80, tail deleting destructor */
    cd_gs_cookie(0x0078B878u, 0xC, -0x8, 0x00816B80u);
}

void sub_0078B8A0(void) {
    uint32_t _cf = 0;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x0078B8A0u);
    ecx = MEM32(ebp + (-0x10)); /* 0x0078B8A0: mov ecx, dword ptr [ebp - 0x10] */
    _flag_a = (uint32_t)(ecx); _flag_b = (uint32_t)(8);
    _cf = (uint32_t)((uint32_t)(_flag_a + _flag_b) < (uint32_t)_flag_a);
    ecx = ecx + 8; /* 0x0078B8A3: add ecx, 8 */
    _flag_k = FK_ADD;
    RECOMP_ITAIL(0x0040A000u); { RECOMP_REGS_OUT(); return; }
}

void sub_0078B8AB(void) {
    uint32_t _cf = 0;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x0078B8ABu);
    ecx = MEM32(ebp + (-0x10)); /* 0x0078B8AB: mov ecx, dword ptr [ebp - 0x10] */
    _flag_a = (uint32_t)(ecx); _flag_b = (uint32_t)(0x20u);
    _cf = (uint32_t)((uint32_t)(_flag_a + _flag_b) < (uint32_t)_flag_a);
    ecx = ecx + 0x20u; /* 0x0078B8AE: add ecx, 0x20 */
    _flag_k = FK_ADD;
    RECOMP_ITAIL(0x0040A000u); { RECOMP_REGS_OUT(); return; }
}

void sub_0078B8B6(void) {
    uint32_t _cf = 0;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x0078B8B6u);
    ecx = MEM32(ebp + (-0x10)); /* 0x0078B8B6: mov ecx, dword ptr [ebp - 0x10] */
    _flag_a = (uint32_t)(ecx); _flag_b = (uint32_t)(0x3Cu);
    _cf = (uint32_t)((uint32_t)(_flag_a + _flag_b) < (uint32_t)_flag_a);
    ecx = ecx + 0x3Cu; /* 0x0078B8B9: add ecx, 0x3c */
    _flag_k = FK_ADD;
    RECOMP_ITAIL(0x0040A000u); { RECOMP_REGS_OUT(); return; }
}

void sub_0078B8C1(void) {
    uint32_t _cf = 0;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x0078B8C1u);
    ecx = MEM32(ebp + (-0x10)); /* 0x0078B8C1: mov ecx, dword ptr [ebp - 0x10] */
    _flag_a = (uint32_t)(ecx); _flag_b = (uint32_t)(0x284u);
    _cf = (uint32_t)((uint32_t)(_flag_a + _flag_b) < (uint32_t)_flag_a);
    ecx = ecx + 0x284u; /* 0x0078B8C4: add ecx, 0x284 */
    _flag_k = FK_ADD;
    RECOMP_ITAIL(0x0040A000u); { RECOMP_REGS_OUT(); return; }
}

void sub_0078B8CF(void) {
    uint32_t _cf = 0;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x0078B8CFu);
    ecx = MEM32(ebp + (-0x10)); /* 0x0078B8CF: mov ecx, dword ptr [ebp - 0x10] */
    _flag_a = (uint32_t)(ecx); _flag_b = (uint32_t)(0x300u);
    _cf = (uint32_t)((uint32_t)(_flag_a + _flag_b) < (uint32_t)_flag_a);
    ecx = ecx + 0x300u; /* 0x0078B8D2: add ecx, 0x300 */
    _flag_k = FK_ADD;
    RECOMP_ITAIL(0x0048A1D0u); { RECOMP_REGS_OUT(); return; }
}

void sub_0078B8DD(void) {
    uint32_t _cf = 0;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x0078B8DDu);
    ecx = MEM32(ebp + (-0x10)); /* 0x0078B8DD: mov ecx, dword ptr [ebp - 0x10] */
    _flag_a = (uint32_t)(ecx); _flag_b = (uint32_t)(0x314u);
    _cf = (uint32_t)((uint32_t)(_flag_a + _flag_b) < (uint32_t)_flag_a);
    ecx = ecx + 0x314u; /* 0x0078B8E0: add ecx, 0x314 */
    _flag_k = FK_ADD;
    RECOMP_ITAIL(0x0048A230u); { RECOMP_REGS_OUT(); return; }
}

void sub_0078B8EB(void) {
    uint32_t _cf = 0;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x0078B8EBu);
    ecx = MEM32(ebp + (-0x10)); /* 0x0078B8EB: mov ecx, dword ptr [ebp - 0x10] */
    _flag_a = (uint32_t)(ecx); _flag_b = (uint32_t)(0x328u);
    _cf = (uint32_t)((uint32_t)(_flag_a + _flag_b) < (uint32_t)_flag_a);
    ecx = ecx + 0x328u; /* 0x0078B8EE: add ecx, 0x328 */
    _flag_k = FK_ADD;
    RECOMP_ITAIL(0x0048A290u); { RECOMP_REGS_OUT(); return; }
}

void sub_0078B8F9(void) {
    /* ecx = *(ebp - 0x14); tail 0x004964E0 */
    cd_ebp_load(0x0078B8F9u, -0x14, 0x004964E0u);
}

void sub_0078B901(void) {
    /* ecx = *(ebp - 0x14); tail 0x004964B0 */
    cd_ebp_load(0x0078B901u, -0x14, 0x004964B0u);
}

void sub_0078B909(void) {
    /* ecx = *(ebp - 0x14); tail 0x00496470 */
    cd_ebp_load(0x0078B909u, -0x14, 0x00496470u);
}

void sub_0078B911(void) {
    /* GS cookie [edx - 0x1C] from [edx + 0xC], vtable 0x00816BB0, tail deleting destructor */
    cd_gs_cookie(0x0078B911u, 0xC, -0x1C, 0x00816BB0u);
}

void sub_0078B930(void) {
    /* ecx = *(ebp - 0x10); tail 0x0040A000 */
    cd_ebp_load(0x0078B930u, -0x10, 0x0040A000u);
}

void sub_0078B938(void) {
    uint32_t _cf = 0;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x0078B938u);
    ecx = MEM32(ebp + (-0x10)); /* 0x0078B938: mov ecx, dword ptr [ebp - 0x10] */
    _flag_a = (uint32_t)(ecx); _flag_b = (uint32_t)(0x18u);
    _cf = (uint32_t)((uint32_t)(_flag_a + _flag_b) < (uint32_t)_flag_a);
    ecx = ecx + 0x18u; /* 0x0078B93B: add ecx, 0x18 */
    _flag_k = FK_ADD;
    RECOMP_ITAIL(0x0040A000u); { RECOMP_REGS_OUT(); return; }
}

void sub_0078B943(void) {
    uint32_t _cf = 0;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x0078B943u);
    ecx = MEM32(ebp + (-0x10)); /* 0x0078B943: mov ecx, dword ptr [ebp - 0x10] */
    _flag_a = (uint32_t)(ecx); _flag_b = (uint32_t)(0x30u);
    _cf = (uint32_t)((uint32_t)(_flag_a + _flag_b) < (uint32_t)_flag_a);
    ecx = ecx + 0x30u; /* 0x0078B946: add ecx, 0x30 */
    _flag_k = FK_ADD;
    RECOMP_ITAIL(0x0040A000u); { RECOMP_REGS_OUT(); return; }
}

void sub_0078B94E(void) {
    uint32_t _cf = 0;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x0078B94Eu);
    ecx = MEM32(ebp + (-0x10)); /* 0x0078B94E: mov ecx, dword ptr [ebp - 0x10] */
    _flag_a = (uint32_t)(ecx); _flag_b = (uint32_t)(0x4Cu);
    _cf = (uint32_t)((uint32_t)(_flag_a + _flag_b) < (uint32_t)_flag_a);
    ecx = ecx + 0x4Cu; /* 0x0078B951: add ecx, 0x4c */
    _flag_k = FK_ADD;
    RECOMP_ITAIL(0x0040A000u); { RECOMP_REGS_OUT(); return; }
}

void sub_0078B959(void) {
    uint32_t _cf = 0;
    int _df = 1;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    uint32_t _itail_tgt = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x0078B959u);

L_0078B959:
    PUSH32(esp, 0x0048A790u); /* 0x0078B959: push 0x48a790 */
    PUSH32(esp, 5); /* 0x0078B95E: push 5 */
    PUSH32(esp, 0x70u); /* 0x0078B960: push 0x70 */
    eax = MEM32(ebp + (-0x10)); /* 0x0078B962: mov eax, dword ptr [ebp - 0x10] */
    _flag_a = (uint32_t)(eax); _flag_b = (uint32_t)(0x64u);
    _cf = (uint32_t)((uint32_t)(_flag_a + _flag_b) < (uint32_t)_flag_a);
    eax = eax + 0x64u; /* 0x0078B965: add eax, 0x64 */
    _flag_k = FK_ADD;
    PUSH32(esp, eax); /* 0x0078B968: push eax */
    RECOMP_CALL(sub_0077F628); /* 0x0078B969: call 0x77f628 */
    RECOMP_FLAGS_IN();
    RECOMP_FLAGS_OUT(); esp += 4; { RECOMP_REGS_OUT(); return; } /* 0x0078B96E: ret  */
    RECOMP_REGS_OUT();
}

void sub_0078B96F(void) {
    uint32_t _cf = 0;
    int _df = 1;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    uint32_t _itail_tgt = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x0078B96Fu);

L_0078B96F:
    PUSH32(esp, 0x0040A000u); /* 0x0078B96F: push 0x40a000 */
    PUSH32(esp, 0x100u); /* 0x0078B974: push 0x100 */
    PUSH32(esp, 0x18u); /* 0x0078B979: push 0x18 */
    eax = MEM32(ebp + (-0x10)); /* 0x0078B97B: mov eax, dword ptr [ebp - 0x10] */
    _flag_a = (uint32_t)(eax); _flag_b = (uint32_t)(0xC098u);
    _cf = (uint32_t)((uint32_t)(_flag_a + _flag_b) < (uint32_t)_flag_a);
    eax = eax + 0xC098u; /* 0x0078B97E: add eax, 0xc098 */
    _flag_k = FK_ADD;
    PUSH32(esp, eax); /* 0x0078B983: push eax */
    RECOMP_CALL(sub_0077F628); /* 0x0078B984: call 0x77f628 */
    RECOMP_FLAGS_IN();
    RECOMP_FLAGS_OUT(); esp += 4; { RECOMP_REGS_OUT(); return; } /* 0x0078B989: ret  */
    RECOMP_REGS_OUT();
}

void sub_0078B98A(void) {
    uint32_t _cf = 0;
    int _df = 1;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    uint32_t _itail_tgt = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x0078B98Au);

L_0078B98A:
    PUSH32(esp, 0x0048A870u); /* 0x0078B98A: push 0x48a870 */
    PUSH32(esp, 0x100u); /* 0x0078B98F: push 0x100 */
    PUSH32(esp, 0xF4u); /* 0x0078B994: push 0xf4 */
    eax = MEM32(ebp + (-0x10)); /* 0x0078B999: mov eax, dword ptr [ebp - 0x10] */
    _flag_a = (uint32_t)(eax); _flag_b = (uint32_t)(0xD898u);
    _cf = (uint32_t)((uint32_t)(_flag_a + _flag_b) < (uint32_t)_flag_a);
    eax = eax + 0xD898u; /* 0x0078B99C: add eax, 0xd898 */
    _flag_k = FK_ADD;
    PUSH32(esp, eax); /* 0x0078B9A1: push eax */
    RECOMP_CALL(sub_0077F628); /* 0x0078B9A2: call 0x77f628 */
    RECOMP_FLAGS_IN();
    RECOMP_FLAGS_OUT(); esp += 4; { RECOMP_REGS_OUT(); return; } /* 0x0078B9A7: ret  */
    RECOMP_REGS_OUT();
}

void sub_0078B9A8(void) {
    uint32_t _cf = 0;
    int _df = 1;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    uint32_t _itail_tgt = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x0078B9A8u);

L_0078B9A8:
    PUSH32(esp, 0x0040A000u); /* 0x0078B9A8: push 0x40a000 */
    PUSH32(esp, 0x100u); /* 0x0078B9AD: push 0x100 */
    PUSH32(esp, 0x18u); /* 0x0078B9B2: push 0x18 */
    eax = MEM32(ebp + (-0x10)); /* 0x0078B9B4: mov eax, dword ptr [ebp - 0x10] */
    _flag_a = (uint32_t)(eax); _flag_b = (uint32_t)(0x0001CC9Cu);
    _cf = (uint32_t)((uint32_t)(_flag_a + _flag_b) < (uint32_t)_flag_a);
    eax = eax + 0x0001CC9Cu; /* 0x0078B9B7: add eax, 0x1cc9c */
    _flag_k = FK_ADD;
    PUSH32(esp, eax); /* 0x0078B9BC: push eax */
    RECOMP_CALL(sub_0077F628); /* 0x0078B9BD: call 0x77f628 */
    RECOMP_FLAGS_IN();
    RECOMP_FLAGS_OUT(); esp += 4; { RECOMP_REGS_OUT(); return; } /* 0x0078B9C2: ret  */
    RECOMP_REGS_OUT();
}

void sub_0078B9C3(void) {
    /* GS cookie [edx - 0x10] from [edx + 0xC], vtable 0x00816C28, tail deleting destructor */
    cd_gs_cookie(0x0078B9C3u, 0xC, -0x10, 0x00816C28u);
}

void sub_0078B9E0(void) {
    uint32_t _cf = 0;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x0078B9E0u);
    ecx = MEM32(ebp + (-0x10)); /* 0x0078B9E0: mov ecx, dword ptr [ebp - 0x10] */
    _flag_a = (uint32_t)(ecx); _flag_b = (uint32_t)(4);
    _cf = (uint32_t)((uint32_t)(_flag_a + _flag_b) < (uint32_t)_flag_a);
    ecx = ecx + 4; /* 0x0078B9E3: add ecx, 4 */
    _flag_k = FK_ADD;
    RECOMP_ITAIL(0x0040A000u); { RECOMP_REGS_OUT(); return; }
}

void sub_0078B9EB(void) {
    uint32_t _cf = 0;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x0078B9EBu);
    ecx = MEM32(ebp + (-0x10)); /* 0x0078B9EB: mov ecx, dword ptr [ebp - 0x10] */
    _flag_a = (uint32_t)(ecx); _flag_b = (uint32_t)(0x20u);
    _cf = (uint32_t)((uint32_t)(_flag_a + _flag_b) < (uint32_t)_flag_a);
    ecx = ecx + 0x20u; /* 0x0078B9EE: add ecx, 0x20 */
    _flag_k = FK_ADD;
    RECOMP_ITAIL(0x0040A000u); { RECOMP_REGS_OUT(); return; }
}

void sub_0078B9F6(void) {
    uint32_t _cf = 0;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x0078B9F6u);
    ecx = MEM32(ebp + (-0x10)); /* 0x0078B9F6: mov ecx, dword ptr [ebp - 0x10] */
    _flag_a = (uint32_t)(ecx); _flag_b = (uint32_t)(0x3Cu);
    _cf = (uint32_t)((uint32_t)(_flag_a + _flag_b) < (uint32_t)_flag_a);
    ecx = ecx + 0x3Cu; /* 0x0078B9F9: add ecx, 0x3c */
    _flag_k = FK_ADD;
    RECOMP_ITAIL(0x0040A000u); { RECOMP_REGS_OUT(); return; }
}

void sub_0078BA01(void) {
    uint32_t _cf = 0;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x0078BA01u);
    ecx = MEM32(ebp + (-0x10)); /* 0x0078BA01: mov ecx, dword ptr [ebp - 0x10] */
    _flag_a = (uint32_t)(ecx); _flag_b = (uint32_t)(0x58u);
    _cf = (uint32_t)((uint32_t)(_flag_a + _flag_b) < (uint32_t)_flag_a);
    ecx = ecx + 0x58u; /* 0x0078BA04: add ecx, 0x58 */
    _flag_k = FK_ADD;
    RECOMP_ITAIL(0x0040A000u); { RECOMP_REGS_OUT(); return; }
}

void sub_0078BA0C(void) {
    /* GS cookie [edx - 0x10] from [edx + 0xC], vtable 0x00816C90, tail deleting destructor */
    cd_gs_cookie(0x0078BA0Cu, 0xC, -0x10, 0x00816C90u);
}

void sub_0078BA30(void) {
    /* ecx = *(ebp - 0x10); tail 0x0040A000 */
    cd_ebp_load(0x0078BA30u, -0x10, 0x0040A000u);
}

void sub_0078BA38(void) {
    uint32_t _cf = 0;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x0078BA38u);
    ecx = MEM32(ebp + (-0x10)); /* 0x0078BA38: mov ecx, dword ptr [ebp - 0x10] */
    _flag_a = (uint32_t)(ecx); _flag_b = (uint32_t)(0x1Cu);
    _cf = (uint32_t)((uint32_t)(_flag_a + _flag_b) < (uint32_t)_flag_a);
    ecx = ecx + 0x1Cu; /* 0x0078BA3B: add ecx, 0x1c */
    _flag_k = FK_ADD;
    RECOMP_ITAIL(0x0040A000u); { RECOMP_REGS_OUT(); return; }
}

void sub_0078BA43(void) {
    uint32_t _cf = 0;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x0078BA43u);
    ecx = MEM32(ebp + (-0x10)); /* 0x0078BA43: mov ecx, dword ptr [ebp - 0x10] */
    _flag_a = (uint32_t)(ecx); _flag_b = (uint32_t)(0x34u);
    _cf = (uint32_t)((uint32_t)(_flag_a + _flag_b) < (uint32_t)_flag_a);
    ecx = ecx + 0x34u; /* 0x0078BA46: add ecx, 0x34 */
    _flag_k = FK_ADD;
    RECOMP_ITAIL(0x0040A000u); { RECOMP_REGS_OUT(); return; }
}

void sub_0078BA4E(void) {
    uint32_t _cf = 0;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x0078BA4Eu);
    ecx = MEM32(ebp + (-0x10)); /* 0x0078BA4E: mov ecx, dword ptr [ebp - 0x10] */
    _flag_a = (uint32_t)(ecx); _flag_b = (uint32_t)(0x4Cu);
    _cf = (uint32_t)((uint32_t)(_flag_a + _flag_b) < (uint32_t)_flag_a);
    ecx = ecx + 0x4Cu; /* 0x0078BA51: add ecx, 0x4c */
    _flag_k = FK_ADD;
    RECOMP_ITAIL(0x0040A000u); { RECOMP_REGS_OUT(); return; }
}

void sub_0078BA59(void) {
    /* GS cookie [edx - 0x10] from [edx + 0xC], vtable 0x00816CD4, tail deleting destructor */
    cd_gs_cookie(0x0078BA59u, 0xC, -0x10, 0x00816CD4u);
}

void sub_0078BA80(void) {
    /* ecx = ebp + 0x10; tail 0x0040A000 */
    cd_ebp_lea(0x0078BA80u, 0x10, 0x0040A000u);
}
