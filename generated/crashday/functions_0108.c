#define RECOMP_GENERATED_CODE

#include "functions.h"
#include "crashday_thunks.h"

void sub_0078E3F0(void) {
    /* ecx = *(ebp - 0x40); tail 0x00498A70 */
    cd_ebp_load(0x0078E3F0u, -0x40, 0x00498A70u);
}

void sub_0078E3F8(void) {
    /* ecx = ebp - 0x2C; tail 0x0040A000 */
    cd_ebp_lea(0x0078E3F8u, -0x2C, 0x0040A000u);
}

void sub_0078E400(void) {
    /* GS cookies [edx - 0x40] and [edx - 0x8] from [edx + 0xC], eax += 0, vtable 0x00819508, tail deleting destructor */
    cd_gs_cookie2(0x0078E400u, 0xC, -0x40, 0, -0x8, 0x00819508u);
}

void sub_0078E430(void) {
    /* ecx = *(ebp - 0x2C); tail 0x00498A70 */
    cd_ebp_load(0x0078E430u, -0x2C, 0x00498A70u);
}

void sub_0078E438(void) {
    /* ecx = ebp - 0x28; tail 0x0040A000 */
    cd_ebp_lea(0x0078E438u, -0x28, 0x0040A000u);
}

void sub_0078E440(void) {
    /* ecx = *(ebp - 0x2C); tail 0x004844F0 */
    cd_ebp_load(0x0078E440u, -0x2C, 0x004844F0u);
}

void sub_0078E448(void) {
    /* GS cookies [edx - 0x2C] and [edx - 0x4] from [edx + 0xC], eax += 0, vtable 0x00819570, tail deleting destructor */
    cd_gs_cookie2(0x0078E448u, 0xC, -0x2C, 0, -0x4, 0x00819570u);
}

void sub_0078E470(void) {
    uint32_t _cf = 0;
    int _df = 1;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    uint32_t _itail_tgt = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x0078E470u);

L_0078E470:
    eax = MEM32(ebp + (-0x10)); /* 0x0078E470: mov eax, dword ptr [ebp - 0x10] */
    PUSH32(esp, eax); /* 0x0078E473: push eax */
    RECOMP_ICALL(MEM32(0x7CC6A8)); /* 0x0078E474: call dword ptr [0x7cc6a8] */
    RECOMP_FLAGS_IN();
    ecx = POP32_VAL(esp); /* 0x0078E47A: pop ecx */
    RECOMP_FLAGS_OUT(); esp += 4; { RECOMP_REGS_OUT(); return; } /* 0x0078E47B: ret  */
    RECOMP_REGS_OUT();
}

void sub_0078E47C(void) {
    /* GS cookie [edx - 0x10] from [edx + 0xC], vtable 0x008195AC, tail deleting destructor */
    cd_gs_cookie(0x0078E47Cu, 0xC, -0x10, 0x008195ACu);
}

void sub_0078E4A0(void) {
    /* ecx = *(ebp - 0x18); tail 0x0040A000 */
    cd_ebp_load(0x0078E4A0u, -0x18, 0x0040A000u);
}

void sub_0078E4A8(void) {
    /* ecx = *(ebp - 0x14); tail 0x0040A000 */
    cd_ebp_load(0x0078E4A8u, -0x14, 0x0040A000u);
}

void sub_0078E4B0(void) {
    /* GS cookie [edx - 0x1C] from [edx + 0xC], vtable 0x008195E8, tail deleting destructor */
    cd_gs_cookie(0x0078E4B0u, 0xC, -0x1C, 0x008195E8u);
}

void sub_0078E4D0(void) {
    /* ecx = ebp + 0x20; tail 0x0040A000 */
    cd_ebp_lea(0x0078E4D0u, 0x20, 0x0040A000u);
}

void sub_0078E4D8(void) {
    /* ecx = ebp + 0x8; tail 0x0040A000 */
    cd_ebp_lea(0x0078E4D8u, 0x8, 0x0040A000u);
}

void sub_0078E4E0(void) {
    /* GS cookie [edx - 0xC] from [edx + 0xC], vtable 0x0081961C, tail deleting destructor */
    cd_gs_cookie(0x0078E4E0u, 0xC, -0xC, 0x0081961Cu);
}

void sub_0078E500(void) {
    uint32_t _cf = 0;
    int _df = 1;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    uint32_t _itail_tgt = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x0078E500u);

L_0078E500:
    eax = MEM32(0x9281A0); /* 0x0078E500: mov eax, dword ptr [0x9281a0] */
    _flag_a = (uint32_t)(eax); _flag_b = (uint32_t)(0xFFFFFFFEu);
    eax = eax & 0xFFFFFFFEu; /* 0x0078E505: and eax, 0xfffffffe */
    _cf = 0;
    _flag_k = FK_TEST;
    MEM32(0x9281A0) = eax; /* 0x0078E508: mov dword ptr [0x9281a0], eax */
    RECOMP_FLAGS_OUT(); esp += 4; { RECOMP_REGS_OUT(); return; } /* 0x0078E50D: ret  */
    RECOMP_REGS_OUT();
}

void sub_0078E50E(void) {
    /* GS cookie [edx - 0x2C] from [edx + 0xC], vtable 0x00819650, tail deleting destructor */
    cd_gs_cookie(0x0078E50Eu, 0xC, -0x2C, 0x00819650u);
}

void sub_0078E530(void) {
    /* ecx = *(ebp - 0x88); tail 0x0040A000 */
    cd_ebp_load(0x0078E530u, -0x88, 0x0040A000u);
}

void sub_0078E53B(void) {
    /* ecx = *(ebp - 0x7C); tail 0x0040A000 */
    cd_ebp_load(0x0078E53Bu, -0x7C, 0x0040A000u);
}

void sub_0078E543(void) {
    /* ecx = *(ebp - 0x80); tail 0x0040A000 */
    cd_ebp_load(0x0078E543u, -0x80, 0x0040A000u);
}

void sub_0078E54B(void) {
    /* ecx = *(ebp - 0x84); tail 0x0040A000 */
    cd_ebp_load(0x0078E54Bu, -0x84, 0x0040A000u);
}

void sub_0078E556(void) {
    /* ecx = ebp - 0x2C; tail 0x0040A000 */
    cd_ebp_lea(0x0078E556u, -0x2C, 0x0040A000u);
}

void sub_0078E55E(void) {
    /* ecx = ebp - 0x5C; tail 0x0040A000 */
    cd_ebp_lea(0x0078E55Eu, -0x5C, 0x0040A000u);
}

void sub_0078E566(void) {
    /* ecx = ebp - 0x44; tail 0x0040A000 */
    cd_ebp_lea(0x0078E566u, -0x44, 0x0040A000u);
}

void sub_0078E56E(void) {
    /* ecx = ebp - 0x74; tail 0x0040A000 */
    cd_ebp_lea(0x0078E56Eu, -0x74, 0x0040A000u);
}

void sub_0078E576(void) {
    /* GS cookies [edx - 0x98] and [edx - 0x8] from [edx - 0x94], eax += 0xC, vtable 0x00819680, tail deleting destructor */
    cd_gs_cookie2(0x0078E576u, -0x94, -0x98, 0xC, -0x8, 0x00819680u);
}

void sub_0078E5B0(void) {
    /* ecx = *(ebp - 0xEC); tail 0x0040A000 */
    cd_ebp_load(0x0078E5B0u, -0xEC, 0x0040A000u);
}

void sub_0078E5BB(void) {
    /* ecx = *(ebp - 0xE8); tail 0x0040A000 */
    cd_ebp_load(0x0078E5BBu, -0xE8, 0x0040A000u);
}

void sub_0078E5C6(void) {
    /* ecx = ebp - 0xE0; tail 0x0040A000 */
    cd_ebp_lea(0x0078E5C6u, -0xE0, 0x0040A000u);
}

void sub_0078E5D1(void) {
    /* GS cookies [edx - 0xF8] and [edx - 0x38] from [edx - 0xF4], eax += 0xC, vtable 0x00819700, tail deleting destructor */
    cd_gs_cookie2(0x0078E5D1u, -0xF4, -0xF8, 0xC, -0x38, 0x00819700u);
}

void sub_0078E600(void) {
    /* ecx = ebp + 0x24; tail 0x0040A000 */
    cd_ebp_lea(0x0078E600u, 0x24, 0x0040A000u);
}

void sub_0078E608(void) {
    /* ecx = ebp + 0xC; tail 0x0040A000 */
    cd_ebp_lea(0x0078E608u, 0xC, 0x0040A000u);
}

void sub_0078E610(void) {
    /* ecx = *(ebp - 0x4C); tail 0x0040A000 */
    cd_ebp_load(0x0078E610u, -0x4C, 0x0040A000u);
}

void sub_0078E618(void) {
    /* ecx = *(ebp - 0x50); tail 0x0040A000 */
    cd_ebp_load(0x0078E618u, -0x50, 0x0040A000u);
}

void sub_0078E620(void) {
    /* ecx = *(ebp - 0x54); tail 0x00497AB0 */
    cd_ebp_load(0x0078E620u, -0x54, 0x00497AB0u);
}

void sub_0078E628(void) {
    uint32_t _cf = 0;
    int _df = 1;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    uint32_t _itail_tgt = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x0078E628u);

L_0078E628:
    eax = MEM32(ebp + (-0x50)); /* 0x0078E628: mov eax, dword ptr [ebp - 0x50] */
    PUSH32(esp, eax); /* 0x0078E62B: push eax */
    RECOMP_ICALL(MEM32(0x7CC694)); /* 0x0078E62C: call dword ptr [0x7cc694] */
    RECOMP_FLAGS_IN();
    ecx = POP32_VAL(esp); /* 0x0078E632: pop ecx */
    RECOMP_FLAGS_OUT(); esp += 4; { RECOMP_REGS_OUT(); return; } /* 0x0078E633: ret  */
    RECOMP_REGS_OUT();
}

void sub_0078E634(void) {
    /* ecx = *(ebp - 0x4C); tail 0x0040A000 */
    cd_ebp_load(0x0078E634u, -0x4C, 0x0040A000u);
}

void sub_0078E63C(void) {
    /* ecx = *(ebp - 0x5C); tail 0x0040A000 */
    cd_ebp_load(0x0078E63Cu, -0x5C, 0x0040A000u);
}

void sub_0078E644(void) {
    /* ecx = *(ebp - 0x58); tail 0x0040A000 */
    cd_ebp_load(0x0078E644u, -0x58, 0x0040A000u);
}

void sub_0078E64C(void) {
    /* ecx = ebp - 0x44; tail 0x0040A000 */
    cd_ebp_lea(0x0078E64Cu, -0x44, 0x0040A000u);
}

void sub_0078E654(void) {
    /* ecx = ebp - 0x2C; tail 0x0040A000 */
    cd_ebp_lea(0x0078E654u, -0x2C, 0x0040A000u);
}

void sub_0078E65C(void) {
    /* GS cookies [edx - 0x60] and [edx - 0x8] from [edx + 0xC], eax += 0, vtable 0x00819740, tail deleting destructor */
    cd_gs_cookie2(0x0078E65Cu, 0xC, -0x60, 0, -0x8, 0x00819740u);
}

void sub_0078E690(void) {
    /* ecx = ebp + 0x8; tail 0x0040A000 */
    cd_ebp_lea(0x0078E690u, 0x8, 0x0040A000u);
}

void sub_0078E698(void) {
    /* ecx = *(ebp - 0x14); tail 0x0040A000 */
    cd_ebp_load(0x0078E698u, -0x14, 0x0040A000u);
}

void sub_0078E6A0(void) {
    /* ecx = *(ebp - 0x10); tail 0x0040A000 */
    cd_ebp_load(0x0078E6A0u, -0x10, 0x0040A000u);
}

void sub_0078E6A8(void) {
    /* ecx = *(ebp - 0x10); tail 0x0040A000 */
    cd_ebp_load(0x0078E6A8u, -0x10, 0x0040A000u);
}

void sub_0078E6B0(void) {
    /* GS cookie [edx - 0x10] from [edx + 0xC], vtable 0x008197E0, tail deleting destructor */
    cd_gs_cookie(0x0078E6B0u, 0xC, -0x10, 0x008197E0u);
}

void sub_0078E6D0(void) {
    /* ecx = *(ebp - 0x10); tail 0x004844F0 */
    cd_ebp_load(0x0078E6D0u, -0x10, 0x004844F0u);
}

void sub_0078E6D8(void) {
    /* GS cookie [edx - 0x10] from [edx + 0xC], vtable 0x00819824, tail deleting destructor */
    cd_gs_cookie(0x0078E6D8u, 0xC, -0x10, 0x00819824u);
}

void sub_0078E700(void) {
    /* ecx = *(ebp - 0x10); tail 0x0040A000 */
    cd_ebp_load(0x0078E700u, -0x10, 0x0040A000u);
}

void sub_0078E708(void) {
    uint32_t _cf = 0;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x0078E708u);
    ecx = MEM32(ebp + (-0x10)); /* 0x0078E708: mov ecx, dword ptr [ebp - 0x10] */
    _flag_a = (uint32_t)(ecx); _flag_b = (uint32_t)(0x18u);
    _cf = (uint32_t)((uint32_t)(_flag_a + _flag_b) < (uint32_t)_flag_a);
    ecx = ecx + 0x18u; /* 0x0078E70B: add ecx, 0x18 */
    _flag_k = FK_ADD;
    RECOMP_ITAIL(0x0040A000u); { RECOMP_REGS_OUT(); return; }
}

void sub_0078E713(void) {
    uint32_t _cf = 0;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x0078E713u);
    ecx = MEM32(ebp + (-0x10)); /* 0x0078E713: mov ecx, dword ptr [ebp - 0x10] */
    _flag_a = (uint32_t)(ecx); _flag_b = (uint32_t)(0x30u);
    _cf = (uint32_t)((uint32_t)(_flag_a + _flag_b) < (uint32_t)_flag_a);
    ecx = ecx + 0x30u; /* 0x0078E716: add ecx, 0x30 */
    _flag_k = FK_ADD;
    RECOMP_ITAIL(0x0040A000u); { RECOMP_REGS_OUT(); return; }
}

void sub_0078E71E(void) {
    /* GS cookie [edx - 0x10] from [edx + 0xC], vtable 0x00819850, tail deleting destructor */
    cd_gs_cookie(0x0078E71Eu, 0xC, -0x10, 0x00819850u);
}

void sub_0078E740(void) {
    /* ecx = *(ebp + 0x8); tail 0x0040A000 */
    cd_ebp_load(0x0078E740u, 0x8, 0x0040A000u);
}

void sub_0078E748(void) {
    /* ecx = *(ebp - 0x10); tail 0x0040A000 */
    cd_ebp_load(0x0078E748u, -0x10, 0x0040A000u);
}

void sub_0078E750(void) {
    uint32_t _cf = 0;
    int _df = 1;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    uint32_t _itail_tgt = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x0078E750u);

L_0078E750:
    eax = MEM32(ebp + 0x8); /* 0x0078E750: mov eax, dword ptr [ebp + 8] */
    PUSH32(esp, eax); /* 0x0078E753: push eax */
    RECOMP_ICALL(MEM32(0x7CC6A8)); /* 0x0078E754: call dword ptr [0x7cc6a8] */
    RECOMP_FLAGS_IN();
    ecx = POP32_VAL(esp); /* 0x0078E75A: pop ecx */
    RECOMP_FLAGS_OUT(); esp += 4; { RECOMP_REGS_OUT(); return; } /* 0x0078E75B: ret  */
    RECOMP_REGS_OUT();
}

void sub_0078E75C(void) {
    /* GS cookie [edx - 0x18] from [edx + 0xC], vtable 0x0081988C, tail deleting destructor */
    cd_gs_cookie(0x0078E75Cu, 0xC, -0x18, 0x0081988Cu);
}

void sub_0078E780(void) {
    /* ecx = *(ebp - 0x10); tail 0x0040A000 */
    cd_ebp_load(0x0078E780u, -0x10, 0x0040A000u);
}

void sub_0078E788(void) {
    uint32_t _cf = 0;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x0078E788u);
    ecx = MEM32(ebp + (-0x10)); /* 0x0078E788: mov ecx, dword ptr [ebp - 0x10] */
    _flag_a = (uint32_t)(ecx); _flag_b = (uint32_t)(0x18u);
    _cf = (uint32_t)((uint32_t)(_flag_a + _flag_b) < (uint32_t)_flag_a);
    ecx = ecx + 0x18u; /* 0x0078E78B: add ecx, 0x18 */
    _flag_k = FK_ADD;
    RECOMP_ITAIL(0x0040A000u); { RECOMP_REGS_OUT(); return; }
}

void sub_0078E793(void) {
    uint32_t _cf = 0;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x0078E793u);
    ecx = MEM32(ebp + (-0x10)); /* 0x0078E793: mov ecx, dword ptr [ebp - 0x10] */
    _flag_a = (uint32_t)(ecx); _flag_b = (uint32_t)(0x30u);
    _cf = (uint32_t)((uint32_t)(_flag_a + _flag_b) < (uint32_t)_flag_a);
    ecx = ecx + 0x30u; /* 0x0078E796: add ecx, 0x30 */
    _flag_k = FK_ADD;
    RECOMP_ITAIL(0x0040A000u); { RECOMP_REGS_OUT(); return; }
}

void sub_0078E79E(void) {
    /* GS cookie [edx - 0x8] from [edx + 0xC], vtable 0x008198C8, tail deleting destructor */
    cd_gs_cookie(0x0078E79Eu, 0xC, -0x8, 0x008198C8u);
}

void sub_0078E7C0(void) {
    /* ecx = *(ebp - 0x18); tail 0x0040A000 */
    cd_ebp_load(0x0078E7C0u, -0x18, 0x0040A000u);
}

void sub_0078E7C8(void) {
    /* ecx = *(ebp - 0x1C); tail 0x0040A000 */
    cd_ebp_load(0x0078E7C8u, -0x1C, 0x0040A000u);
}

void sub_0078E7D0(void) {
    /* ecx = *(ebp - 0x20); tail 0x0040A000 */
    cd_ebp_load(0x0078E7D0u, -0x20, 0x0040A000u);
}

void sub_0078E7D8(void) {
    /* ecx = *(ebp - 0x14); tail 0x0040A000 */
    cd_ebp_load(0x0078E7D8u, -0x14, 0x0040A000u);
}

void sub_0078E7E0(void) {
    /* GS cookie [edx - 0x20] from [edx - 0x1C], vtable 0x00819904, tail deleting destructor */
    cd_gs_cookie(0x0078E7E0u, -0x1C, -0x20, 0x00819904u);
}

void sub_0078E800(void) {
    /* ecx = *(ebp - 0x1C); tail 0x0040A000 */
    cd_ebp_load(0x0078E800u, -0x1C, 0x0040A000u);
}

void sub_0078E808(void) {
    /* ecx = *(ebp - 0x18); tail 0x0040A000 */
    cd_ebp_load(0x0078E808u, -0x18, 0x0040A000u);
}

void sub_0078E810(void) {
    /* ecx = *(ebp - 0x1C); tail 0x0040A000 */
    cd_ebp_load(0x0078E810u, -0x1C, 0x0040A000u);
}

void sub_0078E818(void) {
    /* GS cookie [edx - 0x20] from [edx + 0xC], vtable 0x00819948, tail deleting destructor */
    cd_gs_cookie(0x0078E818u, 0xC, -0x20, 0x00819948u);
}

void sub_0078E840(void) {
    /* ecx = ebp + 0x38; tail 0x0040A000 */
    cd_ebp_lea(0x0078E840u, 0x38, 0x0040A000u);
}

void sub_0078E848(void) {
    /* ecx = ebp + 0x20; tail 0x0040A000 */
    cd_ebp_lea(0x0078E848u, 0x20, 0x0040A000u);
}

void sub_0078E850(void) {
    /* ecx = ebp + 0x8; tail 0x0040A000 */
    cd_ebp_lea(0x0078E850u, 0x8, 0x0040A000u);
}

void sub_0078E858(void) {
    /* GS cookie [edx - 0x8] from [edx + 0xC], vtable 0x00819984, tail deleting destructor */
    cd_gs_cookie(0x0078E858u, 0xC, -0x8, 0x00819984u);
}

void sub_0078E880(void) {
    /* ecx = *(ebp - 0x14); tail 0x0040A000 */
    cd_ebp_load(0x0078E880u, -0x14, 0x0040A000u);
}

void sub_0078E888(void) {
    /* ecx = *(ebp - 0x18); tail 0x0040A000 */
    cd_ebp_load(0x0078E888u, -0x18, 0x0040A000u);
}

void sub_0078E890(void) {
    uint32_t _cf = 0;
    int _df = 1;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    uint32_t _itail_tgt = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x0078E890u);

L_0078E890:
    eax = MEM32(ebp + (-0x10)); /* 0x0078E890: mov eax, dword ptr [ebp - 0x10] */
    _flag_a = (uint32_t)(eax); _flag_b = (uint32_t)(1);
    eax = eax & 1; /* 0x0078E893: and eax, 1 */
    _cf = 0;
    _flag_k = FK_TEST;
    if (TEST_Z(_flag_a, _flag_b)) goto L_0078E8A8; /* 0x0078E896: je 0x78e8a8 */
L_0078E89C:
    _flag_a = (uint32_t)(MEM32(ebp + (-0x10))); _flag_b = (uint32_t)(0xFFFFFFFEu);
    MEM32(ebp + (-0x10)) = MEM32(ebp + (-0x10)) & 0xFFFFFFFEu; /* 0x0078E89C: and dword ptr [ebp - 0x10], 0xfffffffe */
    _cf = 0;
    _flag_k = FK_TEST;
    ecx = MEM32(ebp + 0x8); /* 0x0078E8A0: mov ecx, dword ptr [ebp + 8] */
    goto L_0040A000; /* 0x0078E8A3: jmp 0x40a000 */
L_0078E8A8:
    RECOMP_FLAGS_OUT(); esp += 4; { RECOMP_REGS_OUT(); return; } /* 0x0078E8A8: ret  */
    L_0040A000: RECOMP_ITAIL(0x0040A000u); { RECOMP_REGS_OUT(); return; }
    RECOMP_REGS_OUT();
}

void sub_0078E8A9(void) {
    /* GS cookie [edx - 0x18] from [edx + 0xC], vtable 0x008199C0, tail deleting destructor */
    cd_gs_cookie(0x0078E8A9u, 0xC, -0x18, 0x008199C0u);
}

void sub_0078E8D0(void) {
    /* ecx = *(ebp - 0x30); tail 0x0040A000 */
    cd_ebp_load(0x0078E8D0u, -0x30, 0x0040A000u);
}

void sub_0078E8D8(void) {
    /* ecx = *(ebp - 0x28); tail 0x0040A000 */
    cd_ebp_load(0x0078E8D8u, -0x28, 0x0040A000u);
}

void sub_0078E8E0(void) {
    /* ecx = *(ebp - 0x30); tail 0x0040A000 */
    cd_ebp_load(0x0078E8E0u, -0x30, 0x0040A000u);
}

void sub_0078E8E8(void) {
    /* ecx = *(ebp - 0x28); tail 0x0040A000 */
    cd_ebp_load(0x0078E8E8u, -0x28, 0x0040A000u);
}

void sub_0078E8F0(void) {
    /* ecx = *(ebp - 0x30); tail 0x0040A000 */
    cd_ebp_load(0x0078E8F0u, -0x30, 0x0040A000u);
}

void sub_0078E8F8(void) {
    /* ecx = *(ebp - 0x28); tail 0x0040A000 */
    cd_ebp_load(0x0078E8F8u, -0x28, 0x0040A000u);
}

void sub_0078E900(void) {
    uint32_t _cf = 0;
    int _df = 1;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    uint32_t _itail_tgt = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x0078E900u);

L_0078E900:
    eax = MEM32(ebp + (-0x28)); /* 0x0078E900: mov eax, dword ptr [ebp - 0x28] */
    PUSH32(esp, eax); /* 0x0078E903: push eax */
    RECOMP_ICALL(MEM32(0x7CC6A8)); /* 0x0078E904: call dword ptr [0x7cc6a8] */
    RECOMP_FLAGS_IN();
    ecx = POP32_VAL(esp); /* 0x0078E90A: pop ecx */
    RECOMP_FLAGS_OUT(); esp += 4; { RECOMP_REGS_OUT(); return; } /* 0x0078E90B: ret  */
    RECOMP_REGS_OUT();
}

void sub_0078E90C(void) {
    uint32_t _cf = 0;
    int _df = 1;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    uint32_t _itail_tgt = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x0078E90Cu);

L_0078E90C:
    eax = MEM32(ebp + (-0x2C)); /* 0x0078E90C: mov eax, dword ptr [ebp - 0x2c] */
    PUSH32(esp, eax); /* 0x0078E90F: push eax */
    RECOMP_ICALL(MEM32(0x7CC6A8)); /* 0x0078E910: call dword ptr [0x7cc6a8] */
    RECOMP_FLAGS_IN();
    ecx = POP32_VAL(esp); /* 0x0078E916: pop ecx */
    RECOMP_FLAGS_OUT(); esp += 4; { RECOMP_REGS_OUT(); return; } /* 0x0078E917: ret  */
    RECOMP_REGS_OUT();
}

void sub_0078E918(void) {
    uint32_t _cf = 0;
    int _df = 1;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    uint32_t _itail_tgt = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x0078E918u);

L_0078E918:
    eax = MEM32(ebp + (-0x2C)); /* 0x0078E918: mov eax, dword ptr [ebp - 0x2c] */
    PUSH32(esp, eax); /* 0x0078E91B: push eax */
    RECOMP_ICALL(MEM32(0x7CC6A8)); /* 0x0078E91C: call dword ptr [0x7cc6a8] */
    RECOMP_FLAGS_IN();
    ecx = POP32_VAL(esp); /* 0x0078E922: pop ecx */
    RECOMP_FLAGS_OUT(); esp += 4; { RECOMP_REGS_OUT(); return; } /* 0x0078E923: ret  */
    RECOMP_REGS_OUT();
}

void sub_0078E924(void) {
    /* GS cookie [edx - 0x34] from [edx + 0xC], vtable 0x00819A00, tail deleting destructor */
    cd_gs_cookie(0x0078E924u, 0xC, -0x34, 0x00819A00u);
}

void sub_0078E940(void) {
    /* ecx = *(ebp - 0x18); tail 0x0040A000 */
    cd_ebp_load(0x0078E940u, -0x18, 0x0040A000u);
}

void sub_0078E948(void) {
    /* ecx = *(ebp - 0x14); tail 0x0040A000 */
    cd_ebp_load(0x0078E948u, -0x14, 0x0040A000u);
}

void sub_0078E950(void) {
    /* ecx = *(ebp - 0x14); tail 0x0040A000 */
    cd_ebp_load(0x0078E950u, -0x14, 0x0040A000u);
}

void sub_0078E958(void) {
    /* ecx = *(ebp - 0x18); tail 0x0040A000 */
    cd_ebp_load(0x0078E958u, -0x18, 0x0040A000u);
}

void sub_0078E960(void) {
    /* ecx = *(ebp - 0x14); tail 0x0040A000 */
    cd_ebp_load(0x0078E960u, -0x14, 0x0040A000u);
}

void sub_0078E968(void) {
    /* ecx = *(ebp - 0x18); tail 0x0040A000 */
    cd_ebp_load(0x0078E968u, -0x18, 0x0040A000u);
}

void sub_0078E970(void) {
    /* ecx = *(ebp - 0x14); tail 0x0040A000 */
    cd_ebp_load(0x0078E970u, -0x14, 0x0040A000u);
}

void sub_0078E978(void) {
    /* ecx = *(ebp - 0x18); tail 0x0040A000 */
    cd_ebp_load(0x0078E978u, -0x18, 0x0040A000u);
}

void sub_0078E980(void) {
    /* GS cookie [edx - 0x18] from [edx - 0x14], vtable 0x00819A70, tail deleting destructor */
    cd_gs_cookie(0x0078E980u, -0x14, -0x18, 0x00819A70u);
}

void sub_0078E9A0(void) {
    /* ecx = *(ebp - 0x1C); tail 0x0040A000 */
    cd_ebp_load(0x0078E9A0u, -0x1C, 0x0040A000u);
}

void sub_0078E9A8(void) {
    /* ecx = *(ebp - 0x18); tail 0x0040A000 */
    cd_ebp_load(0x0078E9A8u, -0x18, 0x0040A000u);
}

void sub_0078E9B0(void) {
    /* ecx = *(ebp - 0x1C); tail 0x0040A000 */
    cd_ebp_load(0x0078E9B0u, -0x1C, 0x0040A000u);
}
