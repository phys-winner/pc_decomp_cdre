#define RECOMP_GENERATED_CODE

#include "functions.h"
#include "crashday_thunks.h"

void sub_007934F3(void) {
    /* ecx = ebp - 0x310; tail 0x0040A000 */
    cd_ebp_lea(0x007934F3u, -0x310, 0x0040A000u);
}

void sub_007934FE(void) {
    /* ecx = ebp - 0x3B8; tail 0x0040A000 */
    cd_ebp_lea(0x007934FEu, -0x3B8, 0x0040A000u);
}

void sub_00793509(void) {
    /* ecx = ebp - 0x328; tail 0x0040A000 */
    cd_ebp_lea(0x00793509u, -0x328, 0x0040A000u);
}

void sub_00793514(void) {
    /* ecx = ebp - 0x370; tail 0x0040A000 */
    cd_ebp_lea(0x00793514u, -0x370, 0x0040A000u);
}

void sub_0079351F(void) {
    /* ecx = ebp - 0x388; tail 0x0040A000 */
    cd_ebp_lea(0x0079351Fu, -0x388, 0x0040A000u);
}

void sub_0079352A(void) {
    uint32_t _cf = 0;
    int _df = 1;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    uint32_t _itail_tgt = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x0079352Au);

L_0079352A:
    eax = MEM32(ebp + (-0x460)); /* 0x0079352A: mov eax, dword ptr [ebp - 0x460] */
    _flag_a = (uint32_t)(eax); _flag_b = (uint32_t)(1);
    eax = eax & 1; /* 0x00793530: and eax, 1 */
    _cf = 0;
    _flag_k = FK_TEST;
    if (TEST_Z(_flag_a, _flag_b)) goto L_0079354B; /* 0x00793533: je 0x79354b */
L_00793539:
    _flag_a = (uint32_t)(MEM32(ebp + (-0x460))); _flag_b = (uint32_t)(0xFFFFFFFEu);
    MEM32(ebp + (-0x460)) = MEM32(ebp + (-0x460)) & 0xFFFFFFFEu; /* 0x00793539: and dword ptr [ebp - 0x460], 0xfffffffe */
    _cf = 0;
    _flag_k = FK_TEST;
    ecx = ebp + (-0x1A8); /* 0x00793540: lea ecx, [ebp - 0x1a8] */
    goto L_0040A000; /* 0x00793546: jmp 0x40a000 */
L_0079354B:
    RECOMP_FLAGS_OUT(); esp += 4; { RECOMP_REGS_OUT(); return; } /* 0x0079354B: ret  */
    L_0040A000: RECOMP_ITAIL(0x0040A000u); { RECOMP_REGS_OUT(); return; }
    RECOMP_REGS_OUT();
}

void sub_0079354C(void) {
    /* ecx = ebp - 0x12C; tail 0x0040A000 */
    cd_ebp_lea(0x0079354Cu, -0x12C, 0x0040A000u);
}

void sub_00793557(void) {
    /* ecx = ebp - 0x160; tail 0x004E2470 */
    cd_ebp_lea(0x00793557u, -0x160, 0x004E2470u);
}

void sub_00793562(void) {
    /* ecx = ebp - 0x12C; tail 0x0040A000 */
    cd_ebp_lea(0x00793562u, -0x12C, 0x0040A000u);
}

void sub_0079356D(void) {
    /* GS cookies [edx - 0x46C] and [edx - 0x4] from [edx + 0xC], eax += 0, vtable 0x0081E808, tail deleting destructor */
    cd_gs_cookie2(0x0079356Du, 0xC, -0x46C, 0, -0x4, 0x0081E808u);
}

void sub_007935A0(void) {
    uint32_t _cf = 0;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x007935A0u);
    ecx = MEM32(ebp + (-0x10)); /* 0x007935A0: mov ecx, dword ptr [ebp - 0x10] */
    _flag_a = (uint32_t)(ecx); _flag_b = (uint32_t)(4);
    _cf = (uint32_t)((uint32_t)(_flag_a + _flag_b) < (uint32_t)_flag_a);
    ecx = ecx + 4; /* 0x007935A3: add ecx, 4 */
    _flag_k = FK_ADD;
    RECOMP_ITAIL(0x0040A000u); { RECOMP_REGS_OUT(); return; }
}

void sub_007935AB(void) {
    /* ecx = *(ebp - 0x10); tail 0x004872C0 */
    cd_ebp_load(0x007935ABu, -0x10, 0x004872C0u);
}

void sub_007935B3(void) {
    /* GS cookie [edx - 0xC] from [edx + 0xC], vtable 0x0081E940, tail deleting destructor */
    cd_gs_cookie(0x007935B3u, 0xC, -0xC, 0x0081E940u);
}

void sub_007935D0(void) {
    /* ecx = *(ebp - 0x10); tail 0x004872C0 */
    cd_ebp_load(0x007935D0u, -0x10, 0x004872C0u);
}

void sub_007935D8(void) {
    uint32_t _cf = 0;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x007935D8u);
    ecx = MEM32(ebp + (-0x10)); /* 0x007935D8: mov ecx, dword ptr [ebp - 0x10] */
    _flag_a = (uint32_t)(ecx); _flag_b = (uint32_t)(4);
    _cf = (uint32_t)((uint32_t)(_flag_a + _flag_b) < (uint32_t)_flag_a);
    ecx = ecx + 4; /* 0x007935DB: add ecx, 4 */
    _flag_k = FK_ADD;
    RECOMP_ITAIL(0x0040A000u); { RECOMP_REGS_OUT(); return; }
}

void sub_007935E3(void) {
    /* GS cookie [edx - 0xC] from [edx + 0xC], vtable 0x0081E974, tail deleting destructor */
    cd_gs_cookie(0x007935E3u, 0xC, -0xC, 0x0081E974u);
}

void sub_00793600(void) {
    /* ecx = ebp - 0x360; tail 0x00429560 */
    cd_ebp_lea(0x00793600u, -0x360, 0x00429560u);
}

void sub_0079360B(void) {
    /* ecx = *(ebp - 0x3B4); tail 0x0040A000 */
    cd_ebp_load(0x0079360Bu, -0x3B4, 0x0040A000u);
}

void sub_00793616(void) {
    /* ecx = *(ebp - 0x3B0); tail 0x0040A000 */
    cd_ebp_load(0x00793616u, -0x3B0, 0x0040A000u);
}

void sub_00793621(void) {
    uint32_t _cf = 0;
    int _df = 1;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    uint32_t _itail_tgt = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x00793621u);

L_00793621:
    eax = MEM32(ebp + (-0x3B4)); /* 0x00793621: mov eax, dword ptr [ebp - 0x3b4] */
    PUSH32(esp, eax); /* 0x00793627: push eax */
    RECOMP_ICALL(MEM32(0x7CC694)); /* 0x00793628: call dword ptr [0x7cc694] */
    RECOMP_FLAGS_IN();
    ecx = POP32_VAL(esp); /* 0x0079362E: pop ecx */
    RECOMP_FLAGS_OUT(); esp += 4; { RECOMP_REGS_OUT(); return; } /* 0x0079362F: ret  */
    RECOMP_REGS_OUT();
}

void sub_00793630(void) {
    /* ecx = *(ebp - 0x3B4); tail 0x0040A000 */
    cd_ebp_load(0x00793630u, -0x3B4, 0x0040A000u);
}

void sub_0079363B(void) {
    /* ecx = *(ebp - 0x3B0); tail 0x0040A000 */
    cd_ebp_load(0x0079363Bu, -0x3B0, 0x0040A000u);
}

void sub_00793646(void) {
    /* ecx = *(ebp - 0x3B4); tail 0x0040A000 */
    cd_ebp_load(0x00793646u, -0x3B4, 0x0040A000u);
}

void sub_00793651(void) {
    /* ecx = ebp - 0x398; tail 0x0040A000 */
    cd_ebp_lea(0x00793651u, -0x398, 0x0040A000u);
}

void sub_0079365C(void) {
    /* ecx = ebp - 0x380; tail 0x0040A000 */
    cd_ebp_lea(0x0079365Cu, -0x380, 0x0040A000u);
}

void sub_00793667(void) {
    /* ecx = *(ebp - 0x3B4); tail 0x0040A000 */
    cd_ebp_load(0x00793667u, -0x3B4, 0x0040A000u);
}

void sub_00793672(void) {
    /* ecx = *(ebp - 0x3B4); tail 0x0040A000 */
    cd_ebp_load(0x00793672u, -0x3B4, 0x0040A000u);
}

void sub_0079367D(void) {
    /* ecx = *(ebp - 0x3B4); tail 0x0040A000 */
    cd_ebp_load(0x0079367Du, -0x3B4, 0x0040A000u);
}

void sub_00793688(void) {
    /* ecx = *(ebp - 0x3B0); tail 0x0040A000 */
    cd_ebp_load(0x00793688u, -0x3B0, 0x0040A000u);
}

void sub_00793693(void) {
    /* ecx = ebp - 0x398; tail 0x0040A000 */
    cd_ebp_lea(0x00793693u, -0x398, 0x0040A000u);
}

void sub_0079369E(void) {
    uint32_t _cf = 0;
    int _df = 1;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    uint32_t _itail_tgt = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x0079369Eu);

L_0079369E:
    eax = MEM32(ebp + (-0x3B4)); /* 0x0079369E: mov eax, dword ptr [ebp - 0x3b4] */
    PUSH32(esp, eax); /* 0x007936A4: push eax */
    RECOMP_ICALL(MEM32(0x7CC694)); /* 0x007936A5: call dword ptr [0x7cc694] */
    RECOMP_FLAGS_IN();
    ecx = POP32_VAL(esp); /* 0x007936AB: pop ecx */
    RECOMP_FLAGS_OUT(); esp += 4; { RECOMP_REGS_OUT(); return; } /* 0x007936AC: ret  */
    RECOMP_REGS_OUT();
}

void sub_007936AD(void) {
    /* ecx = *(ebp - 0x3B0); tail 0x0040A000 */
    cd_ebp_load(0x007936ADu, -0x3B0, 0x0040A000u);
}

void sub_007936B8(void) {
    /* ecx = *(ebp - 0x3A8); tail 0x0040A000 */
    cd_ebp_load(0x007936B8u, -0x3A8, 0x0040A000u);
}

void sub_007936C3(void) {
    /* ecx = ebp - 0x398; tail 0x0040A000 */
    cd_ebp_lea(0x007936C3u, -0x398, 0x0040A000u);
}

void sub_007936CE(void) {
    uint32_t _cf = 0;
    int _df = 1;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    uint32_t _itail_tgt = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x007936CEu);

L_007936CE:
    eax = MEM32(ebp + (-0x3B4)); /* 0x007936CE: mov eax, dword ptr [ebp - 0x3b4] */
    PUSH32(esp, eax); /* 0x007936D4: push eax */
    RECOMP_ICALL(MEM32(0x7CC694)); /* 0x007936D5: call dword ptr [0x7cc694] */
    RECOMP_FLAGS_IN();
    ecx = POP32_VAL(esp); /* 0x007936DB: pop ecx */
    RECOMP_FLAGS_OUT(); esp += 4; { RECOMP_REGS_OUT(); return; } /* 0x007936DC: ret  */
    RECOMP_REGS_OUT();
}

void sub_007936DD(void) {
    /* ecx = *(ebp - 0x3B0); tail 0x0040A000 */
    cd_ebp_load(0x007936DDu, -0x3B0, 0x0040A000u);
}

void sub_007936E8(void) {
    /* ecx = *(ebp - 0x3A8); tail 0x0040A000 */
    cd_ebp_load(0x007936E8u, -0x3A8, 0x0040A000u);
}

void sub_007936F3(void) {
    /* GS cookies [edx - 0x3B8] and [edx - 0x8] from [edx - 0x3B4], eax += 0xC, vtable 0x0081E9A8, tail deleting destructor */
    cd_gs_cookie2(0x007936F3u, -0x3B4, -0x3B8, 0xC, -0x8, 0x0081E9A8u);
}

void sub_00793730(void) {
    /* ecx = *(ebp - 0x48); tail 0x0040A000 */
    cd_ebp_load(0x00793730u, -0x48, 0x0040A000u);
}

void sub_00793738(void) {
    /* ecx = *(ebp - 0x4C); tail 0x0040A000 */
    cd_ebp_load(0x00793738u, -0x4C, 0x0040A000u);
}

void sub_00793740(void) {
    /* ecx = *(ebp - 0x4C); tail 0x0040A000 */
    cd_ebp_load(0x00793740u, -0x4C, 0x0040A000u);
}

void sub_00793748(void) {
    /* ecx = *(ebp - 0x48); tail 0x0040A000 */
    cd_ebp_load(0x00793748u, -0x48, 0x0040A000u);
}

void sub_00793750(void) {
    /* ecx = *(ebp - 0x4C); tail 0x0040A000 */
    cd_ebp_load(0x00793750u, -0x4C, 0x0040A000u);
}

void sub_00793758(void) {
    /* ecx = *(ebp - 0x48); tail 0x0040A000 */
    cd_ebp_load(0x00793758u, -0x48, 0x0040A000u);
}

void sub_00793760(void) {
    /* ecx = ebp - 0x44; tail 0x0040A000 */
    cd_ebp_lea(0x00793760u, -0x44, 0x0040A000u);
}

void sub_00793768(void) {
    /* ecx = ebp - 0x2C; tail 0x0040A000 */
    cd_ebp_lea(0x00793768u, -0x2C, 0x0040A000u);
}

void sub_00793770(void) {
    /* GS cookies [edx - 0x50] and [edx - 0x8] from [edx - 0x4C], eax += 0x8, vtable 0x0081EAB8, tail deleting destructor */
    cd_gs_cookie2(0x00793770u, -0x4C, -0x50, 0x8, -0x8, 0x0081EAB8u);
}

void sub_007937A0(void) {
    /* ecx = *(ebp - 0x1C); tail 0x0040A000 */
    cd_ebp_load(0x007937A0u, -0x1C, 0x0040A000u);
}

void sub_007937A8(void) {
    /* ecx = *(ebp - 0x18); tail 0x0040A000 */
    cd_ebp_load(0x007937A8u, -0x18, 0x0040A000u);
}

void sub_007937B0(void) {
    /* GS cookie [edx - 0x20] from [edx + 0xC], vtable 0x0081EB20, tail deleting destructor */
    cd_gs_cookie(0x007937B0u, 0xC, -0x20, 0x0081EB20u);
}

void sub_007937D0(void) {
    /* ecx = *(ebp - 0x64); tail 0x0040A000 */
    cd_ebp_load(0x007937D0u, -0x64, 0x0040A000u);
}

void sub_007937D8(void) {
    /* ecx = *(ebp - 0x6C); tail 0x0040A000 */
    cd_ebp_load(0x007937D8u, -0x6C, 0x0040A000u);
}

void sub_007937E0(void) {
    /* ecx = *(ebp - 0x6C); tail 0x0040A000 */
    cd_ebp_load(0x007937E0u, -0x6C, 0x0040A000u);
}

void sub_007937E8(void) {
    /* ecx = *(ebp - 0x64); tail 0x0040A000 */
    cd_ebp_load(0x007937E8u, -0x64, 0x0040A000u);
}

void sub_007937F0(void) {
    /* ecx = *(ebp - 0x6C); tail 0x0040A000 */
    cd_ebp_load(0x007937F0u, -0x6C, 0x0040A000u);
}

void sub_007937F8(void) {
    /* ecx = *(ebp - 0x64); tail 0x0040A000 */
    cd_ebp_load(0x007937F8u, -0x64, 0x0040A000u);
}

void sub_00793800(void) {
    /* ecx = ebp - 0x44; tail 0x0040A000 */
    cd_ebp_lea(0x00793800u, -0x44, 0x0040A000u);
}

void sub_00793808(void) {
    uint32_t _cf = 0;
    int _df = 1;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    uint32_t _itail_tgt = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x00793808u);

L_00793808:
    eax = MEM32(ebp + (-0x6C)); /* 0x00793808: mov eax, dword ptr [ebp - 0x6c] */
    PUSH32(esp, eax); /* 0x0079380B: push eax */
    RECOMP_ICALL(MEM32(0x7CC694)); /* 0x0079380C: call dword ptr [0x7cc694] */
    RECOMP_FLAGS_IN();
    ecx = POP32_VAL(esp); /* 0x00793812: pop ecx */
    RECOMP_FLAGS_OUT(); esp += 4; { RECOMP_REGS_OUT(); return; } /* 0x00793813: ret  */
    RECOMP_REGS_OUT();
}

void sub_00793814(void) {
    /* ecx = ebp - 0x2C; tail 0x0040A000 */
    cd_ebp_lea(0x00793814u, -0x2C, 0x0040A000u);
}

void sub_0079381C(void) {
    /* ecx = ebp - 0x2C; tail 0x0040A000 */
    cd_ebp_lea(0x0079381Cu, -0x2C, 0x0040A000u);
}

void sub_00793824(void) {
    /* ecx = ebp - 0x5C; tail 0x0040A000 */
    cd_ebp_lea(0x00793824u, -0x5C, 0x0040A000u);
}

void sub_0079382C(void) {
    /* ecx = ebp - 0x2C; tail 0x0040A000 */
    cd_ebp_lea(0x0079382Cu, -0x2C, 0x0040A000u);
}

void sub_00793834(void) {
    uint32_t _cf = 0;
    int _df = 1;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    uint32_t _itail_tgt = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x00793834u);

L_00793834:
    eax = MEM32(ebp + (-0x64)); /* 0x00793834: mov eax, dword ptr [ebp - 0x64] */
    PUSH32(esp, eax); /* 0x00793837: push eax */
    RECOMP_ICALL(MEM32(0x7CC694)); /* 0x00793838: call dword ptr [0x7cc694] */
    RECOMP_FLAGS_IN();
    ecx = POP32_VAL(esp); /* 0x0079383E: pop ecx */
    RECOMP_FLAGS_OUT(); esp += 4; { RECOMP_REGS_OUT(); return; } /* 0x0079383F: ret  */
    RECOMP_REGS_OUT();
}

void sub_00793840(void) {
    /* ecx = *(ebp - 0x6C); tail 0x0040A000 */
    cd_ebp_load(0x00793840u, -0x6C, 0x0040A000u);
}

void sub_00793848(void) {
    uint32_t _cf = 0;
    int _df = 1;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    uint32_t _itail_tgt = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x00793848u);

L_00793848:
    eax = MEM32(ebp + (-0x70)); /* 0x00793848: mov eax, dword ptr [ebp - 0x70] */
    _flag_a = (uint32_t)(eax); _flag_b = (uint32_t)(1);
    eax = eax & 1; /* 0x0079384B: and eax, 1 */
    _cf = 0;
    _flag_k = FK_TEST;
    if (TEST_Z(_flag_a, _flag_b)) goto L_00793860; /* 0x0079384E: je 0x793860 */
L_00793854:
    _flag_a = (uint32_t)(MEM32(ebp + (-0x70))); _flag_b = (uint32_t)(0xFFFFFFFEu);
    MEM32(ebp + (-0x70)) = MEM32(ebp + (-0x70)) & 0xFFFFFFFEu; /* 0x00793854: and dword ptr [ebp - 0x70], 0xfffffffe */
    _cf = 0;
    _flag_k = FK_TEST;
    ecx = ebp + (-0x5C); /* 0x00793858: lea ecx, [ebp - 0x5c] */
    goto L_0040A000; /* 0x0079385B: jmp 0x40a000 */
L_00793860:
    RECOMP_FLAGS_OUT(); esp += 4; { RECOMP_REGS_OUT(); return; } /* 0x00793860: ret  */
    L_0040A000: RECOMP_ITAIL(0x0040A000u); { RECOMP_REGS_OUT(); return; }
    RECOMP_REGS_OUT();
}

void sub_00793861(void) {
    /* ecx = *(ebp - 0x68); tail 0x0040A000 */
    cd_ebp_load(0x00793861u, -0x68, 0x0040A000u);
}

void sub_00793869(void) {
    /* GS cookies [edx - 0x78] and [edx - 0x8] from [edx + 0xC], eax += 0, vtable 0x0081EB78, tail deleting destructor */
    cd_gs_cookie2(0x00793869u, 0xC, -0x78, 0, -0x8, 0x0081EB78u);
}

void sub_00793890(void) {
    /* ecx = *(ebp - 0x30); tail 0x0040A000 */
    cd_ebp_load(0x00793890u, -0x30, 0x0040A000u);
}

void sub_00793898(void) {
    /* ecx = *(ebp - 0x2C); tail 0x0040A000 */
    cd_ebp_load(0x00793898u, -0x2C, 0x0040A000u);
}

void sub_007938A0(void) {
    /* ecx = ebp - 0x28; tail 0x0040A000 */
    cd_ebp_lea(0x007938A0u, -0x28, 0x0040A000u);
}

void sub_007938A8(void) {
    /* GS cookies [edx - 0x34] and [edx - 0x4] from [edx + 0xC], eax += 0, vtable 0x0081EC30, tail deleting destructor */
    cd_gs_cookie2(0x007938A8u, 0xC, -0x34, 0, -0x4, 0x0081EC30u);
}

void sub_007938D0(void) {
    /* ecx = *(ebp - 0x60); tail 0x0040A000 */
    cd_ebp_load(0x007938D0u, -0x60, 0x0040A000u);
}

void sub_007938D8(void) {
    /* ecx = *(ebp - 0x5C); tail 0x0040A000 */
    cd_ebp_load(0x007938D8u, -0x5C, 0x0040A000u);
}

void sub_007938E0(void) {
    /* GS cookies [edx - 0x64] and [edx - 0x4] from [edx + 0xC], eax += 0, vtable 0x0081EC70, tail deleting destructor */
    cd_gs_cookie2(0x007938E0u, 0xC, -0x64, 0, -0x4, 0x0081EC70u);
}

void sub_00793910(void) {
    uint32_t _cf = 0;
    int _df = 1;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    uint32_t _itail_tgt = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x00793910u);

L_00793910:
    eax = MEM32(ebp + (-0x118)); /* 0x00793910: mov eax, dword ptr [ebp - 0x118] */
    _flag_a = (uint32_t)(eax); _flag_b = (uint32_t)(1);
    eax = eax & 1; /* 0x00793916: and eax, 1 */
    _cf = 0;
    _flag_k = FK_TEST;
    if (TEST_Z(_flag_a, _flag_b)) goto L_00793931; /* 0x00793919: je 0x793931 */
L_0079391F:
    _flag_a = (uint32_t)(MEM32(ebp + (-0x118))); _flag_b = (uint32_t)(0xFFFFFFFEu);
    MEM32(ebp + (-0x118)) = MEM32(ebp + (-0x118)) & 0xFFFFFFFEu; /* 0x0079391F: and dword ptr [ebp - 0x118], 0xfffffffe */
    _cf = 0;
    _flag_k = FK_TEST;
    ecx = ebp + (-0xF0); /* 0x00793926: lea ecx, [ebp - 0xf0] */
    goto L_0040A000; /* 0x0079392C: jmp 0x40a000 */
L_00793931:
    RECOMP_FLAGS_OUT(); esp += 4; { RECOMP_REGS_OUT(); return; } /* 0x00793931: ret  */
    L_0040A000: RECOMP_ITAIL(0x0040A000u); { RECOMP_REGS_OUT(); return; }
    RECOMP_REGS_OUT();
}

void sub_00793932(void) {
    uint32_t _cf = 0;
    int _df = 1;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    uint32_t _itail_tgt = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x00793932u);

L_00793932:
    eax = MEM32(ebp + (-0x118)); /* 0x00793932: mov eax, dword ptr [ebp - 0x118] */
    _flag_a = (uint32_t)(eax); _flag_b = (uint32_t)(2);
    eax = eax & 2; /* 0x00793938: and eax, 2 */
    _cf = 0;
    _flag_k = FK_TEST;
    if (TEST_Z(_flag_a, _flag_b)) goto L_00793950; /* 0x0079393B: je 0x793950 */
L_00793941:
    _flag_a = (uint32_t)(MEM32(ebp + (-0x118))); _flag_b = (uint32_t)(0xFFFFFFFDu);
    MEM32(ebp + (-0x118)) = MEM32(ebp + (-0x118)) & 0xFFFFFFFDu; /* 0x00793941: and dword ptr [ebp - 0x118], 0xfffffffd */
    _cf = 0;
    _flag_k = FK_TEST;
    ecx = ebp + (-0x2C); /* 0x00793948: lea ecx, [ebp - 0x2c] */
    goto L_0040A000; /* 0x0079394B: jmp 0x40a000 */
L_00793950:
    RECOMP_FLAGS_OUT(); esp += 4; { RECOMP_REGS_OUT(); return; } /* 0x00793950: ret  */
    L_0040A000: RECOMP_ITAIL(0x0040A000u); { RECOMP_REGS_OUT(); return; }
    RECOMP_REGS_OUT();
}

void sub_00793951(void) {
    uint32_t _cf = 0;
    int _df = 1;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    uint32_t _itail_tgt = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x00793951u);

L_00793951:
    eax = MEM32(ebp + (-0x118)); /* 0x00793951: mov eax, dword ptr [ebp - 0x118] */
    _flag_a = (uint32_t)(eax); _flag_b = (uint32_t)(4);
    eax = eax & 4; /* 0x00793957: and eax, 4 */
    _cf = 0;
    _flag_k = FK_TEST;
    if (TEST_Z(_flag_a, _flag_b)) goto L_0079396F; /* 0x0079395A: je 0x79396f */
L_00793960:
    _flag_a = (uint32_t)(MEM32(ebp + (-0x118))); _flag_b = (uint32_t)(0xFFFFFFFBu);
    MEM32(ebp + (-0x118)) = MEM32(ebp + (-0x118)) & 0xFFFFFFFBu; /* 0x00793960: and dword ptr [ebp - 0x118], 0xfffffffb */
    _cf = 0;
    _flag_k = FK_TEST;
    ecx = ebp + (-0x44); /* 0x00793967: lea ecx, [ebp - 0x44] */
    goto L_0040A000; /* 0x0079396A: jmp 0x40a000 */
L_0079396F:
    RECOMP_FLAGS_OUT(); esp += 4; { RECOMP_REGS_OUT(); return; } /* 0x0079396F: ret  */
    L_0040A000: RECOMP_ITAIL(0x0040A000u); { RECOMP_REGS_OUT(); return; }
    RECOMP_REGS_OUT();
}

void sub_00793970(void) {
    uint32_t _cf = 0;
    int _df = 1;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    uint32_t _itail_tgt = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x00793970u);

L_00793970:
    eax = MEM32(ebp + (-0x118)); /* 0x00793970: mov eax, dword ptr [ebp - 0x118] */
    _flag_a = (uint32_t)(eax); _flag_b = (uint32_t)(8);
    eax = eax & 8; /* 0x00793976: and eax, 8 */
    _cf = 0;
    _flag_k = FK_TEST;
    if (TEST_Z(_flag_a, _flag_b)) goto L_0079398E; /* 0x00793979: je 0x79398e */
L_0079397F:
    _flag_a = (uint32_t)(MEM32(ebp + (-0x118))); _flag_b = (uint32_t)(0xFFFFFFF7u);
    MEM32(ebp + (-0x118)) = MEM32(ebp + (-0x118)) & 0xFFFFFFF7u; /* 0x0079397F: and dword ptr [ebp - 0x118], 0xfffffff7 */
    _cf = 0;
    _flag_k = FK_TEST;
    ecx = ebp + (-0x2C); /* 0x00793986: lea ecx, [ebp - 0x2c] */
    goto L_0040A000; /* 0x00793989: jmp 0x40a000 */
L_0079398E:
    RECOMP_FLAGS_OUT(); esp += 4; { RECOMP_REGS_OUT(); return; } /* 0x0079398E: ret  */
    L_0040A000: RECOMP_ITAIL(0x0040A000u); { RECOMP_REGS_OUT(); return; }
    RECOMP_REGS_OUT();
}

void sub_0079398F(void) {
    uint32_t _cf = 0;
    int _df = 1;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    uint32_t _itail_tgt = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x0079398Fu);

L_0079398F:
    eax = MEM32(ebp + (-0x118)); /* 0x0079398F: mov eax, dword ptr [ebp - 0x118] */
    _flag_a = (uint32_t)(eax); _flag_b = (uint32_t)(0x10u);
    eax = eax & 0x10u; /* 0x00793995: and eax, 0x10 */
    _cf = 0;
    _flag_k = FK_TEST;
    if (TEST_Z(_flag_a, _flag_b)) goto L_007939B0; /* 0x00793998: je 0x7939b0 */
L_0079399E:
    _flag_a = (uint32_t)(MEM32(ebp + (-0x118))); _flag_b = (uint32_t)(0xFFFFFFEFu);
    MEM32(ebp + (-0x118)) = MEM32(ebp + (-0x118)) & 0xFFFFFFEFu; /* 0x0079399E: and dword ptr [ebp - 0x118], 0xffffffef */
    _cf = 0;
    _flag_k = FK_TEST;
    ecx = ebp + (-0xF0); /* 0x007939A5: lea ecx, [ebp - 0xf0] */
    goto L_0040A000; /* 0x007939AB: jmp 0x40a000 */
L_007939B0:
    RECOMP_FLAGS_OUT(); esp += 4; { RECOMP_REGS_OUT(); return; } /* 0x007939B0: ret  */
    L_0040A000: RECOMP_ITAIL(0x0040A000u); { RECOMP_REGS_OUT(); return; }
    RECOMP_REGS_OUT();
}

void sub_007939B1(void) {
    uint32_t _cf = 0;
    int _df = 1;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    uint32_t _itail_tgt = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x007939B1u);

L_007939B1:
    eax = MEM32(ebp + (-0x118)); /* 0x007939B1: mov eax, dword ptr [ebp - 0x118] */
    _flag_a = (uint32_t)(eax); _flag_b = (uint32_t)(0x20u);
    eax = eax & 0x20u; /* 0x007939B7: and eax, 0x20 */
    _cf = 0;
    _flag_k = FK_TEST;
    if (TEST_Z(_flag_a, _flag_b)) goto L_007939D2; /* 0x007939BA: je 0x7939d2 */
L_007939C0:
    _flag_a = (uint32_t)(MEM32(ebp + (-0x118))); _flag_b = (uint32_t)(0xFFFFFFDFu);
    MEM32(ebp + (-0x118)) = MEM32(ebp + (-0x118)) & 0xFFFFFFDFu; /* 0x007939C0: and dword ptr [ebp - 0x118], 0xffffffdf */
    _cf = 0;
    _flag_k = FK_TEST;
    ecx = ebp + (-0xF0); /* 0x007939C7: lea ecx, [ebp - 0xf0] */
    goto L_0040A000; /* 0x007939CD: jmp 0x40a000 */
L_007939D2:
    RECOMP_FLAGS_OUT(); esp += 4; { RECOMP_REGS_OUT(); return; } /* 0x007939D2: ret  */
    L_0040A000: RECOMP_ITAIL(0x0040A000u); { RECOMP_REGS_OUT(); return; }
    RECOMP_REGS_OUT();
}

void sub_007939D3(void) {
    uint32_t _cf = 0;
    int _df = 1;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    uint32_t _itail_tgt = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x007939D3u);

L_007939D3:
    eax = MEM32(ebp + (-0x118)); /* 0x007939D3: mov eax, dword ptr [ebp - 0x118] */
    _flag_a = (uint32_t)(eax); _flag_b = (uint32_t)(0x40u);
    eax = eax & 0x40u; /* 0x007939D9: and eax, 0x40 */
    _cf = 0;
    _flag_k = FK_TEST;
    if (TEST_Z(_flag_a, _flag_b)) goto L_007939F1; /* 0x007939DC: je 0x7939f1 */
L_007939E2:
    _flag_a = (uint32_t)(MEM32(ebp + (-0x118))); _flag_b = (uint32_t)(0xFFFFFFBFu);
    MEM32(ebp + (-0x118)) = MEM32(ebp + (-0x118)) & 0xFFFFFFBFu; /* 0x007939E2: and dword ptr [ebp - 0x118], 0xffffffbf */
    _cf = 0;
    _flag_k = FK_TEST;
    ecx = ebp + (-0x44); /* 0x007939E9: lea ecx, [ebp - 0x44] */
    goto L_0040A000; /* 0x007939EC: jmp 0x40a000 */
L_007939F1:
    RECOMP_FLAGS_OUT(); esp += 4; { RECOMP_REGS_OUT(); return; } /* 0x007939F1: ret  */
    L_0040A000: RECOMP_ITAIL(0x0040A000u); { RECOMP_REGS_OUT(); return; }
    RECOMP_REGS_OUT();
}

void sub_007939F2(void) {
    /* GS cookies [edx - 0x120] and [edx - 0x8] from [edx - 0x11C], eax += 0x8, vtable 0x0081ED08, tail deleting destructor */
    cd_gs_cookie2(0x007939F2u, -0x11C, -0x120, 0x8, -0x8, 0x0081ED08u);
}

void sub_00793A20(void) {
    uint32_t _cf = 0;
    int _df = 1;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    uint32_t _itail_tgt = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x00793A20u);

L_00793A20:
    eax = MEM32(ebp + (-0x10)); /* 0x00793A20: mov eax, dword ptr [ebp - 0x10] */
    _flag_a = (uint32_t)(eax); _flag_b = (uint32_t)(1);
    eax = eax & 1; /* 0x00793A23: and eax, 1 */
    _cf = 0;
    _flag_k = FK_TEST;
    if (TEST_Z(_flag_a, _flag_b)) goto L_00793A38; /* 0x00793A26: je 0x793a38 */
L_00793A2C:
    _flag_a = (uint32_t)(MEM32(ebp + (-0x10))); _flag_b = (uint32_t)(0xFFFFFFFEu);
    MEM32(ebp + (-0x10)) = MEM32(ebp + (-0x10)) & 0xFFFFFFFEu; /* 0x00793A2C: and dword ptr [ebp - 0x10], 0xfffffffe */
    _cf = 0;
    _flag_k = FK_TEST;
    ecx = MEM32(ebp + 0x8); /* 0x00793A30: mov ecx, dword ptr [ebp + 8] */
    goto L_004F38E0; /* 0x00793A33: jmp 0x4f38e0 */
L_00793A38:
    RECOMP_FLAGS_OUT(); esp += 4; { RECOMP_REGS_OUT(); return; } /* 0x00793A38: ret  */
    L_004F38E0: RECOMP_ITAIL(0x004F38E0u); { RECOMP_REGS_OUT(); return; }
    RECOMP_REGS_OUT();
}

void sub_00793A39(void) {
    /* GS cookie [edx - 0x8] from [edx + 0xC], vtable 0x0081ED64, tail deleting destructor */
    cd_gs_cookie(0x00793A39u, 0xC, -0x8, 0x0081ED64u);
}

void sub_00793A60(void) {
    /* ecx = *(ebp - 0x48); tail 0x0040A000 */
    cd_ebp_load(0x00793A60u, -0x48, 0x0040A000u);
}

void sub_00793A68(void) {
    /* ecx = *(ebp - 0x44); tail 0x0040A000 */
    cd_ebp_load(0x00793A68u, -0x44, 0x0040A000u);
}

void sub_00793A70(void) {
    /* ecx = ebp - 0x40; tail 0x0040A000 */
    cd_ebp_lea(0x00793A70u, -0x40, 0x0040A000u);
}

void sub_00793A78(void) {
    /* ecx = ebp - 0x28; tail 0x0040A000 */
    cd_ebp_lea(0x00793A78u, -0x28, 0x0040A000u);
}

void sub_00793A80(void) {
    /* GS cookies [edx - 0x4C] and [edx - 0x4] from [edx + 0xC], eax += 0, vtable 0x0081ED90, tail deleting destructor */
    cd_gs_cookie2(0x00793A80u, 0xC, -0x4C, 0, -0x4, 0x0081ED90u);
}

void sub_00793AB0(void) {
    /* ecx = *(ebp - 0x18); tail 0x0040A000 */
    cd_ebp_load(0x00793AB0u, -0x18, 0x0040A000u);
}

void sub_00793AB8(void) {
    /* ecx = *(ebp - 0x1C); tail 0x0040A000 */
    cd_ebp_load(0x00793AB8u, -0x1C, 0x0040A000u);
}

void sub_00793AC0(void) {
    /* ecx = *(ebp - 0x18); tail 0x0040A000 */
    cd_ebp_load(0x00793AC0u, -0x18, 0x0040A000u);
}

void sub_00793AC8(void) {
    /* ecx = *(ebp - 0x14); tail 0x0040A000 */
    cd_ebp_load(0x00793AC8u, -0x14, 0x0040A000u);
}

void sub_00793AD0(void) {
    /* ecx = *(ebp - 0x14); tail 0x0040A000 */
    cd_ebp_load(0x00793AD0u, -0x14, 0x0040A000u);
}

void sub_00793AD8(void) {
    /* GS cookie [edx - 0x20] from [edx - 0x1C], vtable 0x0081EDD4, tail deleting destructor */
    cd_gs_cookie(0x00793AD8u, -0x1C, -0x20, 0x0081EDD4u);
}

void sub_00793B00(void) {
    /* ecx = ebp - 0x41C; tail 0x0040A000 */
    cd_ebp_lea(0x00793B00u, -0x41C, 0x0040A000u);
}

void sub_00793B0B(void) {
    /* ecx = ebp - 0x434; tail 0x0040A000 */
    cd_ebp_lea(0x00793B0Bu, -0x434, 0x0040A000u);
}

void sub_00793B16(void) {
    /* ecx = ebp - 0x3D4; tail 0x0040A000 */
    cd_ebp_lea(0x00793B16u, -0x3D4, 0x0040A000u);
}

void sub_00793B21(void) {
    /* ecx = ebp - 0x404; tail 0x0040A000 */
    cd_ebp_lea(0x00793B21u, -0x404, 0x0040A000u);
}

void sub_00793B2C(void) {
    /* ecx = ebp - 0x5C; tail 0x0040A000 */
    cd_ebp_lea(0x00793B2Cu, -0x5C, 0x0040A000u);
}
