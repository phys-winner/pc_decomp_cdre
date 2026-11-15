#define RECOMP_GENERATED_CODE

#include "functions.h"
#include "crashday_thunks.h"

void sub_007B4F4C(void) {
    uint32_t _cf = 0;
    int _df = 1;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    uint32_t _itail_tgt = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x007B4F4Cu);

L_007B4F4C:
    eax = MEM32(ebp + (-0x90)); /* 0x007B4F4C: mov eax, dword ptr [ebp - 0x90] */
    PUSH32(esp, eax); /* 0x007B4F52: push eax */
    RECOMP_ICALL(MEM32(0x7CC694)); /* 0x007B4F53: call dword ptr [0x7cc694] */
    RECOMP_FLAGS_IN();
    ecx = POP32_VAL(esp); /* 0x007B4F59: pop ecx */
    RECOMP_FLAGS_OUT(); esp += 4; { RECOMP_REGS_OUT(); return; } /* 0x007B4F5A: ret  */
    RECOMP_REGS_OUT();
}

void sub_007B4F5B(void) {
    /* ecx = *(ebp - 0x90); tail 0x0040A000 */
    cd_ebp_load(0x007B4F5Bu, -0x90, 0x0040A000u);
}

void sub_007B4F66(void) {
    /* ecx = *(ebp - 0xB8); tail 0x0040A000 */
    cd_ebp_load(0x007B4F66u, -0xB8, 0x0040A000u);
}

void sub_007B4F71(void) {
    /* ecx = *(ebp - 0xB0); tail 0x0040A000 */
    cd_ebp_load(0x007B4F71u, -0xB0, 0x0040A000u);
}

void sub_007B4F7C(void) {
    /* ecx = *(ebp - 0xA4); tail 0x0040A000 */
    cd_ebp_load(0x007B4F7Cu, -0xA4, 0x0040A000u);
}

void sub_007B4F87(void) {
    /* ecx = *(ebp - 0xA4); tail 0x0040A000 */
    cd_ebp_load(0x007B4F87u, -0xA4, 0x0040A000u);
}

void sub_007B4F92(void) {
    /* ecx = *(ebp - 0xB0); tail 0x0040A000 */
    cd_ebp_load(0x007B4F92u, -0xB0, 0x0040A000u);
}

void sub_007B4F9D(void) {
    /* ecx = *(ebp - 0xB8); tail 0x0040A000 */
    cd_ebp_load(0x007B4F9Du, -0xB8, 0x0040A000u);
}

void sub_007B4FA8(void) {
    /* ecx = *(ebp - 0x90); tail 0x0040A000 */
    cd_ebp_load(0x007B4FA8u, -0x90, 0x0040A000u);
}

void sub_007B4FB3(void) {
    /* ecx = *(ebp - 0xA4); tail 0x0040A000 */
    cd_ebp_load(0x007B4FB3u, -0xA4, 0x0040A000u);
}

void sub_007B4FBE(void) {
    /* ecx = *(ebp - 0xB0); tail 0x0040A000 */
    cd_ebp_load(0x007B4FBEu, -0xB0, 0x0040A000u);
}

void sub_007B4FC9(void) {
    /* ecx = *(ebp - 0xB8); tail 0x0040A000 */
    cd_ebp_load(0x007B4FC9u, -0xB8, 0x0040A000u);
}

void sub_007B4FD4(void) {
    /* ecx = *(ebp - 0x90); tail 0x0040A000 */
    cd_ebp_load(0x007B4FD4u, -0x90, 0x0040A000u);
}

void sub_007B4FDF(void) {
    /* ecx = ebp - 0x40; tail 0x0040A000 */
    cd_ebp_lea(0x007B4FDFu, -0x40, 0x0040A000u);
}

void sub_007B4FE7(void) {
    /* ecx = ebp - 0x88; tail 0x0040A000 */
    cd_ebp_lea(0x007B4FE7u, -0x88, 0x0040A000u);
}

void sub_007B4FF2(void) {
    /* ecx = *(ebp - 0xA4); tail 0x0040A000 */
    cd_ebp_load(0x007B4FF2u, -0xA4, 0x0040A000u);
}

void sub_007B4FFD(void) {
    /* ecx = *(ebp - 0xB0); tail 0x0040A000 */
    cd_ebp_load(0x007B4FFDu, -0xB0, 0x0040A000u);
}

void sub_007B5008(void) {
    /* ecx = *(ebp - 0xB8); tail 0x0040A000 */
    cd_ebp_load(0x007B5008u, -0xB8, 0x0040A000u);
}

void sub_007B5013(void) {
    /* ecx = *(ebp - 0x90); tail 0x0040A000 */
    cd_ebp_load(0x007B5013u, -0x90, 0x0040A000u);
}

void sub_007B501E(void) {
    /* ecx = ebp - 0x40; tail 0x0040A000 */
    cd_ebp_lea(0x007B501Eu, -0x40, 0x0040A000u);
}

void sub_007B5026(void) {
    /* ecx = ebp - 0x58; tail 0x0040A000 */
    cd_ebp_lea(0x007B5026u, -0x58, 0x0040A000u);
}

void sub_007B502E(void) {
    /* ecx = ebp - 0x58; tail 0x0040A000 */
    cd_ebp_lea(0x007B502Eu, -0x58, 0x0040A000u);
}

void sub_007B5036(void) {
    /* ecx = ebp - 0x40; tail 0x0040A000 */
    cd_ebp_lea(0x007B5036u, -0x40, 0x0040A000u);
}

void sub_007B503E(void) {
    /* ecx = ebp - 0x88; tail 0x0040A000 */
    cd_ebp_lea(0x007B503Eu, -0x88, 0x0040A000u);
}

void sub_007B5049(void) {
    /* GS cookies [edx - 0xBC] and [edx - 0x4] from [edx + 0xC], eax += 0, vtable 0x0083E9C8, tail deleting destructor */
    cd_gs_cookie2(0x007B5049u, 0xC, -0xBC, 0, -0x4, 0x0083E9C8u);
}

void sub_007B5080(void) {
    /* ecx = ebp - 0x2C; tail 0x0040A000 */
    cd_ebp_lea(0x007B5080u, -0x2C, 0x0040A000u);
}

void sub_007B5088(void) {
    /* ecx = *(ebp - 0x30); tail 0x0040A000 */
    cd_ebp_load(0x007B5088u, -0x30, 0x0040A000u);
}

void sub_007B5090(void) {
    /* ecx = *(ebp - 0x34); tail 0x0040A000 */
    cd_ebp_load(0x007B5090u, -0x34, 0x0040A000u);
}

void sub_007B5098(void) {
    /* ecx = *(ebp - 0x34); tail 0x0040A000 */
    cd_ebp_load(0x007B5098u, -0x34, 0x0040A000u);
}

void sub_007B50A0(void) {
    /* ecx = *(ebp - 0x30); tail 0x0040A000 */
    cd_ebp_load(0x007B50A0u, -0x30, 0x0040A000u);
}

void sub_007B50A8(void) {
    /* GS cookies [edx - 0x40] and [edx - 0x8] from [edx - 0x3C], eax += 0xC, vtable 0x0083EAE0, tail deleting destructor */
    cd_gs_cookie2(0x007B50A8u, -0x3C, -0x40, 0xC, -0x8, 0x0083EAE0u);
}

void sub_007B50D0(void) {
    /* ecx = ebp - 0x2C; tail 0x0040A000 */
    cd_ebp_lea(0x007B50D0u, -0x2C, 0x0040A000u);
}

void sub_007B50D8(void) {
    /* ecx = ebp - 0x44; tail 0x0040A000 */
    cd_ebp_lea(0x007B50D8u, -0x44, 0x0040A000u);
}

void sub_007B50E0(void) {
    /* GS cookies [edx - 0x50] and [edx - 0x8] from [edx + 0xC], eax += 0, vtable 0x0083EB2C, tail deleting destructor */
    cd_gs_cookie2(0x007B50E0u, 0xC, -0x50, 0, -0x8, 0x0083EB2Cu);
}

void sub_007B5110(void) {
    /* ecx = ebp - 0x44; tail 0x0040A000 */
    cd_ebp_lea(0x007B5110u, -0x44, 0x0040A000u);
}

void sub_007B5118(void) {
    /* ecx = ebp - 0x2C; tail 0x0040A000 */
    cd_ebp_lea(0x007B5118u, -0x2C, 0x0040A000u);
}

void sub_007B5120(void) {
    /* GS cookies [edx - 0x50] and [edx - 0x8] from [edx - 0x4C], eax += 0xC, vtable 0x0083EB60, tail deleting destructor */
    cd_gs_cookie2(0x007B5120u, -0x4C, -0x50, 0xC, -0x8, 0x0083EB60u);
}

void sub_007B5150(void) {
    /* ecx = ebp - 0x44; tail 0x0040A000 */
    cd_ebp_lea(0x007B5150u, -0x44, 0x0040A000u);
}

void sub_007B5158(void) {
    /* ecx = ebp - 0x2C; tail 0x0040A000 */
    cd_ebp_lea(0x007B5158u, -0x2C, 0x0040A000u);
}

void sub_007B5160(void) {
    /* ecx = *(ebp - 0x4C); tail 0x0040A000 */
    cd_ebp_load(0x007B5160u, -0x4C, 0x0040A000u);
}

void sub_007B5168(void) {
    /* ecx = *(ebp - 0x48); tail 0x0040A000 */
    cd_ebp_load(0x007B5168u, -0x48, 0x0040A000u);
}

void sub_007B5170(void) {
    /* ecx = *(ebp - 0x50); tail 0x0040A000 */
    cd_ebp_load(0x007B5170u, -0x50, 0x0040A000u);
}

void sub_007B5178(void) {
    /* ecx = *(ebp - 0x54); tail 0x0040A000 */
    cd_ebp_load(0x007B5178u, -0x54, 0x0040A000u);
}

void sub_007B5180(void) {
    /* GS cookies [edx - 0x58] and [edx - 0x8] from [edx + 0xC], eax += 0, vtable 0x0083EB94, tail deleting destructor */
    cd_gs_cookie2(0x007B5180u, 0xC, -0x58, 0, -0x8, 0x0083EB94u);
}

void sub_007B51B0(void) {
    /* ecx = *(ebp - 0x48); tail 0x0040A000 */
    cd_ebp_load(0x007B51B0u, -0x48, 0x0040A000u);
}

void sub_007B51B8(void) {
    /* ecx = *(ebp - 0x44); tail 0x0040A000 */
    cd_ebp_load(0x007B51B8u, -0x44, 0x0040A000u);
}

void sub_007B51C0(void) {
    /* ecx = ebp - 0x40; tail 0x0040A000 */
    cd_ebp_lea(0x007B51C0u, -0x40, 0x0040A000u);
}

void sub_007B51C8(void) {
    /* ecx = ebp - 0x28; tail 0x0040A000 */
    cd_ebp_lea(0x007B51C8u, -0x28, 0x0040A000u);
}

void sub_007B51D0(void) {
    /* ecx = ebp - 0x40; tail 0x0040A000 */
    cd_ebp_lea(0x007B51D0u, -0x40, 0x0040A000u);
}

void sub_007B51D8(void) {
    /* ecx = ebp - 0x28; tail 0x0040A000 */
    cd_ebp_lea(0x007B51D8u, -0x28, 0x0040A000u);
}

void sub_007B51E0(void) {
    /* ecx = ebp - 0x40; tail 0x0040A000 */
    cd_ebp_lea(0x007B51E0u, -0x40, 0x0040A000u);
}

void sub_007B51E8(void) {
    /* ecx = ebp - 0x28; tail 0x0040A000 */
    cd_ebp_lea(0x007B51E8u, -0x28, 0x0040A000u);
}

void sub_007B51F0(void) {
    /* ecx = ebp - 0x40; tail 0x0040A000 */
    cd_ebp_lea(0x007B51F0u, -0x40, 0x0040A000u);
}

void sub_007B51F8(void) {
    /* ecx = ebp - 0x28; tail 0x0040A000 */
    cd_ebp_lea(0x007B51F8u, -0x28, 0x0040A000u);
}

void sub_007B5200(void) {
    /* ecx = ebp - 0x40; tail 0x0040A000 */
    cd_ebp_lea(0x007B5200u, -0x40, 0x0040A000u);
}

void sub_007B5208(void) {
    /* ecx = ebp - 0x28; tail 0x0040A000 */
    cd_ebp_lea(0x007B5208u, -0x28, 0x0040A000u);
}

void sub_007B5210(void) {
    /* GS cookies [edx - 0x4C] and [edx - 0x4] from [edx + 0xC], eax += 0, vtable 0x0083EBE8, tail deleting destructor */
    cd_gs_cookie2(0x007B5210u, 0xC, -0x4C, 0, -0x4, 0x0083EBE8u);
}

void sub_007B5240(void) {
    /* ecx = ebp - 0x28; tail 0x0040A000 */
    cd_ebp_lea(0x007B5240u, -0x28, 0x0040A000u);
}

void sub_007B5248(void) {
    /* ecx = ebp - 0x40; tail 0x0040A000 */
    cd_ebp_lea(0x007B5248u, -0x40, 0x0040A000u);
}

void sub_007B5250(void) {
    /* ecx = ebp - 0x28; tail 0x0040A000 */
    cd_ebp_lea(0x007B5250u, -0x28, 0x0040A000u);
}

void sub_007B5258(void) {
    /* ecx = ebp - 0x40; tail 0x0040A000 */
    cd_ebp_lea(0x007B5258u, -0x40, 0x0040A000u);
}

void sub_007B5260(void) {
    /* ecx = ebp - 0x28; tail 0x0040A000 */
    cd_ebp_lea(0x007B5260u, -0x28, 0x0040A000u);
}

void sub_007B5268(void) {
    /* ecx = ebp - 0x40; tail 0x0040A000 */
    cd_ebp_lea(0x007B5268u, -0x40, 0x0040A000u);
}

void sub_007B5270(void) {
    /* ecx = ebp - 0x28; tail 0x0040A000 */
    cd_ebp_lea(0x007B5270u, -0x28, 0x0040A000u);
}

void sub_007B5278(void) {
    /* ecx = ebp - 0x40; tail 0x0040A000 */
    cd_ebp_lea(0x007B5278u, -0x40, 0x0040A000u);
}

void sub_007B5280(void) {
    /* ecx = ebp - 0x28; tail 0x0040A000 */
    cd_ebp_lea(0x007B5280u, -0x28, 0x0040A000u);
}

void sub_007B5288(void) {
    /* ecx = ebp - 0x40; tail 0x0040A000 */
    cd_ebp_lea(0x007B5288u, -0x40, 0x0040A000u);
}

void sub_007B5290(void) {
    /* ecx = ebp - 0x28; tail 0x0040A000 */
    cd_ebp_lea(0x007B5290u, -0x28, 0x0040A000u);
}

void sub_007B5298(void) {
    /* ecx = ebp - 0x40; tail 0x0040A000 */
    cd_ebp_lea(0x007B5298u, -0x40, 0x0040A000u);
}

void sub_007B52A0(void) {
    /* GS cookies [edx - 0x44] and [edx - 0x4] from [edx + 0xC], eax += 0, vtable 0x0083EC70, tail deleting destructor */
    cd_gs_cookie2(0x007B52A0u, 0xC, -0x44, 0, -0x4, 0x0083EC70u);
}

void sub_007B52D0(void) {
    /* ecx = ebp + 0xC; tail 0x0040A000 */
    cd_ebp_lea(0x007B52D0u, 0xC, 0x0040A000u);
}

void sub_007B52D8(void) {
    /* ecx = *(ebp - 0x10); tail 0x0040A000 */
    cd_ebp_load(0x007B52D8u, -0x10, 0x0040A000u);
}

void sub_007B52E0(void) {
    /* ecx = *(ebp - 0x18); tail 0x0040A000 */
    cd_ebp_load(0x007B52E0u, -0x18, 0x0040A000u);
}

void sub_007B52E8(void) {
    /* ecx = *(ebp - 0x20); tail 0x0040A000 */
    cd_ebp_load(0x007B52E8u, -0x20, 0x0040A000u);
}

void sub_007B52F0(void) {
    /* ecx = *(ebp - 0x28); tail 0x0040A000 */
    cd_ebp_load(0x007B52F0u, -0x28, 0x0040A000u);
}

void sub_007B52F8(void) {
    /* ecx = *(ebp - 0x28); tail 0x0040A000 */
    cd_ebp_load(0x007B52F8u, -0x28, 0x0040A000u);
}

void sub_007B5300(void) {
    /* ecx = *(ebp - 0x20); tail 0x0040A000 */
    cd_ebp_load(0x007B5300u, -0x20, 0x0040A000u);
}

void sub_007B5308(void) {
    /* ecx = *(ebp - 0x18); tail 0x0040A000 */
    cd_ebp_load(0x007B5308u, -0x18, 0x0040A000u);
}

void sub_007B5310(void) {
    /* ecx = *(ebp - 0x10); tail 0x0040A000 */
    cd_ebp_load(0x007B5310u, -0x10, 0x0040A000u);
}

void sub_007B5318(void) {
    /* GS cookie [edx - 0x28] from [edx + 0xC], vtable 0x0083ECF8, tail deleting destructor */
    cd_gs_cookie(0x007B5318u, 0xC, -0x28, 0x0083ECF8u);
}

void sub_007B5340(void) {
    /* ecx = *(ebp + 0x8); tail 0x0040A000 */
    cd_ebp_load(0x007B5340u, 0x8, 0x0040A000u);
}

void sub_007B5348(void) {
    /* ecx = *(ebp - 0x10); tail 0x0040A000 */
    cd_ebp_load(0x007B5348u, -0x10, 0x0040A000u);
}

void sub_007B5350(void) {
    /* ecx = *(ebp - 0x14); tail 0x0040A000 */
    cd_ebp_load(0x007B5350u, -0x14, 0x0040A000u);
}

void sub_007B5358(void) {
    /* ecx = *(ebp - 0x18); tail 0x0040A000 */
    cd_ebp_load(0x007B5358u, -0x18, 0x0040A000u);
}

void sub_007B5360(void) {
    /* GS cookie [edx - 0x20] from [edx + 0xC], vtable 0x0083ED68, tail deleting destructor */
    cd_gs_cookie(0x007B5360u, 0xC, -0x20, 0x0083ED68u);
}

void sub_007B5380(void) {
    /* ecx = ebp + 0x20; tail 0x0040A000 */
    cd_ebp_lea(0x007B5380u, 0x20, 0x0040A000u);
}

void sub_007B5388(void) {
    /* ecx = ebp + 0x8; tail 0x0040A000 */
    cd_ebp_lea(0x007B5388u, 0x8, 0x0040A000u);
}

void sub_007B5390(void) {
    /* ecx = *(ebp - 0x38); tail 0x0040A000 */
    cd_ebp_load(0x007B5390u, -0x38, 0x0040A000u);
}

void sub_007B5398(void) {
    /* ecx = *(ebp - 0x34); tail 0x0040A000 */
    cd_ebp_load(0x007B5398u, -0x34, 0x0040A000u);
}

void sub_007B53A0(void) {
    /* ecx = *(ebp - 0x3C); tail 0x0040A000 */
    cd_ebp_load(0x007B53A0u, -0x3C, 0x0040A000u);
}

void sub_007B53A8(void) {
    /* ecx = *(ebp - 0x30); tail 0x0040A000 */
    cd_ebp_load(0x007B53A8u, -0x30, 0x0040A000u);
}

void sub_007B53B0(void) {
    /* ecx = ebp - 0x28; tail 0x0040A000 */
    cd_ebp_lea(0x007B53B0u, -0x28, 0x0040A000u);
}

void sub_007B53B8(void) {
    /* ecx = ebp - 0x28; tail 0x0040A000 */
    cd_ebp_lea(0x007B53B8u, -0x28, 0x0040A000u);
}

void sub_007B53C0(void) {
    uint32_t _cf = 0;
    int _df = 1;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    uint32_t _itail_tgt = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x007B53C0u);

L_007B53C0:
    eax = MEM32(ebp + (-0x30)); /* 0x007B53C0: mov eax, dword ptr [ebp - 0x30] */
    PUSH32(esp, eax); /* 0x007B53C3: push eax */
    RECOMP_ICALL(MEM32(0x7CC694)); /* 0x007B53C4: call dword ptr [0x7cc694] */
    RECOMP_FLAGS_IN();
    ecx = POP32_VAL(esp); /* 0x007B53CA: pop ecx */
    RECOMP_FLAGS_OUT(); esp += 4; { RECOMP_REGS_OUT(); return; } /* 0x007B53CB: ret  */
    RECOMP_REGS_OUT();
}

void sub_007B53CC(void) {
    /* GS cookies [edx - 0x44] and [edx - 0x4] from [edx + 0xC], eax += 0, vtable 0x0083EDB0, tail deleting destructor */
    cd_gs_cookie2(0x007B53CCu, 0xC, -0x44, 0, -0x4, 0x0083EDB0u);
}

void sub_007B5400(void) {
    /* ecx = ebp - 0x28; tail 0x0040A000 */
    cd_ebp_lea(0x007B5400u, -0x28, 0x0040A000u);
}

void sub_007B5408(void) {
    /* ecx = ebp - 0x40; tail 0x0040A000 */
    cd_ebp_lea(0x007B5408u, -0x40, 0x0040A000u);
}

void sub_007B5410(void) {
    /* GS cookies [edx - 0x4C] and [edx - 0x4] from [edx + 0xC], eax += 0, vtable 0x0083EE20, tail deleting destructor */
    cd_gs_cookie2(0x007B5410u, 0xC, -0x4C, 0, -0x4, 0x0083EE20u);
}

void sub_007B5440(void) {
    /* ecx = *(ebp - 0x10); tail 0x0060D2A0 */
    cd_ebp_load(0x007B5440u, -0x10, 0x0060D2A0u);
}

void sub_007B5448(void) {
    uint32_t _cf = 0;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x007B5448u);
    ecx = MEM32(ebp + (-0x10)); /* 0x007B5448: mov ecx, dword ptr [ebp - 0x10] */
    _flag_a = (uint32_t)(ecx); _flag_b = (uint32_t)(8);
    _cf = (uint32_t)((uint32_t)(_flag_a + _flag_b) < (uint32_t)_flag_a);
    ecx = ecx + 8; /* 0x007B544B: add ecx, 8 */
    _flag_k = FK_ADD;
    RECOMP_ITAIL(0x00419790u); { RECOMP_REGS_OUT(); return; }
}
