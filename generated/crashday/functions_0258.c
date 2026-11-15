#define RECOMP_GENERATED_CODE

#include "functions.h"
#include "crashday_thunks.h"

void sub_007BCD70(void) {
    /* ecx = *(ebp - 0x38); tail 0x0040A000 */
    cd_ebp_load(0x007BCD70u, -0x38, 0x0040A000u);
}

void sub_007BCD78(void) {
    /* ecx = *(ebp - 0x30); tail 0x0040B340 */
    cd_ebp_load(0x007BCD78u, -0x30, 0x0040B340u);
}

void sub_007BCD80(void) {
    /* ecx = *(ebp - 0x30); tail 0x0040B2E0 */
    cd_ebp_load(0x007BCD80u, -0x30, 0x0040B2E0u);
}

void sub_007BCD88(void) {
    /* ecx = *(ebp - 0x30); tail 0x0040B290 */
    cd_ebp_load(0x007BCD88u, -0x30, 0x0040B290u);
}

void sub_007BCD90(void) {
    /* ecx = *(ebp - 0x30); tail 0x0066FF40 */
    cd_ebp_load(0x007BCD90u, -0x30, 0x0066FF40u);
}

void sub_007BCD98(void) {
    uint32_t _cf = 0;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x007BCD98u);
    ecx = MEM32(ebp + (-0x38)); /* 0x007BCD98: mov ecx, dword ptr [ebp - 0x38] */
    _flag_a = (uint32_t)(ecx); _flag_b = (uint32_t)(0x5Cu);
    _cf = (uint32_t)((uint32_t)(_flag_a + _flag_b) < (uint32_t)_flag_a);
    ecx = ecx + 0x5Cu; /* 0x007BCD9B: add ecx, 0x5c */
    _flag_k = FK_ADD;
    RECOMP_ITAIL(0x0066B910u); { RECOMP_REGS_OUT(); return; }
}

void sub_007BCDA3(void) {
    /* ecx = *(ebp - 0x30); tail 0x0040A000 */
    cd_ebp_load(0x007BCDA3u, -0x30, 0x0040A000u);
}

void sub_007BCDAB(void) {
    /* ecx = *(ebp - 0x34); tail 0x0040A000 */
    cd_ebp_load(0x007BCDABu, -0x34, 0x0040A000u);
}

void sub_007BCDB3(void) {
    /* ecx = ebp - 0x2C; tail 0x0040A000 */
    cd_ebp_lea(0x007BCDB3u, -0x2C, 0x0040A000u);
}

void sub_007BCDBB(void) {
    /* GS cookies [edx - 0x38] and [edx - 0x8] from [edx + 0xC], eax += 0, vtable 0x008469F0, tail deleting destructor */
    cd_gs_cookie2(0x007BCDBBu, 0xC, -0x38, 0, -0x8, 0x008469F0u);
}

void sub_007BCDE0(void) {
    /* ecx = *(ebp - 0x10); tail 0x0066FF40 */
    cd_ebp_load(0x007BCDE0u, -0x10, 0x0066FF40u);
}

void sub_007BCDE8(void) {
    /* ecx = *(ebp - 0x10); tail 0x0040B290 */
    cd_ebp_load(0x007BCDE8u, -0x10, 0x0040B290u);
}

void sub_007BCDF0(void) {
    /* ecx = *(ebp - 0x10); tail 0x0040B2E0 */
    cd_ebp_load(0x007BCDF0u, -0x10, 0x0040B2E0u);
}

void sub_007BCDF8(void) {
    /* ecx = *(ebp - 0x10); tail 0x0040B340 */
    cd_ebp_load(0x007BCDF8u, -0x10, 0x0040B340u);
}

void sub_007BCE00(void) {
    /* GS cookie [edx - 0x10] from [edx + 0xC], vtable 0x00846A60, tail deleting destructor */
    cd_gs_cookie(0x007BCE00u, 0xC, -0x10, 0x00846A60u);
}

void sub_007BCE20(void) {
    /* ecx = ebp - 0x28; tail 0x0040A000 */
    cd_ebp_lea(0x007BCE20u, -0x28, 0x0040A000u);
}

void sub_007BCE28(void) {
    /* ecx = ebp - 0x40; tail 0x0040A000 */
    cd_ebp_lea(0x007BCE28u, -0x40, 0x0040A000u);
}

void sub_007BCE30(void) {
    /* GS cookies [edx - 0x3C] and [edx - 0x4] from [edx + 0xC], eax += 0, vtable 0x00846AA4, tail deleting destructor */
    cd_gs_cookie2(0x007BCE30u, 0xC, -0x3C, 0, -0x4, 0x00846AA4u);
}

void sub_007BCE60(void) {
    /* ecx = *(ebp - 0x10); tail 0x0040A000 */
    cd_ebp_load(0x007BCE60u, -0x10, 0x0040A000u);
}

void sub_007BCE68(void) {
    uint32_t _cf = 0;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x007BCE68u);
    ecx = MEM32(ebp + (-0x10)); /* 0x007BCE68: mov ecx, dword ptr [ebp - 0x10] */
    _flag_a = (uint32_t)(ecx); _flag_b = (uint32_t)(0x5Cu);
    _cf = (uint32_t)((uint32_t)(_flag_a + _flag_b) < (uint32_t)_flag_a);
    ecx = ecx + 0x5Cu; /* 0x007BCE6B: add ecx, 0x5c */
    _flag_k = FK_ADD;
    RECOMP_ITAIL(0x0066B910u); { RECOMP_REGS_OUT(); return; }
}

void sub_007BCE73(void) {
    /* ecx = *(ebp - 0x14); tail 0x0066FF40 */
    cd_ebp_load(0x007BCE73u, -0x14, 0x0066FF40u);
}

void sub_007BCE7B(void) {
    /* ecx = *(ebp - 0x14); tail 0x0040B290 */
    cd_ebp_load(0x007BCE7Bu, -0x14, 0x0040B290u);
}

void sub_007BCE83(void) {
    /* ecx = *(ebp - 0x14); tail 0x0040B2E0 */
    cd_ebp_load(0x007BCE83u, -0x14, 0x0040B2E0u);
}

void sub_007BCE8B(void) {
    /* ecx = *(ebp - 0x14); tail 0x0040B340 */
    cd_ebp_load(0x007BCE8Bu, -0x14, 0x0040B340u);
}

void sub_007BCE93(void) {
    /* GS cookie [edx - 0x18] from [edx + 0xC], vtable 0x00846AD8, tail deleting destructor */
    cd_gs_cookie(0x007BCE93u, 0xC, -0x18, 0x00846AD8u);
}

void sub_007BCEB0(void) {
    /* ecx = ebp - 0x273C; tail 0x0040A000 */
    cd_ebp_lea(0x007BCEB0u, -0x273C, 0x0040A000u);
}

void sub_007BCEBB(void) {
    /* ecx = ebp - 0x279C; tail 0x0040A000 */
    cd_ebp_lea(0x007BCEBBu, -0x279C, 0x0040A000u);
}

void sub_007BCEC6(void) {
    /* ecx = ebp - 0x2784; tail 0x0040A000 */
    cd_ebp_lea(0x007BCEC6u, -0x2784, 0x0040A000u);
}

void sub_007BCED1(void) {
    /* ecx = *(ebp - 0x29D4); tail 0x0040A000 */
    cd_ebp_load(0x007BCED1u, -0x29D4, 0x0040A000u);
}

void sub_007BCEDC(void) {
    /* ecx = *(ebp - 0x29DC); tail 0x0040A000 */
    cd_ebp_load(0x007BCEDCu, -0x29DC, 0x0040A000u);
}

void sub_007BCEE7(void) {
    uint32_t _cf = 0;
    int _df = 1;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    uint32_t _itail_tgt = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x007BCEE7u);

L_007BCEE7:
    eax = MEM32(ebp + (-0x29D4)); /* 0x007BCEE7: mov eax, dword ptr [ebp - 0x29d4] */
    PUSH32(esp, eax); /* 0x007BCEED: push eax */
    RECOMP_ICALL(MEM32(0x7CC694)); /* 0x007BCEEE: call dword ptr [0x7cc694] */
    RECOMP_FLAGS_IN();
    ecx = POP32_VAL(esp); /* 0x007BCEF4: pop ecx */
    RECOMP_FLAGS_OUT(); esp += 4; { RECOMP_REGS_OUT(); return; } /* 0x007BCEF5: ret  */
    RECOMP_REGS_OUT();
}

void sub_007BCEF6(void) {
    /* ecx = ebp - 0x279C; tail 0x0040A000 */
    cd_ebp_lea(0x007BCEF6u, -0x279C, 0x0040A000u);
}

void sub_007BCF01(void) {
    /* ecx = ebp - 0x2784; tail 0x0040A000 */
    cd_ebp_lea(0x007BCF01u, -0x2784, 0x0040A000u);
}

void sub_007BCF0C(void) {
    /* ecx = *(ebp - 0x29D4); tail 0x0040A000 */
    cd_ebp_load(0x007BCF0Cu, -0x29D4, 0x0040A000u);
}

void sub_007BCF17(void) {
    /* ecx = *(ebp - 0x29DC); tail 0x0040A000 */
    cd_ebp_load(0x007BCF17u, -0x29DC, 0x0040A000u);
}

void sub_007BCF22(void) {
    /* ecx = *(ebp - 0x29D4); tail 0x0040A000 */
    cd_ebp_load(0x007BCF22u, -0x29D4, 0x0040A000u);
}

void sub_007BCF2D(void) {
    /* ecx = *(ebp - 0x29DC); tail 0x0040A000 */
    cd_ebp_load(0x007BCF2Du, -0x29DC, 0x0040A000u);
}

void sub_007BCF38(void) {
    /* ecx = *(ebp - 0x29DC); tail 0x0040A000 */
    cd_ebp_load(0x007BCF38u, -0x29DC, 0x0040A000u);
}

void sub_007BCF43(void) {
    /* ecx = *(ebp - 0x29F8); tail 0x0040A000 */
    cd_ebp_load(0x007BCF43u, -0x29F8, 0x0040A000u);
}

void sub_007BCF4E(void) {
    /* ecx = ebp - 0x2754; tail 0x0040A000 */
    cd_ebp_lea(0x007BCF4Eu, -0x2754, 0x0040A000u);
}

void sub_007BCF59(void) {
    /* ecx = ebp - 0x286C; tail 0x0040A000 */
    cd_ebp_lea(0x007BCF59u, -0x286C, 0x0040A000u);
}

void sub_007BCF64(void) {
    /* ecx = ebp - 0x2854; tail 0x0066FF30 */
    cd_ebp_lea(0x007BCF64u, -0x2854, 0x0066FF30u);
}

void sub_007BCF6F(void) {
    /* ecx = ebp - 0x286C; tail 0x0066D600 */
    cd_ebp_lea(0x007BCF6Fu, -0x286C, 0x0066D600u);
}

void sub_007BCF7A(void) {
    /* ecx = ebp - 0x29BC; tail 0x0066D680 */
    cd_ebp_lea(0x007BCF7Au, -0x29BC, 0x0066D680u);
}

void sub_007BCF85(void) {
    /* ecx = ebp - 0x286C; tail 0x0040A000 */
    cd_ebp_lea(0x007BCF85u, -0x286C, 0x0040A000u);
}

void sub_007BCF90(void) {
    /* ecx = ebp - 0x2854; tail 0x0066FF30 */
    cd_ebp_lea(0x007BCF90u, -0x2854, 0x0066FF30u);
}

void sub_007BCF9B(void) {
    /* ecx = ebp - 0x27FC; tail 0x0040A000 */
    cd_ebp_lea(0x007BCF9Bu, -0x27FC, 0x0040A000u);
}

void sub_007BCFA6(void) {
    /* ecx = ebp - 0x2884; tail 0x0040A000 */
    cd_ebp_lea(0x007BCFA6u, -0x2884, 0x0040A000u);
}

void sub_007BCFB1(void) {
    /* ecx = ebp - 0x279C; tail 0x0040A000 */
    cd_ebp_lea(0x007BCFB1u, -0x279C, 0x0040A000u);
}

void sub_007BCFBC(void) {
    /* ecx = *(ebp - 0x29D8); tail 0x0040A000 */
    cd_ebp_load(0x007BCFBCu, -0x29D8, 0x0040A000u);
}

void sub_007BCFC7(void) {
    /* ecx = *(ebp - 0x29F4); tail 0x0040A000 */
    cd_ebp_load(0x007BCFC7u, -0x29F4, 0x0040A000u);
}

void sub_007BCFD2(void) {
    /* ecx = *(ebp - 0x29D0); tail 0x0040A000 */
    cd_ebp_load(0x007BCFD2u, -0x29D0, 0x0040A000u);
}

void sub_007BCFDD(void) {
    /* ecx = ebp - 0x2814; tail 0x0040A000 */
    cd_ebp_lea(0x007BCFDDu, -0x2814, 0x0040A000u);
}

void sub_007BCFE8(void) {
    /* ecx = ebp - 0x28E4; tail 0x0040A000 */
    cd_ebp_lea(0x007BCFE8u, -0x28E4, 0x0040A000u);
}

void sub_007BCFF3(void) {
    /* ecx = *(ebp - 0x29CC); tail 0x0040A000 */
    cd_ebp_load(0x007BCFF3u, -0x29CC, 0x0040A000u);
}

void sub_007BCFFE(void) {
    /* ecx = ebp - 0x276C; tail 0x0040A000 */
    cd_ebp_lea(0x007BCFFEu, -0x276C, 0x0040A000u);
}

void sub_007BD009(void) {
    /* ecx = ebp - 0x297C; tail 0x0040A000 */
    cd_ebp_lea(0x007BD009u, -0x297C, 0x0040A000u);
}

void sub_007BD014(void) {
    /* ecx = ebp - 0x2964; tail 0x0040A000 */
    cd_ebp_lea(0x007BD014u, -0x2964, 0x0040A000u);
}

void sub_007BD01F(void) {
    /* ecx = ebp - 0x294C; tail 0x0040A000 */
    cd_ebp_lea(0x007BD01Fu, -0x294C, 0x0040A000u);
}

void sub_007BD02A(void) {
    /* ecx = ebp - 0x297C; tail 0x004A74F0 */
    cd_ebp_lea(0x007BD02Au, -0x297C, 0x004A74F0u);
}

void sub_007BD035(void) {
    /* tail 0x00409980 */
    cd_tail(0x007BD035u, 0x00409980u);
}

void sub_007BD03A(void) {
    /* ecx = *(ebp - 0x29D0); tail 0x0040A000 */
    cd_ebp_load(0x007BD03Au, -0x29D0, 0x0040A000u);
}

void sub_007BD045(void) {
    /* ecx = *(ebp - 0x29EC); tail 0x0040A000 */
    cd_ebp_load(0x007BD045u, -0x29EC, 0x0040A000u);
}

void sub_007BD050(void) {
    /* ecx = ebp - 0x273C; tail 0x0040A000 */
    cd_ebp_lea(0x007BD050u, -0x273C, 0x0040A000u);
}

void sub_007BD05B(void) {
    /* ecx = ebp - 0x2844; tail 0x0040A000 */
    cd_ebp_lea(0x007BD05Bu, -0x2844, 0x0040A000u);
}

void sub_007BD066(void) {
    /* ecx = ebp - 0x282C; tail 0x0040A000 */
    cd_ebp_lea(0x007BD066u, -0x282C, 0x0040A000u);
}

void sub_007BD071(void) {
    /* ecx = ebp - 0x28B4; tail 0x0040A000 */
    cd_ebp_lea(0x007BD071u, -0x28B4, 0x0040A000u);
}

void sub_007BD07C(void) {
    /* ecx = ebp - 0x289C; tail 0x0040A000 */
    cd_ebp_lea(0x007BD07Cu, -0x289C, 0x0040A000u);
}

void sub_007BD087(void) {
    /* ecx = ebp - 0x292C; tail 0x0040A000 */
    cd_ebp_lea(0x007BD087u, -0x292C, 0x0040A000u);
}

void sub_007BD092(void) {
    /* ecx = *(ebp - 0x29EC); tail 0x0040A000 */
    cd_ebp_load(0x007BD092u, -0x29EC, 0x0040A000u);
}

void sub_007BD09D(void) {
    /* ecx = *(ebp - 0x29D0); tail 0x0040A000 */
    cd_ebp_load(0x007BD09Du, -0x29D0, 0x0040A000u);
}

void sub_007BD0A8(void) {
    /* ecx = ebp - 0x27E4; tail 0x0040A000 */
    cd_ebp_lea(0x007BD0A8u, -0x27E4, 0x0040A000u);
}

void sub_007BD0B3(void) {
    /* ecx = ebp - 0x27B4; tail 0x0040A000 */
    cd_ebp_lea(0x007BD0B3u, -0x27B4, 0x0040A000u);
}

void sub_007BD0BE(void) {
    /* ecx = ebp - 0x27CC; tail 0x0040A000 */
    cd_ebp_lea(0x007BD0BEu, -0x27CC, 0x0040A000u);
}

void sub_007BD0C9(void) {
    /* ecx = ebp - 0x2914; tail 0x0040A000 */
    cd_ebp_lea(0x007BD0C9u, -0x2914, 0x0040A000u);
}

void sub_007BD0D4(void) {
    /* ecx = ebp - 0x28FC; tail 0x0040A000 */
    cd_ebp_lea(0x007BD0D4u, -0x28FC, 0x0040A000u);
}

void sub_007BD0DF(void) {
    /* ecx = ebp - 0x28CC; tail 0x0040A000 */
    cd_ebp_lea(0x007BD0DFu, -0x28CC, 0x0040A000u);
}

void sub_007BD0EA(void) {
    /* ecx = *(ebp - 0x29EC); tail 0x0040A000 */
    cd_ebp_load(0x007BD0EAu, -0x29EC, 0x0040A000u);
}

void sub_007BD0F5(void) {
    /* ecx = *(ebp - 0x29D0); tail 0x0040A000 */
    cd_ebp_load(0x007BD0F5u, -0x29D0, 0x0040A000u);
}

void sub_007BD100(void) {
    /* ecx = ebp - 0x2784; tail 0x0040A000 */
    cd_ebp_lea(0x007BD100u, -0x2784, 0x0040A000u);
}

void sub_007BD10B(void) {
    /* ecx = ebp - 0x27CC; tail 0x0040A000 */
    cd_ebp_lea(0x007BD10Bu, -0x27CC, 0x0040A000u);
}

void sub_007BD116(void) {
    /* ecx = ebp - 0x27B4; tail 0x0040A000 */
    cd_ebp_lea(0x007BD116u, -0x27B4, 0x0040A000u);
}

void sub_007BD121(void) {
    /* ecx = ebp - 0x27E4; tail 0x0040A000 */
    cd_ebp_lea(0x007BD121u, -0x27E4, 0x0040A000u);
}

void sub_007BD12C(void) {
    /* ecx = ebp - 0x27CC; tail 0x0040A000 */
    cd_ebp_lea(0x007BD12Cu, -0x27CC, 0x0040A000u);
}

void sub_007BD137(void) {
    /* ecx = ebp - 0x27B4; tail 0x0040A000 */
    cd_ebp_lea(0x007BD137u, -0x27B4, 0x0040A000u);
}

void sub_007BD142(void) {
    /* ecx = *(ebp - 0x29EC); tail 0x0040A000 */
    cd_ebp_load(0x007BD142u, -0x29EC, 0x0040A000u);
}

void sub_007BD14D(void) {
    /* ecx = *(ebp - 0x29D4); tail 0x0040A000 */
    cd_ebp_load(0x007BD14Du, -0x29D4, 0x0040A000u);
}

void sub_007BD158(void) {
    /* GS cookies [edx - 0x2A10] and [edx - 0x8] from [edx + 0xC], eax += 0, vtable 0x00846B30, tail deleting destructor */
    cd_gs_cookie2(0x007BD158u, 0xC, -0x2A10, 0, -0x8, 0x00846B30u);
}

void sub_007BD180(void) {
    /* ecx = *(ebp - 0x10); tail 0x0040A000 */
    cd_ebp_load(0x007BD180u, -0x10, 0x0040A000u);
}

void sub_007BD188(void) {
    uint32_t _cf = 0;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x007BD188u);
    ecx = MEM32(ebp + (-0x10)); /* 0x007BD188: mov ecx, dword ptr [ebp - 0x10] */
    _flag_a = (uint32_t)(ecx); _flag_b = (uint32_t)(0x18u);
    _cf = (uint32_t)((uint32_t)(_flag_a + _flag_b) < (uint32_t)_flag_a);
    ecx = ecx + 0x18u; /* 0x007BD18B: add ecx, 0x18 */
    _flag_k = FK_ADD;
    RECOMP_ITAIL(0x0066FF30u); { RECOMP_REGS_OUT(); return; }
}

void sub_007BD193(void) {
    /* GS cookie [edx - 0xC] from [edx + 0xC], vtable 0x00846D78, tail deleting destructor */
    cd_gs_cookie(0x007BD193u, 0xC, -0xC, 0x00846D78u);
}

void sub_007BD1B0(void) {
    /* ecx = *(ebp - 0x10); tail 0x0040A000 */
    cd_ebp_load(0x007BD1B0u, -0x10, 0x0040A000u);
}

void sub_007BD1B8(void) {
    uint32_t _cf = 0;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x007BD1B8u);
    ecx = MEM32(ebp + (-0x10)); /* 0x007BD1B8: mov ecx, dword ptr [ebp - 0x10] */
    _flag_a = (uint32_t)(ecx); _flag_b = (uint32_t)(0x18u);
    _cf = (uint32_t)((uint32_t)(_flag_a + _flag_b) < (uint32_t)_flag_a);
    ecx = ecx + 0x18u; /* 0x007BD1BB: add ecx, 0x18 */
    _flag_k = FK_ADD;
    RECOMP_ITAIL(0x0066D600u); { RECOMP_REGS_OUT(); return; }
}

void sub_007BD1C3(void) {
    /* ecx = *(ebp - 0x14); tail 0x0040A000 */
    cd_ebp_load(0x007BD1C3u, -0x14, 0x0040A000u);
}

void sub_007BD1CB(void) {
    uint32_t _cf = 0;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x007BD1CBu);
    ecx = MEM32(ebp + (-0x14)); /* 0x007BD1CB: mov ecx, dword ptr [ebp - 0x14] */
    _flag_a = (uint32_t)(ecx); _flag_b = (uint32_t)(0x18u);
    _cf = (uint32_t)((uint32_t)(_flag_a + _flag_b) < (uint32_t)_flag_a);
    ecx = ecx + 0x18u; /* 0x007BD1CE: add ecx, 0x18 */
    _flag_k = FK_ADD;
    RECOMP_ITAIL(0x0066FF30u); { RECOMP_REGS_OUT(); return; }
}

void sub_007BD1D6(void) {
    /* GS cookie [edx - 0x14] from [edx + 0xC], vtable 0x00846DAC, tail deleting destructor */
    cd_gs_cookie(0x007BD1D6u, 0xC, -0x14, 0x00846DACu);
}

void sub_007BD200(void) {
    /* ecx = ebp - 0x60; tail 0x004A74F0 */
    cd_ebp_lea(0x007BD200u, -0x60, 0x004A74F0u);
}

void sub_007BD208(void) {
    /* ecx = *(ebp - 0x68); tail 0x0040A000 */
    cd_ebp_load(0x007BD208u, -0x68, 0x0040A000u);
}

void sub_007BD210(void) {
    uint32_t _cf = 0;
    int _df = 1;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    uint32_t _itail_tgt = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x007BD210u);

L_007BD210:
    eax = MEM32(ebp + (-0x6C)); /* 0x007BD210: mov eax, dword ptr [ebp - 0x6c] */
    _flag_a = (uint32_t)(eax); _flag_b = (uint32_t)(1);
    eax = eax & 1; /* 0x007BD213: and eax, 1 */
    _cf = 0;
    _flag_k = FK_TEST;
    if (TEST_Z(_flag_a, _flag_b)) goto L_007BD228; /* 0x007BD216: je 0x7bd228 */
L_007BD21C:
    _flag_a = (uint32_t)(MEM32(ebp + (-0x6C))); _flag_b = (uint32_t)(0xFFFFFFFEu);
    MEM32(ebp + (-0x6C)) = MEM32(ebp + (-0x6C)) & 0xFFFFFFFEu; /* 0x007BD21C: and dword ptr [ebp - 0x6c], 0xfffffffe */
    _cf = 0;
    _flag_k = FK_TEST;
    ecx = MEM32(ebp + (-0x74)); /* 0x007BD220: mov ecx, dword ptr [ebp - 0x74] */
    goto L_0040A000; /* 0x007BD223: jmp 0x40a000 */
L_007BD228:
    RECOMP_FLAGS_OUT(); esp += 4; { RECOMP_REGS_OUT(); return; } /* 0x007BD228: ret  */
    L_0040A000: RECOMP_ITAIL(0x0040A000u); { RECOMP_REGS_OUT(); return; }
    RECOMP_REGS_OUT();
}

void sub_007BD229(void) {
    /* ecx = *(ebp - 0x64); tail 0x0040A000 */
    cd_ebp_load(0x007BD229u, -0x64, 0x0040A000u);
}
