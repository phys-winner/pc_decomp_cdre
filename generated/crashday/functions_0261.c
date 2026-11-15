#define RECOMP_GENERATED_CODE

#include "functions.h"
#include "crashday_thunks.h"

void sub_007BDD87(void) {
    /* ecx = *(ebp - 0x130); tail 0x0040A000 */
    cd_ebp_load(0x007BDD87u, -0x130, 0x0040A000u);
}

void sub_007BDD92(void) {
    uint32_t _cf = 0;
    int _df = 1;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    uint32_t _itail_tgt = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x007BDD92u);

L_007BDD92:
    eax = MEM32(ebp + (-0x138)); /* 0x007BDD92: mov eax, dword ptr [ebp - 0x138] */
    PUSH32(esp, eax); /* 0x007BDD98: push eax */
    RECOMP_ICALL(MEM32(0x7CC694)); /* 0x007BDD99: call dword ptr [0x7cc694] */
    RECOMP_FLAGS_IN();
    ecx = POP32_VAL(esp); /* 0x007BDD9F: pop ecx */
    RECOMP_FLAGS_OUT(); esp += 4; { RECOMP_REGS_OUT(); return; } /* 0x007BDDA0: ret  */
    RECOMP_REGS_OUT();
}

void sub_007BDDA1(void) {
    /* ecx = ebp - 0x11C; tail 0x0040A000 */
    cd_ebp_lea(0x007BDDA1u, -0x11C, 0x0040A000u);
}

void sub_007BDDAC(void) {
    /* ecx = ebp - 0x104; tail 0x0040A000 */
    cd_ebp_lea(0x007BDDACu, -0x104, 0x0040A000u);
}

void sub_007BDDB7(void) {
    /* ecx = ebp - 0xEC; tail 0x0040A000 */
    cd_ebp_lea(0x007BDDB7u, -0xEC, 0x0040A000u);
}

void sub_007BDDC2(void) {
    /* ecx = ebp - 0x8C; tail 0x0040A000 */
    cd_ebp_lea(0x007BDDC2u, -0x8C, 0x0040A000u);
}

void sub_007BDDCD(void) {
    /* ecx = ebp - 0xBC; tail 0x0040A000 */
    cd_ebp_lea(0x007BDDCDu, -0xBC, 0x0040A000u);
}

void sub_007BDDD8(void) {
    /* ecx = ebp - 0x11C; tail 0x0040A000 */
    cd_ebp_lea(0x007BDDD8u, -0x11C, 0x0040A000u);
}

void sub_007BDDE3(void) {
    /* ecx = *(ebp - 0x138); tail 0x0040A000 */
    cd_ebp_load(0x007BDDE3u, -0x138, 0x0040A000u);
}

void sub_007BDDEE(void) {
    /* ecx = *(ebp - 0x130); tail 0x0040A000 */
    cd_ebp_load(0x007BDDEEu, -0x130, 0x0040A000u);
}

void sub_007BDDF9(void) {
    /* ecx = ebp - 0xD4; tail 0x0040A000 */
    cd_ebp_lea(0x007BDDF9u, -0xD4, 0x0040A000u);
}

void sub_007BDE04(void) {
    /* ecx = ebp - 0x11C; tail 0x0040A000 */
    cd_ebp_lea(0x007BDE04u, -0x11C, 0x0040A000u);
}

void sub_007BDE0F(void) {
    /* ecx = ebp - 0xBC; tail 0x0040A000 */
    cd_ebp_lea(0x007BDE0Fu, -0xBC, 0x0040A000u);
}

void sub_007BDE1A(void) {
    /* ecx = *(ebp - 0x138); tail 0x0040A000 */
    cd_ebp_load(0x007BDE1Au, -0x138, 0x0040A000u);
}

void sub_007BDE25(void) {
    /* ecx = *(ebp - 0x130); tail 0x0040A000 */
    cd_ebp_load(0x007BDE25u, -0x130, 0x0040A000u);
}

void sub_007BDE30(void) {
    /* ecx = ebp - 0xBC; tail 0x0040A000 */
    cd_ebp_lea(0x007BDE30u, -0xBC, 0x0040A000u);
}

void sub_007BDE3B(void) {
    /* ecx = ebp - 0x11C; tail 0x0040A000 */
    cd_ebp_lea(0x007BDE3Bu, -0x11C, 0x0040A000u);
}

void sub_007BDE46(void) {
    /* ecx = ebp - 0x2C; tail 0x0040A000 */
    cd_ebp_lea(0x007BDE46u, -0x2C, 0x0040A000u);
}

void sub_007BDE4E(void) {
    /* ecx = ebp - 0xBC; tail 0x0040A000 */
    cd_ebp_lea(0x007BDE4Eu, -0xBC, 0x0040A000u);
}

void sub_007BDE59(void) {
    /* ecx = *(ebp - 0x130); tail 0x0040A000 */
    cd_ebp_load(0x007BDE59u, -0x130, 0x0040A000u);
}

void sub_007BDE64(void) {
    /* ecx = *(ebp - 0x124); tail 0x0040A000 */
    cd_ebp_load(0x007BDE64u, -0x124, 0x0040A000u);
}

void sub_007BDE6F(void) {
    /* ecx = ebp - 0x5C; tail 0x0040A000 */
    cd_ebp_lea(0x007BDE6Fu, -0x5C, 0x0040A000u);
}

void sub_007BDE77(void) {
    /* ecx = ebp - 0x44; tail 0x0040A000 */
    cd_ebp_lea(0x007BDE77u, -0x44, 0x0040A000u);
}

void sub_007BDE7F(void) {
    /* ecx = ebp - 0x74; tail 0x0040A000 */
    cd_ebp_lea(0x007BDE7Fu, -0x74, 0x0040A000u);
}

void sub_007BDE87(void) {
    /* ecx = *(ebp - 0x124); tail 0x0040A000 */
    cd_ebp_load(0x007BDE87u, -0x124, 0x0040A000u);
}

void sub_007BDE92(void) {
    /* ecx = *(ebp - 0x130); tail 0x0040A000 */
    cd_ebp_load(0x007BDE92u, -0x130, 0x0040A000u);
}

void sub_007BDE9D(void) {
    /* ecx = ebp - 0x11C; tail 0x0040A000 */
    cd_ebp_lea(0x007BDE9Du, -0x11C, 0x0040A000u);
}

void sub_007BDEA8(void) {
    /* ecx = ebp - 0x74; tail 0x0040A000 */
    cd_ebp_lea(0x007BDEA8u, -0x74, 0x0040A000u);
}

void sub_007BDEB0(void) {
    /* ecx = ebp - 0x44; tail 0x0040A000 */
    cd_ebp_lea(0x007BDEB0u, -0x44, 0x0040A000u);
}

void sub_007BDEB8(void) {
    /* ecx = ebp - 0x5C; tail 0x0040A000 */
    cd_ebp_lea(0x007BDEB8u, -0x5C, 0x0040A000u);
}

void sub_007BDEC0(void) {
    /* ecx = *(ebp - 0x124); tail 0x0040A000 */
    cd_ebp_load(0x007BDEC0u, -0x124, 0x0040A000u);
}

void sub_007BDECB(void) {
    /* ecx = *(ebp - 0x138); tail 0x0040A000 */
    cd_ebp_load(0x007BDECBu, -0x138, 0x0040A000u);
}

void sub_007BDED6(void) {
    /* GS cookies [edx - 0x148] and [edx - 0x8] from [edx - 0x144], eax += 0x8, vtable 0x00847A28, tail deleting destructor */
    cd_gs_cookie2(0x007BDED6u, -0x144, -0x148, 0x8, -0x8, 0x00847A28u);
}

void sub_007BDF10(void) {
    /* ecx = ebp - 0x2C; tail 0x0040A000 */
    cd_ebp_lea(0x007BDF10u, -0x2C, 0x0040A000u);
}

void sub_007BDF18(void) {
    /* ecx = *(ebp - 0x34); tail 0x0040A000 */
    cd_ebp_load(0x007BDF18u, -0x34, 0x0040A000u);
}

void sub_007BDF20(void) {
    /* ecx = *(ebp - 0x3C); tail 0x0040A000 */
    cd_ebp_load(0x007BDF20u, -0x3C, 0x0040A000u);
}

void sub_007BDF28(void) {
    /* ecx = *(ebp - 0x3C); tail 0x0040A000 */
    cd_ebp_load(0x007BDF28u, -0x3C, 0x0040A000u);
}

void sub_007BDF30(void) {
    /* ecx = *(ebp - 0x34); tail 0x0040A000 */
    cd_ebp_load(0x007BDF30u, -0x34, 0x0040A000u);
}

void sub_007BDF38(void) {
    /* GS cookies [edx - 0x50] and [edx - 0x8] from [edx - 0x4C], eax += 0xC, vtable 0x00847B78, tail deleting destructor */
    cd_gs_cookie2(0x007BDF38u, -0x4C, -0x50, 0xC, -0x8, 0x00847B78u);
}

void sub_007BDF60(void) {
    /* ecx = *(ebp - 0x70); tail 0x0040A000 */
    cd_ebp_load(0x007BDF60u, -0x70, 0x0040A000u);
}

void sub_007BDF68(void) {
    /* ecx = *(ebp - 0x68); tail 0x0040A000 */
    cd_ebp_load(0x007BDF68u, -0x68, 0x0040A000u);
}

void sub_007BDF70(void) {
    /* ecx = ebp - 0x44; tail 0x0040A000 */
    cd_ebp_lea(0x007BDF70u, -0x44, 0x0040A000u);
}

void sub_007BDF78(void) {
    /* ecx = ebp - 0x2C; tail 0x0040A000 */
    cd_ebp_lea(0x007BDF78u, -0x2C, 0x0040A000u);
}

void sub_007BDF80(void) {
    /* ecx = ebp - 0x5C; tail 0x0040A000 */
    cd_ebp_lea(0x007BDF80u, -0x5C, 0x0040A000u);
}

void sub_007BDF88(void) {
    /* GS cookies [edx - 0x90] and [edx - 0x8] from [edx + 0xC], eax += 0, vtable 0x00847BC4, tail deleting destructor */
    cd_gs_cookie2(0x007BDF88u, 0xC, -0x90, 0, -0x8, 0x00847BC4u);
}

void sub_007BDFB0(void) {
    uint32_t _cf = 0;
    int _df = 1;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    uint32_t _itail_tgt = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x007BDFB0u);

L_007BDFB0:
    eax = MEM32(ebp + (-0x14)); /* 0x007BDFB0: mov eax, dword ptr [ebp - 0x14] */
    _flag_a = (uint32_t)(eax); _flag_b = (uint32_t)(1);
    eax = eax & 1; /* 0x007BDFB3: and eax, 1 */
    _cf = 0;
    _flag_k = FK_TEST;
    if (TEST_Z(_flag_a, _flag_b)) goto L_007BDFC8; /* 0x007BDFB6: je 0x7bdfc8 */
L_007BDFBC:
    _flag_a = (uint32_t)(MEM32(ebp + (-0x14))); _flag_b = (uint32_t)(0xFFFFFFFEu);
    MEM32(ebp + (-0x14)) = MEM32(ebp + (-0x14)) & 0xFFFFFFFEu; /* 0x007BDFBC: and dword ptr [ebp - 0x14], 0xfffffffe */
    _cf = 0;
    _flag_k = FK_TEST;
    ecx = MEM32(ebp + (-0x18)); /* 0x007BDFC0: mov ecx, dword ptr [ebp - 0x18] */
    goto L_0040A000; /* 0x007BDFC3: jmp 0x40a000 */
L_007BDFC8:
    RECOMP_FLAGS_OUT(); esp += 4; { RECOMP_REGS_OUT(); return; } /* 0x007BDFC8: ret  */
    L_0040A000: RECOMP_ITAIL(0x0040A000u); { RECOMP_REGS_OUT(); return; }
    RECOMP_REGS_OUT();
}

void sub_007BDFC9(void) {
    /* GS cookie [edx - 0x24] from [edx + 0xC], vtable 0x00847C10, tail deleting destructor */
    cd_gs_cookie(0x007BDFC9u, 0xC, -0x24, 0x00847C10u);
}

void sub_007BDFF0(void) {
    /* ecx = ebp - 0x38; tail 0x00429F40 */
    cd_ebp_lea(0x007BDFF0u, -0x38, 0x00429F40u);
}

void sub_007BDFF8(void) {
    /* ecx = ebp - 0x2C; tail 0x0040A000 */
    cd_ebp_lea(0x007BDFF8u, -0x2C, 0x0040A000u);
}

void sub_007BE000(void) {
    uint32_t _cf = 0;
    int _df = 1;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    uint32_t _itail_tgt = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x007BE000u);

L_007BE000:
    eax = MEM32(ebp + (-0x48)); /* 0x007BE000: mov eax, dword ptr [ebp - 0x48] */
    _flag_a = (uint32_t)(eax); _flag_b = (uint32_t)(1);
    eax = eax & 1; /* 0x007BE003: and eax, 1 */
    _cf = 0;
    _flag_k = FK_TEST;
    if (TEST_Z(_flag_a, _flag_b)) goto L_007BE018; /* 0x007BE006: je 0x7be018 */
L_007BE00C:
    _flag_a = (uint32_t)(MEM32(ebp + (-0x48))); _flag_b = (uint32_t)(0xFFFFFFFEu);
    MEM32(ebp + (-0x48)) = MEM32(ebp + (-0x48)) & 0xFFFFFFFEu; /* 0x007BE00C: and dword ptr [ebp - 0x48], 0xfffffffe */
    _cf = 0;
    _flag_k = FK_TEST;
    ecx = MEM32(ebp + (-0x44)); /* 0x007BE010: mov ecx, dword ptr [ebp - 0x44] */
    goto L_0040A000; /* 0x007BE013: jmp 0x40a000 */
L_007BE018:
    RECOMP_FLAGS_OUT(); esp += 4; { RECOMP_REGS_OUT(); return; } /* 0x007BE018: ret  */
    L_0040A000: RECOMP_ITAIL(0x0040A000u); { RECOMP_REGS_OUT(); return; }
    RECOMP_REGS_OUT();
}

void sub_007BE019(void) {
    /* GS cookies [edx - 0x50] and [edx - 0x8] from [edx + 0xC], eax += 0, vtable 0x00847C3C, tail deleting destructor */
    cd_gs_cookie2(0x007BE019u, 0xC, -0x50, 0, -0x8, 0x00847C3Cu);
}

void sub_007BE040(void) {
    /* ecx = *(ebp - 0x38); tail 0x0040A000 */
    cd_ebp_load(0x007BE040u, -0x38, 0x0040A000u);
}

void sub_007BE048(void) {
    /* ecx = *(ebp - 0x44); tail 0x0040A000 */
    cd_ebp_load(0x007BE048u, -0x44, 0x0040A000u);
}

void sub_007BE050(void) {
    /* ecx = *(ebp - 0x3C); tail 0x0040A000 */
    cd_ebp_load(0x007BE050u, -0x3C, 0x0040A000u);
}

void sub_007BE058(void) {
    /* ecx = *(ebp - 0x40); tail 0x0040A000 */
    cd_ebp_load(0x007BE058u, -0x40, 0x0040A000u);
}

void sub_007BE060(void) {
    uint32_t _cf = 0;
    int _df = 1;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    uint32_t _itail_tgt = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x007BE060u);

L_007BE060:
    eax = MEM32(ebp + (-0x30)); /* 0x007BE060: mov eax, dword ptr [ebp - 0x30] */
    _flag_a = (uint32_t)(eax); _flag_b = (uint32_t)(1);
    eax = eax & 1; /* 0x007BE063: and eax, 1 */
    _cf = 0;
    _flag_k = FK_TEST;
    if (TEST_Z(_flag_a, _flag_b)) goto L_007BE078; /* 0x007BE066: je 0x7be078 */
L_007BE06C:
    _flag_a = (uint32_t)(MEM32(ebp + (-0x30))); _flag_b = (uint32_t)(0xFFFFFFFEu);
    MEM32(ebp + (-0x30)) = MEM32(ebp + (-0x30)) & 0xFFFFFFFEu; /* 0x007BE06C: and dword ptr [ebp - 0x30], 0xfffffffe */
    _cf = 0;
    _flag_k = FK_TEST;
    ecx = MEM32(ebp + (-0x48)); /* 0x007BE070: mov ecx, dword ptr [ebp - 0x48] */
    goto L_0040A000; /* 0x007BE073: jmp 0x40a000 */
L_007BE078:
    RECOMP_FLAGS_OUT(); esp += 4; { RECOMP_REGS_OUT(); return; } /* 0x007BE078: ret  */
    L_0040A000: RECOMP_ITAIL(0x0040A000u); { RECOMP_REGS_OUT(); return; }
    RECOMP_REGS_OUT();
}

void sub_007BE079(void) {
    /* ecx = ebp - 0x2C; tail 0x0040A000 */
    cd_ebp_lea(0x007BE079u, -0x2C, 0x0040A000u);
}

void sub_007BE081(void) {
    /* GS cookies [edx - 0x50] and [edx - 0x8] from [edx + 0xC], eax += 0, vtable 0x00847C78, tail deleting destructor */
    cd_gs_cookie2(0x007BE081u, 0xC, -0x50, 0, -0x8, 0x00847C78u);
}

void sub_007BE0B0(void) {
    /* ecx = *(ebp - 0xB4); tail 0x0040A000 */
    cd_ebp_load(0x007BE0B0u, -0xB4, 0x0040A000u);
}

void sub_007BE0BB(void) {
    /* ecx = *(ebp - 0xB0); tail 0x0040A000 */
    cd_ebp_load(0x007BE0BBu, -0xB0, 0x0040A000u);
}

void sub_007BE0C6(void) {
    /* ecx = *(ebp - 0xA4); tail 0x0040A000 */
    cd_ebp_load(0x007BE0C6u, -0xA4, 0x0040A000u);
}

void sub_007BE0D1(void) {
    /* ecx = *(ebp - 0xAC); tail 0x0040A000 */
    cd_ebp_load(0x007BE0D1u, -0xAC, 0x0040A000u);
}

void sub_007BE0DC(void) {
    uint32_t _cf = 0;
    int _df = 1;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    uint32_t _itail_tgt = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x007BE0DCu);

L_007BE0DC:
    eax = MEM32(ebp + (-0xA0)); /* 0x007BE0DC: mov eax, dword ptr [ebp - 0xa0] */
    _flag_a = (uint32_t)(eax); _flag_b = (uint32_t)(1);
    eax = eax & 1; /* 0x007BE0E2: and eax, 1 */
    _cf = 0;
    _flag_k = FK_TEST;
    if (TEST_Z(_flag_a, _flag_b)) goto L_007BE0FD; /* 0x007BE0E5: je 0x7be0fd */
L_007BE0EB:
    _flag_a = (uint32_t)(MEM32(ebp + (-0xA0))); _flag_b = (uint32_t)(0xFFFFFFFEu);
    MEM32(ebp + (-0xA0)) = MEM32(ebp + (-0xA0)) & 0xFFFFFFFEu; /* 0x007BE0EB: and dword ptr [ebp - 0xa0], 0xfffffffe */
    _cf = 0;
    _flag_k = FK_TEST;
    ecx = MEM32(ebp + (-0xA8)); /* 0x007BE0F2: mov ecx, dword ptr [ebp - 0xa8] */
    goto L_0040A000; /* 0x007BE0F8: jmp 0x40a000 */
L_007BE0FD:
    RECOMP_FLAGS_OUT(); esp += 4; { RECOMP_REGS_OUT(); return; } /* 0x007BE0FD: ret  */
    L_0040A000: RECOMP_ITAIL(0x0040A000u); { RECOMP_REGS_OUT(); return; }
    RECOMP_REGS_OUT();
}

void sub_007BE0FE(void) {
    /* ecx = ebp - 0x64; tail 0x0040A000 */
    cd_ebp_lea(0x007BE0FEu, -0x64, 0x0040A000u);
}

void sub_007BE106(void) {
    /* ecx = ebp - 0x4C; tail 0x0040A000 */
    cd_ebp_lea(0x007BE106u, -0x4C, 0x0040A000u);
}

void sub_007BE10E(void) {
    /* ecx = ebp - 0x94; tail 0x0040A000 */
    cd_ebp_lea(0x007BE10Eu, -0x94, 0x0040A000u);
}

void sub_007BE119(void) {
    /* ecx = ebp - 0x7C; tail 0x0040A000 */
    cd_ebp_lea(0x007BE119u, -0x7C, 0x0040A000u);
}

void sub_007BE121(void) {
    /* ecx = ebp - 0x4C; tail 0x0040A000 */
    cd_ebp_lea(0x007BE121u, -0x4C, 0x0040A000u);
}

void sub_007BE129(void) {
    /* ecx = ebp - 0x64; tail 0x0040A000 */
    cd_ebp_lea(0x007BE129u, -0x64, 0x0040A000u);
}

void sub_007BE131(void) {
    /* GS cookies [edx - 0xB8] and [edx - 0x8] from [edx + 0xC], eax += 0, vtable 0x00847CD0, tail deleting destructor */
    cd_gs_cookie2(0x007BE131u, 0xC, -0xB8, 0, -0x8, 0x00847CD0u);
}

void sub_007BE160(void) {
    /* ecx = *(ebp - 0x74); tail 0x0040A000 */
    cd_ebp_load(0x007BE160u, -0x74, 0x0040A000u);
}

void sub_007BE168(void) {
    /* ecx = *(ebp - 0x64); tail 0x0040A000 */
    cd_ebp_load(0x007BE168u, -0x64, 0x0040A000u);
}

void sub_007BE170(void) {
    /* ecx = *(ebp - 0x6C); tail 0x0040A000 */
    cd_ebp_load(0x007BE170u, -0x6C, 0x0040A000u);
}

void sub_007BE178(void) {
    /* ecx = *(ebp - 0x68); tail 0x0040A000 */
    cd_ebp_load(0x007BE178u, -0x68, 0x0040A000u);
}

void sub_007BE180(void) {
    /* ecx = *(ebp - 0x68); tail 0x0040A000 */
    cd_ebp_load(0x007BE180u, -0x68, 0x0040A000u);
}

void sub_007BE188(void) {
    /* ecx = *(ebp - 0x6C); tail 0x0040A000 */
    cd_ebp_load(0x007BE188u, -0x6C, 0x0040A000u);
}

void sub_007BE190(void) {
    /* ecx = *(ebp - 0x64); tail 0x0040A000 */
    cd_ebp_load(0x007BE190u, -0x64, 0x0040A000u);
}

void sub_007BE198(void) {
    /* ecx = *(ebp - 0x74); tail 0x0040A000 */
    cd_ebp_load(0x007BE198u, -0x74, 0x0040A000u);
}

void sub_007BE1A0(void) {
    /* ecx = ebp - 0x28; tail 0x0040A000 */
    cd_ebp_lea(0x007BE1A0u, -0x28, 0x0040A000u);
}

void sub_007BE1A8(void) {
    uint32_t _cf = 0;
    int _df = 1;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    uint32_t _itail_tgt = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x007BE1A8u);

L_007BE1A8:
    eax = MEM32(ebp + (-0x60)); /* 0x007BE1A8: mov eax, dword ptr [ebp - 0x60] */
    _flag_a = (uint32_t)(eax); _flag_b = (uint32_t)(1);
    eax = eax & 1; /* 0x007BE1AB: and eax, 1 */
    _cf = 0;
    _flag_k = FK_TEST;
    if (TEST_Z(_flag_a, _flag_b)) goto L_007BE1C0; /* 0x007BE1AE: je 0x7be1c0 */
L_007BE1B4:
    _flag_a = (uint32_t)(MEM32(ebp + (-0x60))); _flag_b = (uint32_t)(0xFFFFFFFEu);
    MEM32(ebp + (-0x60)) = MEM32(ebp + (-0x60)) & 0xFFFFFFFEu; /* 0x007BE1B4: and dword ptr [ebp - 0x60], 0xfffffffe */
    _cf = 0;
    _flag_k = FK_TEST;
    ecx = MEM32(ebp + (-0x78)); /* 0x007BE1B8: mov ecx, dword ptr [ebp - 0x78] */
    goto L_0040A000; /* 0x007BE1BB: jmp 0x40a000 */
L_007BE1C0:
    RECOMP_FLAGS_OUT(); esp += 4; { RECOMP_REGS_OUT(); return; } /* 0x007BE1C0: ret  */
    L_0040A000: RECOMP_ITAIL(0x0040A000u); { RECOMP_REGS_OUT(); return; }
    RECOMP_REGS_OUT();
}

void sub_007BE1C1(void) {
    /* ecx = ebp - 0x40; tail 0x0040A000 */
    cd_ebp_lea(0x007BE1C1u, -0x40, 0x0040A000u);
}

void sub_007BE1C9(void) {
    /* ecx = ebp - 0x58; tail 0x0040A000 */
    cd_ebp_lea(0x007BE1C9u, -0x58, 0x0040A000u);
}

void sub_007BE1D1(void) {
    /* ecx = ebp - 0x28; tail 0x0040A000 */
    cd_ebp_lea(0x007BE1D1u, -0x28, 0x0040A000u);
}

void sub_007BE1D9(void) {
    /* GS cookies [edx - 0x7C] and [edx - 0x4] from [edx + 0xC], eax += 0, vtable 0x00847D50, tail deleting destructor */
    cd_gs_cookie2(0x007BE1D9u, 0xC, -0x7C, 0, -0x4, 0x00847D50u);
}

void sub_007BE200(void) {
    uint32_t _cf = 0;
    int _df = 1;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    uint32_t _itail_tgt = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x007BE200u);

L_007BE200:
    eax = MEM32(ebp + (-0x2C)); /* 0x007BE200: mov eax, dword ptr [ebp - 0x2c] */
    _flag_a = (uint32_t)(eax); _flag_b = (uint32_t)(1);
    eax = eax & 1; /* 0x007BE203: and eax, 1 */
    _cf = 0;
    _flag_k = FK_TEST;
    if (TEST_Z(_flag_a, _flag_b)) goto L_007BE218; /* 0x007BE206: je 0x7be218 */
L_007BE20C:
    _flag_a = (uint32_t)(MEM32(ebp + (-0x2C))); _flag_b = (uint32_t)(0xFFFFFFFEu);
    MEM32(ebp + (-0x2C)) = MEM32(ebp + (-0x2C)) & 0xFFFFFFFEu; /* 0x007BE20C: and dword ptr [ebp - 0x2c], 0xfffffffe */
    _cf = 0;
    _flag_k = FK_TEST;
    ecx = MEM32(ebp + (-0x30)); /* 0x007BE210: mov ecx, dword ptr [ebp - 0x30] */
    goto L_0040A000; /* 0x007BE213: jmp 0x40a000 */
L_007BE218:
    RECOMP_FLAGS_OUT(); esp += 4; { RECOMP_REGS_OUT(); return; } /* 0x007BE218: ret  */
    L_0040A000: RECOMP_ITAIL(0x0040A000u); { RECOMP_REGS_OUT(); return; }
    RECOMP_REGS_OUT();
}

void sub_007BE219(void) {
    /* ecx = ebp - 0x28; tail 0x0040A000 */
    cd_ebp_lea(0x007BE219u, -0x28, 0x0040A000u);
}

void sub_007BE221(void) {
    /* GS cookies [edx - 0x34] and [edx - 0x4] from [edx + 0xC], eax += 0, vtable 0x00847DE0, tail deleting destructor */
    cd_gs_cookie2(0x007BE221u, 0xC, -0x34, 0, -0x4, 0x00847DE0u);
}

void sub_007BE250(void) {
    /* ecx = ebp - 0x2C; tail 0x0040A000 */
    cd_ebp_lea(0x007BE250u, -0x2C, 0x0040A000u);
}

void sub_007BE258(void) {
    uint32_t _cf = 0;
    int _df = 1;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    uint32_t _itail_tgt = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x007BE258u);

L_007BE258:
    eax = MEM32(ebp + (-0x34)); /* 0x007BE258: mov eax, dword ptr [ebp - 0x34] */
    _flag_a = (uint32_t)(eax); _flag_b = (uint32_t)(1);
    eax = eax & 1; /* 0x007BE25B: and eax, 1 */
    _cf = 0;
    _flag_k = FK_TEST;
    if (TEST_Z(_flag_a, _flag_b)) goto L_007BE270; /* 0x007BE25E: je 0x7be270 */
L_007BE264:
    _flag_a = (uint32_t)(MEM32(ebp + (-0x34))); _flag_b = (uint32_t)(0xFFFFFFFEu);
    MEM32(ebp + (-0x34)) = MEM32(ebp + (-0x34)) & 0xFFFFFFFEu; /* 0x007BE264: and dword ptr [ebp - 0x34], 0xfffffffe */
    _cf = 0;
    _flag_k = FK_TEST;
    ecx = MEM32(ebp + (-0x44)); /* 0x007BE268: mov ecx, dword ptr [ebp - 0x44] */
    goto L_0040A000; /* 0x007BE26B: jmp 0x40a000 */
L_007BE270:
    RECOMP_FLAGS_OUT(); esp += 4; { RECOMP_REGS_OUT(); return; } /* 0x007BE270: ret  */
    L_0040A000: RECOMP_ITAIL(0x0040A000u); { RECOMP_REGS_OUT(); return; }
    RECOMP_REGS_OUT();
}

void sub_007BE271(void) {
    /* ecx = *(ebp - 0x38); tail 0x0040A000 */
    cd_ebp_load(0x007BE271u, -0x38, 0x0040A000u);
}

void sub_007BE279(void) {
    /* ecx = *(ebp - 0x40); tail 0x0040A000 */
    cd_ebp_load(0x007BE279u, -0x40, 0x0040A000u);
}

void sub_007BE281(void) {
    /* ecx = *(ebp - 0x30); tail 0x0040A000 */
    cd_ebp_load(0x007BE281u, -0x30, 0x0040A000u);
}

void sub_007BE289(void) {
    /* ecx = *(ebp - 0x3C); tail 0x0040A000 */
    cd_ebp_load(0x007BE289u, -0x3C, 0x0040A000u);
}

void sub_007BE291(void) {
    /* GS cookies [edx - 0x48] and [edx - 0x8] from [edx + 0xC], eax += 0, vtable 0x00847E14, tail deleting destructor */
    cd_gs_cookie2(0x007BE291u, 0xC, -0x48, 0, -0x8, 0x00847E14u);
}

void sub_007BE2C0(void) {
    /* ecx = *(ebp - 0x30); tail 0x0040A000 */
    cd_ebp_load(0x007BE2C0u, -0x30, 0x0040A000u);
}

void sub_007BE2C8(void) {
    /* ecx = *(ebp - 0x38); tail 0x0040A000 */
    cd_ebp_load(0x007BE2C8u, -0x38, 0x0040A000u);
}

void sub_007BE2D0(void) {
    /* ecx = *(ebp - 0x40); tail 0x0040A000 */
    cd_ebp_load(0x007BE2D0u, -0x40, 0x0040A000u);
}

void sub_007BE2D8(void) {
    /* ecx = *(ebp - 0x3C); tail 0x0040A000 */
    cd_ebp_load(0x007BE2D8u, -0x3C, 0x0040A000u);
}

void sub_007BE2E0(void) {
    /* ecx = ebp - 0x2C; tail 0x0040A000 */
    cd_ebp_lea(0x007BE2E0u, -0x2C, 0x0040A000u);
}

void sub_007BE2E8(void) {
    /* tail 0x00409980 */
    cd_tail(0x007BE2E8u, 0x00409980u);
}
