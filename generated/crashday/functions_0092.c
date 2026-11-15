#define RECOMP_GENERATED_CODE

#include "functions.h"
#include "crashday_thunks.h"

void sub_00789406(void) {
    uint32_t _cf = 0;
    int _df = 1;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    uint32_t _itail_tgt = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x00789406u);

L_00789406:
    eax = MEM32(ebp + (-0x48)); /* 0x00789406: mov eax, dword ptr [ebp - 0x48] */
    _flag_a = (uint32_t)(eax); _flag_b = (uint32_t)(1);
    eax = eax & 1; /* 0x00789409: and eax, 1 */
    _cf = 0;
    _flag_k = FK_TEST;
    if (TEST_Z(_flag_a, _flag_b)) goto L_0078941E; /* 0x0078940C: je 0x78941e */
L_00789412:
    _flag_a = (uint32_t)(MEM32(ebp + (-0x48))); _flag_b = (uint32_t)(0xFFFFFFFEu);
    MEM32(ebp + (-0x48)) = MEM32(ebp + (-0x48)) & 0xFFFFFFFEu; /* 0x00789412: and dword ptr [ebp - 0x48], 0xfffffffe */
    _cf = 0;
    _flag_k = FK_TEST;
    ecx = ebp + (-0x28); /* 0x00789416: lea ecx, [ebp - 0x28] */
    goto L_0040A000; /* 0x00789419: jmp 0x40a000 */
L_0078941E:
    RECOMP_FLAGS_OUT(); esp += 4; { RECOMP_REGS_OUT(); return; } /* 0x0078941E: ret  */
    L_0040A000: RECOMP_ITAIL(0x0040A000u); { RECOMP_REGS_OUT(); return; }
    RECOMP_REGS_OUT();
}

void sub_0078941F(void) {
    /* GS cookies [edx - 0x5C] and [edx - 0x4] from [edx + 0xC], eax += 0, vtable 0x00814A88, tail deleting destructor */
    cd_gs_cookie2(0x0078941Fu, 0xC, -0x5C, 0, -0x4, 0x00814A88u);
}

void sub_00789450(void) {
    /* ecx = *(ebp - 0x44); tail 0x004B7F40 */
    cd_ebp_load(0x00789450u, -0x44, 0x004B7F40u);
}

void sub_00789458(void) {
    uint32_t _cf = 0;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x00789458u);
    ecx = MEM32(ebp + (-0x44)); /* 0x00789458: mov ecx, dword ptr [ebp - 0x44] */
    _flag_a = (uint32_t)(ecx); _flag_b = (uint32_t)(0x502Cu);
    _cf = (uint32_t)((uint32_t)(_flag_a + _flag_b) < (uint32_t)_flag_a);
    ecx = ecx + 0x502Cu; /* 0x0078945B: add ecx, 0x502c */
    _flag_k = FK_ADD;
    RECOMP_ITAIL(0x0040A000u); { RECOMP_REGS_OUT(); return; }
}

void sub_00789466(void) {
    /* ecx = ebp - 0x40; tail 0x0040A000 */
    cd_ebp_lea(0x00789466u, -0x40, 0x0040A000u);
}

void sub_0078946E(void) {
    /* ecx = ebp - 0x28; tail 0x0040A000 */
    cd_ebp_lea(0x0078946Eu, -0x28, 0x0040A000u);
}

void sub_00789476(void) {
    /* GS cookies [edx - 0x44] and [edx - 0x4] from [edx + 0xC], eax += 0, vtable 0x00814B08, tail deleting destructor */
    cd_gs_cookie2(0x00789476u, 0xC, -0x44, 0, -0x4, 0x00814B08u);
}

void sub_007894A0(void) {
    /* ecx = *(ebp - 0x28); tail 0x0040A000 */
    cd_ebp_load(0x007894A0u, -0x28, 0x0040A000u);
}

void sub_007894A8(void) {
    /* ecx = *(ebp - 0x24); tail 0x0040A000 */
    cd_ebp_load(0x007894A8u, -0x24, 0x0040A000u);
}

void sub_007894B0(void) {
    uint32_t _cf = 0;
    int _df = 1;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    uint32_t _itail_tgt = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x007894B0u);

L_007894B0:
    eax = MEM32(ebp + (-0x28)); /* 0x007894B0: mov eax, dword ptr [ebp - 0x28] */
    PUSH32(esp, eax); /* 0x007894B3: push eax */
    RECOMP_ICALL(MEM32(0x7CC694)); /* 0x007894B4: call dword ptr [0x7cc694] */
    RECOMP_FLAGS_IN();
    ecx = POP32_VAL(esp); /* 0x007894BA: pop ecx */
    RECOMP_FLAGS_OUT(); esp += 4; { RECOMP_REGS_OUT(); return; } /* 0x007894BB: ret  */
    RECOMP_REGS_OUT();
}

void sub_007894BC(void) {
    /* GS cookie [edx - 0x7C] from [edx + 0xC], vtable 0x00814B70, tail deleting destructor */
    cd_gs_cookie(0x007894BCu, 0xC, -0x7C, 0x00814B70u);
}

void sub_007894E0(void) {
    /* ecx = *(ebp - 0x1C); tail 0x0040A000 */
    cd_ebp_load(0x007894E0u, -0x1C, 0x0040A000u);
}

void sub_007894E8(void) {
    /* ecx = *(ebp - 0x18); tail 0x0040A000 */
    cd_ebp_load(0x007894E8u, -0x18, 0x0040A000u);
}

void sub_007894F0(void) {
    /* GS cookie [edx - 0x20] from [edx - 0x1C], vtable 0x00814BAC, tail deleting destructor */
    cd_gs_cookie(0x007894F0u, -0x1C, -0x20, 0x00814BACu);
}

void sub_00789510(void) {
    /* ecx = *(ebp - 0x4C); tail 0x0040A000 */
    cd_ebp_load(0x00789510u, -0x4C, 0x0040A000u);
}

void sub_00789518(void) {
    /* ecx = *(ebp - 0x48); tail 0x0040A000 */
    cd_ebp_load(0x00789518u, -0x48, 0x0040A000u);
}

void sub_00789520(void) {
    /* ecx = *(ebp - 0x50); tail 0x0040A000 */
    cd_ebp_load(0x00789520u, -0x50, 0x0040A000u);
}

void sub_00789528(void) {
    /* ecx = *(ebp - 0x54); tail 0x004B7F40 */
    cd_ebp_load(0x00789528u, -0x54, 0x004B7F40u);
}

void sub_00789530(void) {
    /* ecx = ebp - 0x28; tail 0x0040A000 */
    cd_ebp_lea(0x00789530u, -0x28, 0x0040A000u);
}

void sub_00789538(void) {
    /* ecx = ebp - 0x40; tail 0x0040A000 */
    cd_ebp_lea(0x00789538u, -0x40, 0x0040A000u);
}

void sub_00789540(void) {
    /* ecx = ebp - 0x28; tail 0x0040A000 */
    cd_ebp_lea(0x00789540u, -0x28, 0x0040A000u);
}

void sub_00789548(void) {
    /* ecx = ebp - 0x40; tail 0x0040A000 */
    cd_ebp_lea(0x00789548u, -0x40, 0x0040A000u);
}

void sub_00789550(void) {
    /* ecx = ebp - 0x28; tail 0x0040A000 */
    cd_ebp_lea(0x00789550u, -0x28, 0x0040A000u);
}

void sub_00789558(void) {
    /* GS cookies [edx - 0x5C] and [edx - 0x4] from [edx + 0xC], eax += 0, vtable 0x00814BE0, tail deleting destructor */
    cd_gs_cookie2(0x00789558u, 0xC, -0x5C, 0, -0x4, 0x00814BE0u);
}

void sub_00789580(void) {
    /* ecx = *(ebp - 0x10); tail 0x004B7F40 */
    cd_ebp_load(0x00789580u, -0x10, 0x004B7F40u);
}

void sub_00789588(void) {
    /* GS cookie [edx - 0x8] from [edx + 0xC], vtable 0x00814C50, tail deleting destructor */
    cd_gs_cookie(0x00789588u, 0xC, -0x8, 0x00814C50u);
}

void sub_007895B0(void) {
    uint32_t _cf = 0;
    int _df = 1;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    uint32_t _itail_tgt = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x007895B0u);

L_007895B0:
    eax = MEM32(ebp + (-0x70)); /* 0x007895B0: mov eax, dword ptr [ebp - 0x70] */
    PUSH32(esp, eax); /* 0x007895B3: push eax */
    RECOMP_ICALL(MEM32(0x7CC694)); /* 0x007895B4: call dword ptr [0x7cc694] */
    RECOMP_FLAGS_IN();
    ecx = POP32_VAL(esp); /* 0x007895BA: pop ecx */
    RECOMP_FLAGS_OUT(); esp += 4; { RECOMP_REGS_OUT(); return; } /* 0x007895BB: ret  */
    RECOMP_REGS_OUT();
}

void sub_007895BC(void) {
    uint32_t _cf = 0;
    int _df = 1;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    uint32_t _itail_tgt = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x007895BCu);

L_007895BC:
    eax = MEM32(ebp + (-0x70)); /* 0x007895BC: mov eax, dword ptr [ebp - 0x70] */
    PUSH32(esp, eax); /* 0x007895BF: push eax */
    RECOMP_ICALL(MEM32(0x7CC694)); /* 0x007895C0: call dword ptr [0x7cc694] */
    RECOMP_FLAGS_IN();
    ecx = POP32_VAL(esp); /* 0x007895C6: pop ecx */
    RECOMP_FLAGS_OUT(); esp += 4; { RECOMP_REGS_OUT(); return; } /* 0x007895C7: ret  */
    RECOMP_REGS_OUT();
}

void sub_007895C8(void) {
    /* GS cookies [edx - 0xA0] and [edx - 0x8] from [edx - 0x9C], eax += 0x8, vtable 0x00814C9C, tail deleting destructor */
    cd_gs_cookie2(0x007895C8u, -0x9C, -0xA0, 0x8, -0x8, 0x00814C9Cu);
}

void sub_00789600(void) {
    /* ecx = *(ebp - 0x13C); tail 0x0040A000 */
    cd_ebp_load(0x00789600u, -0x13C, 0x0040A000u);
}

void sub_0078960B(void) {
    /* ecx = *(ebp - 0x140); tail 0x0040A000 */
    cd_ebp_load(0x0078960Bu, -0x140, 0x0040A000u);
}

void sub_00789616(void) {
    /* ecx = *(ebp - 0x13C); tail 0x0040A000 */
    cd_ebp_load(0x00789616u, -0x13C, 0x0040A000u);
}

void sub_00789621(void) {
    /* ecx = *(ebp - 0x140); tail 0x0040A000 */
    cd_ebp_load(0x00789621u, -0x140, 0x0040A000u);
}

void sub_0078962C(void) {
    /* ecx = ebp - 0x28; tail 0x0040A000 */
    cd_ebp_lea(0x0078962Cu, -0x28, 0x0040A000u);
}

void sub_00789634(void) {
    /* GS cookies [edx - 0x14C] and [edx - 0x4] from [edx + 0xC], eax += 0, vtable 0x00814CD0, tail deleting destructor */
    cd_gs_cookie2(0x00789634u, 0xC, -0x14C, 0, -0x4, 0x00814CD0u);
}

void sub_00789660(void) {
    /* ecx = ebp - 0xB8; tail 0x004296F0 */
    cd_ebp_lea(0x00789660u, -0xB8, 0x004296F0u);
}

void sub_0078966B(void) {
    /* ecx = *(ebp - 0xCC); tail 0x0040A000 */
    cd_ebp_load(0x0078966Bu, -0xCC, 0x0040A000u);
}

void sub_00789676(void) {
    /* ecx = *(ebp - 0xC8); tail 0x0040A000 */
    cd_ebp_load(0x00789676u, -0xC8, 0x0040A000u);
}

void sub_00789681(void) {
    /* ecx = *(ebp - 0xC8); tail 0x0040A000 */
    cd_ebp_load(0x00789681u, -0xC8, 0x0040A000u);
}

void sub_0078968C(void) {
    /* ecx = *(ebp - 0xCC); tail 0x0040A000 */
    cd_ebp_load(0x0078968Cu, -0xCC, 0x0040A000u);
}

void sub_00789697(void) {
    /* ecx = ebp - 0xB8; tail 0x0040A000 */
    cd_ebp_lea(0x00789697u, -0xB8, 0x0040A000u);
}

void sub_007896A2(void) {
    /* GS cookies [edx - 0xF0] and [edx - 0x8] from [edx - 0xEC], eax += 0x8, vtable 0x00814D20, tail deleting destructor */
    cd_gs_cookie2(0x007896A2u, -0xEC, -0xF0, 0x8, -0x8, 0x00814D20u);
}

void sub_007896D0(void) {
    /* ecx = *(ebp - 0x40); tail 0x006377A0 */
    cd_ebp_load(0x007896D0u, -0x40, 0x006377A0u);
}

void sub_007896D8(void) {
    /* ecx = *(ebp - 0x30); tail 0x0040A000 */
    cd_ebp_load(0x007896D8u, -0x30, 0x0040A000u);
}

void sub_007896E0(void) {
    /* ecx = *(ebp - 0x3C); tail 0x0040A000 */
    cd_ebp_load(0x007896E0u, -0x3C, 0x0040A000u);
}

void sub_007896E8(void) {
    /* ecx = ebp - 0x2C; tail 0x0040A000 */
    cd_ebp_lea(0x007896E8u, -0x2C, 0x0040A000u);
}

void sub_007896F0(void) {
    /* ecx = *(ebp - 0x3C); tail 0x0063D370 */
    cd_ebp_load(0x007896F0u, -0x3C, 0x0063D370u);
}

void sub_007896F8(void) {
    /* GS cookies [edx - 0x48] and [edx - 0x8] from [edx + 0xC], eax += 0, vtable 0x00814DD8, tail deleting destructor */
    cd_gs_cookie2(0x007896F8u, 0xC, -0x48, 0, -0x8, 0x00814DD8u);
}

void sub_00789720(void) {
    /* ecx = *(ebp - 0x2C); tail 0x006377A0 */
    cd_ebp_load(0x00789720u, -0x2C, 0x006377A0u);
}

void sub_00789728(void) {
    /* ecx = ebp - 0x28; tail 0x0040A000 */
    cd_ebp_lea(0x00789728u, -0x28, 0x0040A000u);
}

void sub_00789730(void) {
    /* GS cookies [edx - 0x28] and [edx - 0x4] from [edx + 0xC], eax += 0, vtable 0x00814E24, tail deleting destructor */
    cd_gs_cookie2(0x00789730u, 0xC, -0x28, 0, -0x4, 0x00814E24u);
}

void sub_00789760(void) {
    /* ecx = *(ebp - 0x18); tail 0x0040A000 */
    cd_ebp_load(0x00789760u, -0x18, 0x0040A000u);
}

void sub_00789768(void) {
    /* ecx = *(ebp - 0x14); tail 0x0040A000 */
    cd_ebp_load(0x00789768u, -0x14, 0x0040A000u);
}

void sub_00789770(void) {
    /* ecx = *(ebp - 0x14); tail 0x0040A000 */
    cd_ebp_load(0x00789770u, -0x14, 0x0040A000u);
}

void sub_00789778(void) {
    /* ecx = *(ebp - 0x18); tail 0x0040A000 */
    cd_ebp_load(0x00789778u, -0x18, 0x0040A000u);
}

void sub_00789780(void) {
    /* GS cookie [edx - 0x20] from [edx - 0x1C], vtable 0x00814E58, tail deleting destructor */
    cd_gs_cookie(0x00789780u, -0x1C, -0x20, 0x00814E58u);
}

void sub_007897A0(void) {
    /* ecx = *(ebp - 0x1C); tail 0x0040A000 */
    cd_ebp_load(0x007897A0u, -0x1C, 0x0040A000u);
}

void sub_007897A8(void) {
    /* ecx = *(ebp - 0x18); tail 0x0040A000 */
    cd_ebp_load(0x007897A8u, -0x18, 0x0040A000u);
}

void sub_007897B0(void) {
    /* GS cookie [edx - 0x20] from [edx + 0xC], vtable 0x00814E9C, tail deleting destructor */
    cd_gs_cookie(0x007897B0u, 0xC, -0x20, 0x00814E9Cu);
}

void sub_007897D0(void) {
    /* ecx = ebp + 0x8; tail 0x0040A000 */
    cd_ebp_lea(0x007897D0u, 0x8, 0x0040A000u);
}

void sub_007897D8(void) {
    /* ecx = *(ebp - 0x38); tail 0x0040A000 */
    cd_ebp_load(0x007897D8u, -0x38, 0x0040A000u);
}

void sub_007897E0(void) {
    /* ecx = *(ebp - 0x34); tail 0x0040A000 */
    cd_ebp_load(0x007897E0u, -0x34, 0x0040A000u);
}

void sub_007897E8(void) {
    /* ecx = *(ebp - 0x3C); tail 0x0040A000 */
    cd_ebp_load(0x007897E8u, -0x3C, 0x0040A000u);
}

void sub_007897F0(void) {
    /* ecx = *(ebp - 0x30); tail 0x0040A000 */
    cd_ebp_load(0x007897F0u, -0x30, 0x0040A000u);
}

void sub_007897F8(void) {
    /* ecx = *(ebp - 0x30); tail 0x0040A000 */
    cd_ebp_load(0x007897F8u, -0x30, 0x0040A000u);
}

void sub_00789800(void) {
    /* ecx = ebp - 0x28; tail 0x0040A000 */
    cd_ebp_lea(0x00789800u, -0x28, 0x0040A000u);
}

void sub_00789808(void) {
    /* ecx = *(ebp - 0x30); tail 0x0040A000 */
    cd_ebp_load(0x00789808u, -0x30, 0x0040A000u);
}

void sub_00789810(void) {
    /* ecx = *(ebp - 0x3C); tail 0x0040A000 */
    cd_ebp_load(0x00789810u, -0x3C, 0x0040A000u);
}

void sub_00789818(void) {
    /* ecx = *(ebp - 0x34); tail 0x0040A000 */
    cd_ebp_load(0x00789818u, -0x34, 0x0040A000u);
}

void sub_00789820(void) {
    /* ecx = *(ebp - 0x38); tail 0x0040A000 */
    cd_ebp_load(0x00789820u, -0x38, 0x0040A000u);
}

void sub_00789828(void) {
    /* ecx = *(ebp - 0x30); tail 0x0040A000 */
    cd_ebp_load(0x00789828u, -0x30, 0x0040A000u);
}

void sub_00789830(void) {
    /* ecx = ebp - 0x28; tail 0x0040A000 */
    cd_ebp_lea(0x00789830u, -0x28, 0x0040A000u);
}

void sub_00789838(void) {
    /* ecx = *(ebp - 0x30); tail 0x0040A000 */
    cd_ebp_load(0x00789838u, -0x30, 0x0040A000u);
}

void sub_00789840(void) {
    /* ecx = *(ebp - 0x3C); tail 0x0040A000 */
    cd_ebp_load(0x00789840u, -0x3C, 0x0040A000u);
}

void sub_00789848(void) {
    /* ecx = *(ebp - 0x34); tail 0x0040A000 */
    cd_ebp_load(0x00789848u, -0x34, 0x0040A000u);
}

void sub_00789850(void) {
    /* ecx = *(ebp - 0x38); tail 0x0040A000 */
    cd_ebp_load(0x00789850u, -0x38, 0x0040A000u);
}

void sub_00789858(void) {
    /* GS cookies [edx - 0x44] and [edx - 0x4] from [edx + 0xC], eax += 0, vtable 0x00814ED0, tail deleting destructor */
    cd_gs_cookie2(0x00789858u, 0xC, -0x44, 0, -0x4, 0x00814ED0u);
}

void sub_00789880(void) {
    /* ecx = ebp + 0xC; tail 0x0040A000 */
    cd_ebp_lea(0x00789880u, 0xC, 0x0040A000u);
}

void sub_00789888(void) {
    uint32_t _cf = 0;
    int _df = 1;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    uint32_t _itail_tgt = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x00789888u);

L_00789888:
    eax = MEM32(ebp + (-0xA0)); /* 0x00789888: mov eax, dword ptr [ebp - 0xa0] */
    _flag_a = (uint32_t)(eax); _flag_b = (uint32_t)(1);
    eax = eax & 1; /* 0x0078988E: and eax, 1 */
    _cf = 0;
    _flag_k = FK_TEST;
    if (TEST_Z(_flag_a, _flag_b)) goto L_007898A9; /* 0x00789891: je 0x7898a9 */
L_00789897:
    _flag_a = (uint32_t)(MEM32(ebp + (-0xA0))); _flag_b = (uint32_t)(0xFFFFFFFEu);
    MEM32(ebp + (-0xA0)) = MEM32(ebp + (-0xA0)) & 0xFFFFFFFEu; /* 0x00789897: and dword ptr [ebp - 0xa0], 0xfffffffe */
    _cf = 0;
    _flag_k = FK_TEST;
    ecx = MEM32(ebp + (-0xA4)); /* 0x0078989E: mov ecx, dword ptr [ebp - 0xa4] */
    goto L_0040A000; /* 0x007898A4: jmp 0x40a000 */
L_007898A9:
    RECOMP_FLAGS_OUT(); esp += 4; { RECOMP_REGS_OUT(); return; } /* 0x007898A9: ret  */
    L_0040A000: RECOMP_ITAIL(0x0040A000u); { RECOMP_REGS_OUT(); return; }
    RECOMP_REGS_OUT();
}

void sub_007898AA(void) {
    /* ecx = ebp - 0x2C; tail 0x0040A000 */
    cd_ebp_lea(0x007898AAu, -0x2C, 0x0040A000u);
}

void sub_007898B2(void) {
    /* ecx = ebp - 0x5C; tail 0x0040A000 */
    cd_ebp_lea(0x007898B2u, -0x5C, 0x0040A000u);
}

void sub_007898BA(void) {
    /* ecx = ebp - 0x44; tail 0x0040A000 */
    cd_ebp_lea(0x007898BAu, -0x44, 0x0040A000u);
}

void sub_007898C2(void) {
    /* ecx = ebp - 0x2C; tail 0x0040A000 */
    cd_ebp_lea(0x007898C2u, -0x2C, 0x0040A000u);
}

void sub_007898CA(void) {
    /* ecx = *(ebp - 0x88); tail 0x0040A000 */
    cd_ebp_load(0x007898CAu, -0x88, 0x0040A000u);
}

void sub_007898D5(void) {
    /* ecx = *(ebp - 0x78); tail 0x0040A000 */
    cd_ebp_load(0x007898D5u, -0x78, 0x0040A000u);
}

void sub_007898DD(void) {
    /* ecx = *(ebp - 0x98); tail 0x0040A000 */
    cd_ebp_load(0x007898DDu, -0x98, 0x0040A000u);
}

void sub_007898E8(void) {
    /* ecx = *(ebp - 0x94); tail 0x0040A000 */
    cd_ebp_load(0x007898E8u, -0x94, 0x0040A000u);
}

void sub_007898F3(void) {
    /* ecx = ebp - 0x2C; tail 0x0040A000 */
    cd_ebp_lea(0x007898F3u, -0x2C, 0x0040A000u);
}

void sub_007898FB(void) {
    uint32_t _cf = 0;
    int _df = 1;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    uint32_t _itail_tgt = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x007898FBu);

L_007898FB:
    eax = MEM32(ebp + (-0x88)); /* 0x007898FB: mov eax, dword ptr [ebp - 0x88] */
    PUSH32(esp, eax); /* 0x00789901: push eax */
    RECOMP_ICALL(MEM32(0x7CC694)); /* 0x00789902: call dword ptr [0x7cc694] */
    RECOMP_FLAGS_IN();
    ecx = POP32_VAL(esp); /* 0x00789908: pop ecx */
    RECOMP_FLAGS_OUT(); esp += 4; { RECOMP_REGS_OUT(); return; } /* 0x00789909: ret  */
    RECOMP_REGS_OUT();
}

void sub_0078990A(void) {
    /* ecx = ebp - 0x74; tail 0x0040A000 */
    cd_ebp_lea(0x0078990Au, -0x74, 0x0040A000u);
}

void sub_00789912(void) {
    /* ecx = *(ebp - 0x88); tail 0x0040A000 */
    cd_ebp_load(0x00789912u, -0x88, 0x0040A000u);
}

void sub_0078991D(void) {
    /* ecx = *(ebp - 0x78); tail 0x0040A000 */
    cd_ebp_load(0x0078991Du, -0x78, 0x0040A000u);
}

void sub_00789925(void) {
    /* ecx = *(ebp - 0x88); tail 0x0040A000 */
    cd_ebp_load(0x00789925u, -0x88, 0x0040A000u);
}

void sub_00789930(void) {
    /* ecx = *(ebp - 0x78); tail 0x0040A000 */
    cd_ebp_load(0x00789930u, -0x78, 0x0040A000u);
}

void sub_00789938(void) {
    /* ecx = *(ebp - 0x90); tail 0x0040A000 */
    cd_ebp_load(0x00789938u, -0x90, 0x0040A000u);
}

void sub_00789943(void) {
    /* ecx = *(ebp - 0x90); tail 0x0040A000 */
    cd_ebp_load(0x00789943u, -0x90, 0x0040A000u);
}

void sub_0078994E(void) {
    /* ecx = *(ebp - 0x9C); tail 0x0040A000 */
    cd_ebp_load(0x0078994Eu, -0x9C, 0x0040A000u);
}

void sub_00789959(void) {
    /* GS cookies [edx - 0xA8] and [edx - 0x8] from [edx + 0xC], eax += 0, vtable 0x00814F80, tail deleting destructor */
    cd_gs_cookie2(0x00789959u, 0xC, -0xA8, 0, -0x8, 0x00814F80u);
}

void sub_00789990(void) {
    /* ecx = ebp + 0x18; tail 0x0040A000 */
    cd_ebp_lea(0x00789990u, 0x18, 0x0040A000u);
}

void sub_00789998(void) {
    /* ecx = *(ebp - 0x44); tail 0x0040A000 */
    cd_ebp_load(0x00789998u, -0x44, 0x0040A000u);
}
