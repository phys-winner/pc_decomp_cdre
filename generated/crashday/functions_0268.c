#define RECOMP_GENERATED_CODE

#include "functions.h"
#include "crashday_thunks.h"

void sub_007C03A3(void) {
    /* ecx = *(ebp - 0x174); tail 0x0040A000 */
    cd_ebp_load(0x007C03A3u, -0x174, 0x0040A000u);
}

void sub_007C03AE(void) {
    /* GS cookies [edx - 0x180] and [edx - 0x8] from [edx - 0x17C], eax += 0xC, vtable 0x00849D80, tail deleting destructor */
    cd_gs_cookie2(0x007C03AEu, -0x17C, -0x180, 0xC, -0x8, 0x00849D80u);
}

void sub_007C03E0(void) {
    /* ecx = ebp + 0x14; tail 0x0040A000 */
    cd_ebp_lea(0x007C03E0u, 0x14, 0x0040A000u);
}

void sub_007C03E8(void) {
    /* ecx = *(ebp - 0x128); tail 0x0040A000 */
    cd_ebp_load(0x007C03E8u, -0x128, 0x0040A000u);
}

void sub_007C03F3(void) {
    /* ecx = *(ebp - 0x12C); tail 0x0040A000 */
    cd_ebp_load(0x007C03F3u, -0x12C, 0x0040A000u);
}

void sub_007C03FE(void) {
    uint32_t _cf = 0;
    int _df = 1;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    uint32_t _itail_tgt = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x007C03FEu);

L_007C03FE:
    eax = MEM32(ebp + (-0x12C)); /* 0x007C03FE: mov eax, dword ptr [ebp - 0x12c] */
    PUSH32(esp, eax); /* 0x007C0404: push eax */
    RECOMP_ICALL(MEM32(0x7CC694)); /* 0x007C0405: call dword ptr [0x7cc694] */
    RECOMP_FLAGS_IN();
    ecx = POP32_VAL(esp); /* 0x007C040B: pop ecx */
    RECOMP_FLAGS_OUT(); esp += 4; { RECOMP_REGS_OUT(); return; } /* 0x007C040C: ret  */
    RECOMP_REGS_OUT();
}

void sub_007C040D(void) {
    /* ecx = *(ebp - 0x128); tail 0x0040A000 */
    cd_ebp_load(0x007C040Du, -0x128, 0x0040A000u);
}

void sub_007C0418(void) {
    /* ecx = *(ebp - 0x12C); tail 0x0040A000 */
    cd_ebp_load(0x007C0418u, -0x12C, 0x0040A000u);
}

void sub_007C0423(void) {
    /* ecx = ebp - 0x124; tail 0x0040A000 */
    cd_ebp_lea(0x007C0423u, -0x124, 0x0040A000u);
}

void sub_007C042E(void) {
    /* ecx = ebp - 0x10C; tail 0x0043EE60 */
    cd_ebp_lea(0x007C042Eu, -0x10C, 0x0043EE60u);
}

void sub_007C0439(void) {
    /* ecx = ebp - 0x124; tail 0x00693280 */
    cd_ebp_lea(0x007C0439u, -0x124, 0x00693280u);
}

void sub_007C0444(void) {
    /* ecx = ebp - 0x124; tail 0x0040A000 */
    cd_ebp_lea(0x007C0444u, -0x124, 0x0040A000u);
}

void sub_007C044F(void) {
    /* ecx = ebp - 0x10C; tail 0x0043EE60 */
    cd_ebp_lea(0x007C044Fu, -0x10C, 0x0043EE60u);
}

void sub_007C045A(void) {
    /* ecx = *(ebp - 0x12C); tail 0x0040A000 */
    cd_ebp_load(0x007C045Au, -0x12C, 0x0040A000u);
}

void sub_007C0465(void) {
    /* ecx = *(ebp - 0x130); tail 0x0040A000 */
    cd_ebp_load(0x007C0465u, -0x130, 0x0040A000u);
}

void sub_007C0470(void) {
    /* ecx = ebp - 0x2C; tail 0x0040A000 */
    cd_ebp_lea(0x007C0470u, -0x2C, 0x0040A000u);
}

void sub_007C0478(void) {
    /* ecx = ebp - 0x124; tail 0x0040A000 */
    cd_ebp_lea(0x007C0478u, -0x124, 0x0040A000u);
}

void sub_007C0483(void) {
    /* ecx = ebp - 0x10C; tail 0x0043EE60 */
    cd_ebp_lea(0x007C0483u, -0x10C, 0x0043EE60u);
}

void sub_007C048E(void) {
    /* GS cookies [edx - 0x138] and [edx - 0x8] from [edx + 0xC], eax += 0, vtable 0x00849E08, tail deleting destructor */
    cd_gs_cookie2(0x007C048Eu, 0xC, -0x138, 0, -0x8, 0x00849E08u);
}

void sub_007C04C0(void) {
    /* ecx = *(ebp - 0x10); tail 0x0040A000 */
    cd_ebp_load(0x007C04C0u, -0x10, 0x0040A000u);
}

void sub_007C04C8(void) {
    uint32_t _cf = 0;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x007C04C8u);
    ecx = MEM32(ebp + (-0x10)); /* 0x007C04C8: mov ecx, dword ptr [ebp - 0x10] */
    _flag_a = (uint32_t)(ecx); _flag_b = (uint32_t)(0x18u);
    _cf = (uint32_t)((uint32_t)(_flag_a + _flag_b) < (uint32_t)_flag_a);
    ecx = ecx + 0x18u; /* 0x007C04CB: add ecx, 0x18 */
    _flag_k = FK_ADD;
    RECOMP_ITAIL(0x0043EE60u); { RECOMP_REGS_OUT(); return; }
}

void sub_007C04D3(void) {
    /* GS cookie [edx - 0xC] from [edx + 0xC], vtable 0x00849EB0, tail deleting destructor */
    cd_gs_cookie(0x007C04D3u, 0xC, -0xC, 0x00849EB0u);
}

void sub_007C04F0(void) {
    /* ecx = *(ebp - 0x10); tail 0x0040A000 */
    cd_ebp_load(0x007C04F0u, -0x10, 0x0040A000u);
}

void sub_007C04F8(void) {
    /* ecx = *(ebp - 0x14); tail 0x0040A000 */
    cd_ebp_load(0x007C04F8u, -0x14, 0x0040A000u);
}

void sub_007C0500(void) {
    /* ecx = *(ebp - 0x14); tail 0x0040A000 */
    cd_ebp_load(0x007C0500u, -0x14, 0x0040A000u);
}

void sub_007C0508(void) {
    /* ecx = *(ebp - 0x14); tail 0x0040A000 */
    cd_ebp_load(0x007C0508u, -0x14, 0x0040A000u);
}

void sub_007C0510(void) {
    /* ecx = *(ebp - 0x14); tail 0x0040A000 */
    cd_ebp_load(0x007C0510u, -0x14, 0x0040A000u);
}

void sub_007C0518(void) {
    /* ecx = *(ebp - 0x14); tail 0x0040A000 */
    cd_ebp_load(0x007C0518u, -0x14, 0x0040A000u);
}

void sub_007C0520(void) {
    /* ecx = *(ebp - 0x14); tail 0x0040A000 */
    cd_ebp_load(0x007C0520u, -0x14, 0x0040A000u);
}

void sub_007C0528(void) {
    /* GS cookie [edx - 0x14] from [edx + 0xC], vtable 0x00849EE4, tail deleting destructor */
    cd_gs_cookie(0x007C0528u, 0xC, -0x14, 0x00849EE4u);
}

void sub_007C0550(void) {
    /* ecx = *(ebp - 0x14); tail 0x0040A000 */
    cd_ebp_load(0x007C0550u, -0x14, 0x0040A000u);
}

void sub_007C0558(void) {
    /* ecx = *(ebp - 0x10); tail 0x0040A000 */
    cd_ebp_load(0x007C0558u, -0x10, 0x0040A000u);
}

void sub_007C0560(void) {
    /* ecx = *(ebp - 0x14); tail 0x0040A000 */
    cd_ebp_load(0x007C0560u, -0x14, 0x0040A000u);
}

void sub_007C0568(void) {
    /* GS cookie [edx - 0x24] from [edx + 0xC], vtable 0x00849F40, tail deleting destructor */
    cd_gs_cookie(0x007C0568u, 0xC, -0x24, 0x00849F40u);
}

void sub_007C0590(void) {
    /* ecx = *(ebp - 0x20); tail 0x0040A000 */
    cd_ebp_load(0x007C0590u, -0x20, 0x0040A000u);
}

void sub_007C0598(void) {
    /* ecx = *(ebp - 0x1C); tail 0x0040A000 */
    cd_ebp_load(0x007C0598u, -0x1C, 0x0040A000u);
}

void sub_007C05A0(void) {
    /* ecx = *(ebp - 0x20); tail 0x0040A000 */
    cd_ebp_load(0x007C05A0u, -0x20, 0x0040A000u);
}

void sub_007C05A8(void) {
    /* ecx = *(ebp - 0x1C); tail 0x0040A000 */
    cd_ebp_load(0x007C05A8u, -0x1C, 0x0040A000u);
}

void sub_007C05B0(void) {
    /* ecx = *(ebp - 0x20); tail 0x0040A000 */
    cd_ebp_load(0x007C05B0u, -0x20, 0x0040A000u);
}

void sub_007C05B8(void) {
    /* ecx = *(ebp - 0x1C); tail 0x0040A000 */
    cd_ebp_load(0x007C05B8u, -0x1C, 0x0040A000u);
}

void sub_007C05C0(void) {
    /* GS cookie [edx - 0x24] from [edx + 0xC], vtable 0x00849F80, tail deleting destructor */
    cd_gs_cookie(0x007C05C0u, 0xC, -0x24, 0x00849F80u);
}

void sub_007C05E0(void) {
    /* ecx = *(ebp - 0xC8); tail 0x0040A000 */
    cd_ebp_load(0x007C05E0u, -0xC8, 0x0040A000u);
}

void sub_007C05EB(void) {
    /* ecx = *(ebp - 0xCC); tail 0x0040A000 */
    cd_ebp_load(0x007C05EBu, -0xCC, 0x0040A000u);
}

void sub_007C05F6(void) {
    /* ecx = ebp - 0x70; tail 0x0040A000 */
    cd_ebp_lea(0x007C05F6u, -0x70, 0x0040A000u);
}

void sub_007C05FE(void) {
    /* ecx = ebp - 0x40; tail 0x0040A000 */
    cd_ebp_lea(0x007C05FEu, -0x40, 0x0040A000u);
}

void sub_007C0606(void) {
    /* ecx = *(ebp - 0xCC); tail 0x0040A000 */
    cd_ebp_load(0x007C0606u, -0xCC, 0x0040A000u);
}

void sub_007C0611(void) {
    /* ecx = *(ebp - 0xC8); tail 0x0040A000 */
    cd_ebp_load(0x007C0611u, -0xC8, 0x0040A000u);
}

void sub_007C061C(void) {
    /* ecx = ebp - 0x40; tail 0x0040A000 */
    cd_ebp_lea(0x007C061Cu, -0x40, 0x0040A000u);
}

void sub_007C0624(void) {
    /* ecx = *(ebp - 0xCC); tail 0x0040A000 */
    cd_ebp_load(0x007C0624u, -0xCC, 0x0040A000u);
}

void sub_007C062F(void) {
    /* ecx = *(ebp - 0xC8); tail 0x0040A000 */
    cd_ebp_load(0x007C062Fu, -0xC8, 0x0040A000u);
}

void sub_007C063A(void) {
    /* ecx = ebp - 0x40; tail 0x0040A000 */
    cd_ebp_lea(0x007C063Au, -0x40, 0x0040A000u);
}

void sub_007C0642(void) {
    /* ecx = ebp - 0x40; tail 0x0040A000 */
    cd_ebp_lea(0x007C0642u, -0x40, 0x0040A000u);
}

void sub_007C064A(void) {
    /* ecx = *(ebp - 0xCC); tail 0x0040A000 */
    cd_ebp_load(0x007C064Au, -0xCC, 0x0040A000u);
}

void sub_007C0655(void) {
    /* ecx = *(ebp - 0xC8); tail 0x0040A000 */
    cd_ebp_load(0x007C0655u, -0xC8, 0x0040A000u);
}

void sub_007C0660(void) {
    /* ecx = ebp - 0x40; tail 0x0040A000 */
    cd_ebp_lea(0x007C0660u, -0x40, 0x0040A000u);
}

void sub_007C0668(void) {
    /* ecx = *(ebp - 0xCC); tail 0x0040A000 */
    cd_ebp_load(0x007C0668u, -0xCC, 0x0040A000u);
}

void sub_007C0673(void) {
    /* ecx = *(ebp - 0xC8); tail 0x0040A000 */
    cd_ebp_load(0x007C0673u, -0xC8, 0x0040A000u);
}

void sub_007C067E(void) {
    /* ecx = *(ebp - 0xC4); tail 0x0040A000 */
    cd_ebp_load(0x007C067Eu, -0xC4, 0x0040A000u);
}

void sub_007C0689(void) {
    /* ecx = *(ebp - 0xC0); tail 0x0040A000 */
    cd_ebp_load(0x007C0689u, -0xC0, 0x0040A000u);
}

void sub_007C0694(void) {
    /* ecx = ebp - 0x40; tail 0x0040A000 */
    cd_ebp_lea(0x007C0694u, -0x40, 0x0040A000u);
}

void sub_007C069C(void) {
    /* ecx = *(ebp - 0xC0); tail 0x0040A000 */
    cd_ebp_load(0x007C069Cu, -0xC0, 0x0040A000u);
}

void sub_007C06A7(void) {
    /* ecx = *(ebp - 0xC4); tail 0x0040A000 */
    cd_ebp_load(0x007C06A7u, -0xC4, 0x0040A000u);
}

void sub_007C06B2(void) {
    /* ecx = ebp - 0x40; tail 0x0040A000 */
    cd_ebp_lea(0x007C06B2u, -0x40, 0x0040A000u);
}

void sub_007C06BA(void) {
    /* ecx = *(ebp - 0xC0); tail 0x0040A000 */
    cd_ebp_load(0x007C06BAu, -0xC0, 0x0040A000u);
}

void sub_007C06C5(void) {
    /* ecx = *(ebp - 0xC4); tail 0x0040A000 */
    cd_ebp_load(0x007C06C5u, -0xC4, 0x0040A000u);
}

void sub_007C06D0(void) {
    /* ecx = ebp - 0x58; tail 0x0040A000 */
    cd_ebp_lea(0x007C06D0u, -0x58, 0x0040A000u);
}

void sub_007C06D8(void) {
    uint32_t _cf = 0;
    int _df = 1;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    uint32_t _itail_tgt = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x007C06D8u);

L_007C06D8:
    eax = MEM32(ebp + (-0xD0)); /* 0x007C06D8: mov eax, dword ptr [ebp - 0xd0] */
    _flag_a = (uint32_t)(eax); _flag_b = (uint32_t)(1);
    eax = eax & 1; /* 0x007C06DE: and eax, 1 */
    _cf = 0;
    _flag_k = FK_TEST;
    if (TEST_Z(_flag_a, _flag_b)) goto L_007C06F6; /* 0x007C06E1: je 0x7c06f6 */
L_007C06E7:
    _flag_a = (uint32_t)(MEM32(ebp + (-0xD0))); _flag_b = (uint32_t)(0xFFFFFFFEu);
    MEM32(ebp + (-0xD0)) = MEM32(ebp + (-0xD0)) & 0xFFFFFFFEu; /* 0x007C06E7: and dword ptr [ebp - 0xd0], 0xfffffffe */
    _cf = 0;
    _flag_k = FK_TEST;
    ecx = ebp + (-0x40); /* 0x007C06EE: lea ecx, [ebp - 0x40] */
    goto L_0040A000; /* 0x007C06F1: jmp 0x40a000 */
L_007C06F6:
    RECOMP_FLAGS_OUT(); esp += 4; { RECOMP_REGS_OUT(); return; } /* 0x007C06F6: ret  */
    L_0040A000: RECOMP_ITAIL(0x0040A000u); { RECOMP_REGS_OUT(); return; }
    RECOMP_REGS_OUT();
}

void sub_007C06F7(void) {
    /* ecx = *(ebp - 0xC0); tail 0x0040A000 */
    cd_ebp_load(0x007C06F7u, -0xC0, 0x0040A000u);
}

void sub_007C0702(void) {
    /* ecx = *(ebp - 0xC4); tail 0x0040A000 */
    cd_ebp_load(0x007C0702u, -0xC4, 0x0040A000u);
}

void sub_007C070D(void) {
    /* ecx = ebp - 0x40; tail 0x0040A000 */
    cd_ebp_lea(0x007C070Du, -0x40, 0x0040A000u);
}

void sub_007C0715(void) {
    /* ecx = ebp - 0x28; tail 0x0040A000 */
    cd_ebp_lea(0x007C0715u, -0x28, 0x0040A000u);
}

void sub_007C071D(void) {
    /* ecx = ebp - 0x88; tail 0x0040A000 */
    cd_ebp_lea(0x007C071Du, -0x88, 0x0040A000u);
}

void sub_007C0728(void) {
    /* ecx = *(ebp - 0xC0); tail 0x0040A000 */
    cd_ebp_load(0x007C0728u, -0xC0, 0x0040A000u);
}

void sub_007C0733(void) {
    /* ecx = *(ebp - 0xC4); tail 0x0040A000 */
    cd_ebp_load(0x007C0733u, -0xC4, 0x0040A000u);
}

void sub_007C073E(void) {
    /* ecx = *(ebp - 0xCC); tail 0x0040A000 */
    cd_ebp_load(0x007C073Eu, -0xCC, 0x0040A000u);
}

void sub_007C0749(void) {
    /* ecx = *(ebp - 0xC8); tail 0x0040A000 */
    cd_ebp_load(0x007C0749u, -0xC8, 0x0040A000u);
}

void sub_007C0754(void) {
    /* ecx = *(ebp - 0xC0); tail 0x0040A000 */
    cd_ebp_load(0x007C0754u, -0xC0, 0x0040A000u);
}

void sub_007C075F(void) {
    /* ecx = *(ebp - 0xC4); tail 0x0040A000 */
    cd_ebp_load(0x007C075Fu, -0xC4, 0x0040A000u);
}

void sub_007C076A(void) {
    /* ecx = *(ebp - 0xCC); tail 0x0040A000 */
    cd_ebp_load(0x007C076Au, -0xCC, 0x0040A000u);
}

void sub_007C0775(void) {
    /* ecx = *(ebp - 0xC8); tail 0x0040A000 */
    cd_ebp_load(0x007C0775u, -0xC8, 0x0040A000u);
}

void sub_007C0780(void) {
    /* ecx = *(ebp - 0xC0); tail 0x0040A000 */
    cd_ebp_load(0x007C0780u, -0xC0, 0x0040A000u);
}

void sub_007C078B(void) {
    /* ecx = *(ebp - 0xC4); tail 0x0040A000 */
    cd_ebp_load(0x007C078Bu, -0xC4, 0x0040A000u);
}

void sub_007C0796(void) {
    /* ecx = *(ebp - 0xCC); tail 0x0040A000 */
    cd_ebp_load(0x007C0796u, -0xCC, 0x0040A000u);
}

void sub_007C07A1(void) {
    /* ecx = *(ebp - 0xC8); tail 0x0040A000 */
    cd_ebp_load(0x007C07A1u, -0xC8, 0x0040A000u);
}

void sub_007C07AC(void) {
    /* ecx = *(ebp - 0xC0); tail 0x0040A000 */
    cd_ebp_load(0x007C07ACu, -0xC0, 0x0040A000u);
}

void sub_007C07B7(void) {
    /* ecx = *(ebp - 0xC4); tail 0x0040A000 */
    cd_ebp_load(0x007C07B7u, -0xC4, 0x0040A000u);
}

void sub_007C07C2(void) {
    /* ecx = *(ebp - 0xCC); tail 0x0040A000 */
    cd_ebp_load(0x007C07C2u, -0xCC, 0x0040A000u);
}

void sub_007C07CD(void) {
    /* ecx = *(ebp - 0xC8); tail 0x0040A000 */
    cd_ebp_load(0x007C07CDu, -0xC8, 0x0040A000u);
}

void sub_007C07D8(void) {
    /* ecx = *(ebp - 0xC0); tail 0x0040A000 */
    cd_ebp_load(0x007C07D8u, -0xC0, 0x0040A000u);
}

void sub_007C07E3(void) {
    /* ecx = *(ebp - 0xC4); tail 0x0040A000 */
    cd_ebp_load(0x007C07E3u, -0xC4, 0x0040A000u);
}

void sub_007C07EE(void) {
    /* ecx = *(ebp - 0xCC); tail 0x0040A000 */
    cd_ebp_load(0x007C07EEu, -0xCC, 0x0040A000u);
}

void sub_007C07F9(void) {
    /* ecx = *(ebp - 0xC8); tail 0x0040A000 */
    cd_ebp_load(0x007C07F9u, -0xC8, 0x0040A000u);
}

void sub_007C0804(void) {
    /* ecx = *(ebp - 0xC0); tail 0x0040A000 */
    cd_ebp_load(0x007C0804u, -0xC0, 0x0040A000u);
}

void sub_007C080F(void) {
    /* ecx = *(ebp - 0xC4); tail 0x0040A000 */
    cd_ebp_load(0x007C080Fu, -0xC4, 0x0040A000u);
}

void sub_007C081A(void) {
    /* ecx = *(ebp - 0xCC); tail 0x0040A000 */
    cd_ebp_load(0x007C081Au, -0xCC, 0x0040A000u);
}

void sub_007C0825(void) {
    /* ecx = *(ebp - 0xC8); tail 0x0040A000 */
    cd_ebp_load(0x007C0825u, -0xC8, 0x0040A000u);
}

void sub_007C0830(void) {
    /* ecx = *(ebp - 0xC0); tail 0x0040A000 */
    cd_ebp_load(0x007C0830u, -0xC0, 0x0040A000u);
}

void sub_007C083B(void) {
    /* ecx = *(ebp - 0xC4); tail 0x0040A000 */
    cd_ebp_load(0x007C083Bu, -0xC4, 0x0040A000u);
}

void sub_007C0846(void) {
    /* ecx = *(ebp - 0xCC); tail 0x0040A000 */
    cd_ebp_load(0x007C0846u, -0xCC, 0x0040A000u);
}

void sub_007C0851(void) {
    /* ecx = *(ebp - 0xC8); tail 0x0040A000 */
    cd_ebp_load(0x007C0851u, -0xC8, 0x0040A000u);
}
