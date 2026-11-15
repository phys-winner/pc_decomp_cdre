#define RECOMP_GENERATED_CODE

#include "functions.h"
#include "crashday_thunks.h"

void sub_0079252C(void) {
    /* ecx = ebp - 0x44; tail 0x0040A000 */
    cd_ebp_lea(0x0079252Cu, -0x44, 0x0040A000u);
}

void sub_00792534(void) {
    /* ecx = *(ebp - 0x8C); tail 0x0040A000 */
    cd_ebp_load(0x00792534u, -0x8C, 0x0040A000u);
}

void sub_0079253F(void) {
    /* ecx = *(ebp - 0x90); tail 0x0040A000 */
    cd_ebp_load(0x0079253Fu, -0x90, 0x0040A000u);
}

void sub_0079254A(void) {
    /* ecx = *(ebp - 0xA0); tail 0x0040A000 */
    cd_ebp_load(0x0079254Au, -0xA0, 0x0040A000u);
}

void sub_00792555(void) {
    /* ecx = *(ebp - 0xA4); tail 0x0040A000 */
    cd_ebp_load(0x00792555u, -0xA4, 0x0040A000u);
}

void sub_00792560(void) {
    uint32_t _cf = 0;
    int _df = 1;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    uint32_t _itail_tgt = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x00792560u);

L_00792560:
    eax = MEM32(ebp + (-0x8C)); /* 0x00792560: mov eax, dword ptr [ebp - 0x8c] */
    PUSH32(esp, eax); /* 0x00792566: push eax */
    RECOMP_ICALL(MEM32(0x7CC694)); /* 0x00792567: call dword ptr [0x7cc694] */
    RECOMP_FLAGS_IN();
    ecx = POP32_VAL(esp); /* 0x0079256D: pop ecx */
    RECOMP_FLAGS_OUT(); esp += 4; { RECOMP_REGS_OUT(); return; } /* 0x0079256E: ret  */
    RECOMP_REGS_OUT();
}

void sub_0079256F(void) {
    /* ecx = ebp - 0x2C; tail 0x0040A000 */
    cd_ebp_lea(0x0079256Fu, -0x2C, 0x0040A000u);
}

void sub_00792577(void) {
    /* ecx = ebp - 0x44; tail 0x0040A000 */
    cd_ebp_lea(0x00792577u, -0x44, 0x0040A000u);
}

void sub_0079257F(void) {
    /* ecx = *(ebp - 0x8C); tail 0x0040A000 */
    cd_ebp_load(0x0079257Fu, -0x8C, 0x0040A000u);
}

void sub_0079258A(void) {
    /* ecx = *(ebp - 0x90); tail 0x0040A000 */
    cd_ebp_load(0x0079258Au, -0x90, 0x0040A000u);
}

void sub_00792595(void) {
    /* ecx = *(ebp - 0x8C); tail 0x0040A000 */
    cd_ebp_load(0x00792595u, -0x8C, 0x0040A000u);
}

void sub_007925A0(void) {
    /* ecx = *(ebp - 0x90); tail 0x0040A000 */
    cd_ebp_load(0x007925A0u, -0x90, 0x0040A000u);
}

void sub_007925AB(void) {
    /* ecx = *(ebp - 0x8C); tail 0x0040A000 */
    cd_ebp_load(0x007925ABu, -0x8C, 0x0040A000u);
}

void sub_007925B6(void) {
    /* ecx = *(ebp - 0x90); tail 0x0040A000 */
    cd_ebp_load(0x007925B6u, -0x90, 0x0040A000u);
}

void sub_007925C1(void) {
    /* ecx = ebp - 0x74; tail 0x0040A000 */
    cd_ebp_lea(0x007925C1u, -0x74, 0x0040A000u);
}

void sub_007925C9(void) {
    /* ecx = ebp - 0x5C; tail 0x0040A000 */
    cd_ebp_lea(0x007925C9u, -0x5C, 0x0040A000u);
}

void sub_007925D1(void) {
    /* ecx = *(ebp - 0x7C); tail 0x0040A000 */
    cd_ebp_load(0x007925D1u, -0x7C, 0x0040A000u);
}

void sub_007925D9(void) {
    /* ecx = *(ebp - 0x80); tail 0x0040A000 */
    cd_ebp_load(0x007925D9u, -0x80, 0x0040A000u);
}

void sub_007925E1(void) {
    /* ecx = *(ebp - 0x9C); tail 0x0040A000 */
    cd_ebp_load(0x007925E1u, -0x9C, 0x0040A000u);
}

void sub_007925EC(void) {
    /* ecx = *(ebp - 0x84); tail 0x0040A000 */
    cd_ebp_load(0x007925ECu, -0x84, 0x0040A000u);
}

void sub_007925F7(void) {
    /* ecx = *(ebp - 0x84); tail 0x0040A000 */
    cd_ebp_load(0x007925F7u, -0x84, 0x0040A000u);
}

void sub_00792602(void) {
    /* ecx = *(ebp - 0x80); tail 0x0040A000 */
    cd_ebp_load(0x00792602u, -0x80, 0x0040A000u);
}

void sub_0079260A(void) {
    /* ecx = *(ebp - 0x84); tail 0x0040A000 */
    cd_ebp_load(0x0079260Au, -0x84, 0x0040A000u);
}

void sub_00792615(void) {
    /* ecx = *(ebp - 0x80); tail 0x0040A000 */
    cd_ebp_load(0x00792615u, -0x80, 0x0040A000u);
}

void sub_0079261D(void) {
    /* ecx = *(ebp - 0x84); tail 0x0040A000 */
    cd_ebp_load(0x0079261Du, -0x84, 0x0040A000u);
}

void sub_00792628(void) {
    /* ecx = *(ebp - 0x80); tail 0x0040A000 */
    cd_ebp_load(0x00792628u, -0x80, 0x0040A000u);
}

void sub_00792630(void) {
    /* ecx = *(ebp - 0x84); tail 0x0040A000 */
    cd_ebp_load(0x00792630u, -0x84, 0x0040A000u);
}

void sub_0079263B(void) {
    /* ecx = *(ebp - 0x80); tail 0x0040A000 */
    cd_ebp_load(0x0079263Bu, -0x80, 0x0040A000u);
}

void sub_00792643(void) {
    /* ecx = *(ebp - 0x84); tail 0x0040A000 */
    cd_ebp_load(0x00792643u, -0x84, 0x0040A000u);
}

void sub_0079264E(void) {
    /* ecx = *(ebp - 0x80); tail 0x0040A000 */
    cd_ebp_load(0x0079264Eu, -0x80, 0x0040A000u);
}

void sub_00792656(void) {
    /* ecx = *(ebp - 0x84); tail 0x0040A000 */
    cd_ebp_load(0x00792656u, -0x84, 0x0040A000u);
}

void sub_00792661(void) {
    /* ecx = *(ebp - 0x80); tail 0x0040A000 */
    cd_ebp_load(0x00792661u, -0x80, 0x0040A000u);
}

void sub_00792669(void) {
    /* ecx = ebp - 0x2C; tail 0x0040A000 */
    cd_ebp_lea(0x00792669u, -0x2C, 0x0040A000u);
}

void sub_00792671(void) {
    /* ecx = ebp - 0x44; tail 0x0040A000 */
    cd_ebp_lea(0x00792671u, -0x44, 0x0040A000u);
}

void sub_00792679(void) {
    /* ecx = *(ebp - 0x84); tail 0x0040A000 */
    cd_ebp_load(0x00792679u, -0x84, 0x0040A000u);
}

void sub_00792684(void) {
    /* ecx = *(ebp - 0x80); tail 0x0040A000 */
    cd_ebp_load(0x00792684u, -0x80, 0x0040A000u);
}

void sub_0079268C(void) {
    /* ecx = *(ebp - 0x84); tail 0x0040A000 */
    cd_ebp_load(0x0079268Cu, -0x84, 0x0040A000u);
}

void sub_00792697(void) {
    /* ecx = *(ebp - 0x80); tail 0x0040A000 */
    cd_ebp_load(0x00792697u, -0x80, 0x0040A000u);
}

void sub_0079269F(void) {
    /* ecx = *(ebp - 0x7C); tail 0x0040A000 */
    cd_ebp_load(0x0079269Fu, -0x7C, 0x0040A000u);
}

void sub_007926A7(void) {
    /* ecx = *(ebp - 0x98); tail 0x0040A000 */
    cd_ebp_load(0x007926A7u, -0x98, 0x0040A000u);
}

void sub_007926B2(void) {
    /* ecx = ebp - 0x2C; tail 0x0040A000 */
    cd_ebp_lea(0x007926B2u, -0x2C, 0x0040A000u);
}

void sub_007926BA(void) {
    /* GS cookies [edx - 0xB0] and [edx - 0x8] from [edx + 0xC], eax += 0, vtable 0x0081D9B8, tail deleting destructor */
    cd_gs_cookie2(0x007926BAu, 0xC, -0xB0, 0, -0x8, 0x0081D9B8u);
}

void sub_007926F0(void) {
    /* ecx = *(ebp - 0x10); tail 0x0063E070 */
    cd_ebp_load(0x007926F0u, -0x10, 0x0063E070u);
}

void sub_007926F8(void) {
    uint32_t _cf = 0;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x007926F8u);
    ecx = MEM32(ebp + (-0x10)); /* 0x007926F8: mov ecx, dword ptr [ebp - 0x10] */
    _flag_a = (uint32_t)(ecx); _flag_b = (uint32_t)(0x970u);
    _cf = (uint32_t)((uint32_t)(_flag_a + _flag_b) < (uint32_t)_flag_a);
    ecx = ecx + 0x970u; /* 0x007926FB: add ecx, 0x970 */
    _flag_k = FK_ADD;
    RECOMP_ITAIL(0x0040A000u); { RECOMP_REGS_OUT(); return; }
}

void sub_00792706(void) {
    /* GS cookie [edx - 0x10] from [edx + 0xC], vtable 0x0081DB48, tail deleting destructor */
    cd_gs_cookie(0x00792706u, 0xC, -0x10, 0x0081DB48u);
}

void sub_00792730(void) {
    /* ecx = *(ebp - 0x20); tail 0x0040A000 */
    cd_ebp_load(0x00792730u, -0x20, 0x0040A000u);
}

void sub_00792738(void) {
    /* ecx = *(ebp - 0x24); tail 0x0040A000 */
    cd_ebp_load(0x00792738u, -0x24, 0x0040A000u);
}

void sub_00792740(void) {
    /* ecx = *(ebp - 0x24); tail 0x0040A000 */
    cd_ebp_load(0x00792740u, -0x24, 0x0040A000u);
}

void sub_00792748(void) {
    /* ecx = *(ebp - 0x20); tail 0x0040A000 */
    cd_ebp_load(0x00792748u, -0x20, 0x0040A000u);
}

void sub_00792750(void) {
    /* GS cookie [edx - 0x28] from [edx + 0xC], vtable 0x0081DB7C, tail deleting destructor */
    cd_gs_cookie(0x00792750u, 0xC, -0x28, 0x0081DB7Cu);
}

void sub_00792770(void) {
    /* ecx = 0x00864F64; tail 0x0040A000 */
    cd_ecx_set(0x00792770u, 0x00864F64u, 0x0040A000u);
}

void sub_0079277A(void) {
    /* GS cookie [edx - 0x4] from [edx + 0xC], vtable 0x0081DBC0, tail deleting destructor */
    cd_gs_cookie(0x0079277Au, 0xC, -0x4, 0x0081DBC0u);
}

void sub_007927A0(void) {
    /* ecx = 0x00864F64; tail 0x0040A000 */
    cd_ecx_set(0x007927A0u, 0x00864F64u, 0x0040A000u);
}

void sub_007927AA(void) {
    /* GS cookie [edx - 0xC] from [edx + 0xC], vtable 0x0081DBEC, tail deleting destructor */
    cd_gs_cookie(0x007927AAu, 0xC, -0xC, 0x0081DBECu);
}

void sub_007927D0(void) {
    uint32_t _cf = 0;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x007927D0u);
    ecx = MEM32(ebp + (-0x10)); /* 0x007927D0: mov ecx, dword ptr [ebp - 0x10] */
    _flag_a = (uint32_t)(ecx); _flag_b = (uint32_t)(0x34u);
    _cf = (uint32_t)((uint32_t)(_flag_a + _flag_b) < (uint32_t)_flag_a);
    ecx = ecx + 0x34u; /* 0x007927D3: add ecx, 0x34 */
    _flag_k = FK_ADD;
    RECOMP_ITAIL(0x0040A000u); { RECOMP_REGS_OUT(); return; }
}

void sub_007927DB(void) {
    /* GS cookie [edx - 0xC] from [edx + 0xC], vtable 0x0081DC18, tail deleting destructor */
    cd_gs_cookie(0x007927DBu, 0xC, -0xC, 0x0081DC18u);
}

void sub_00792800(void) {
    /* ecx = *(ebp - 0x10); tail 0x0040A000 */
    cd_ebp_load(0x00792800u, -0x10, 0x0040A000u);
}

void sub_00792808(void) {
    /* ecx = *(ebp - 0x18); tail 0x0040A000 */
    cd_ebp_load(0x00792808u, -0x18, 0x0040A000u);
}

void sub_00792810(void) {
    /* ecx = *(ebp - 0x18); tail 0x0040A000 */
    cd_ebp_load(0x00792810u, -0x18, 0x0040A000u);
}

void sub_00792818(void) {
    /* ecx = *(ebp - 0x10); tail 0x0040A000 */
    cd_ebp_load(0x00792818u, -0x10, 0x0040A000u);
}

void sub_00792820(void) {
    /* ecx = *(ebp - 0x18); tail 0x0040A000 */
    cd_ebp_load(0x00792820u, -0x18, 0x0040A000u);
}

void sub_00792828(void) {
    /* ecx = *(ebp - 0x10); tail 0x0040A000 */
    cd_ebp_load(0x00792828u, -0x10, 0x0040A000u);
}

void sub_00792830(void) {
    /* ecx = *(ebp - 0x18); tail 0x0040A000 */
    cd_ebp_load(0x00792830u, -0x18, 0x0040A000u);
}

void sub_00792838(void) {
    /* ecx = *(ebp - 0x10); tail 0x0040A000 */
    cd_ebp_load(0x00792838u, -0x10, 0x0040A000u);
}

void sub_00792840(void) {
    /* ecx = *(ebp - 0x18); tail 0x0040A000 */
    cd_ebp_load(0x00792840u, -0x18, 0x0040A000u);
}

void sub_00792848(void) {
    /* ecx = *(ebp - 0x10); tail 0x0040A000 */
    cd_ebp_load(0x00792848u, -0x10, 0x0040A000u);
}

void sub_00792850(void) {
    /* ecx = *(ebp - 0x18); tail 0x0040A000 */
    cd_ebp_load(0x00792850u, -0x18, 0x0040A000u);
}

void sub_00792858(void) {
    /* ecx = *(ebp - 0x10); tail 0x0040A000 */
    cd_ebp_load(0x00792858u, -0x10, 0x0040A000u);
}

void sub_00792860(void) {
    /* ecx = *(ebp - 0x18); tail 0x0040A000 */
    cd_ebp_load(0x00792860u, -0x18, 0x0040A000u);
}

void sub_00792868(void) {
    /* ecx = *(ebp - 0x10); tail 0x0040A000 */
    cd_ebp_load(0x00792868u, -0x10, 0x0040A000u);
}

void sub_00792870(void) {
    /* GS cookie [edx - 0x1C] from [edx + 0xC], vtable 0x0081DC48, tail deleting destructor */
    cd_gs_cookie(0x00792870u, 0xC, -0x1C, 0x0081DC48u);
}

void sub_00792890(void) {
    /* ecx = *(ebp - 0x10); tail 0x0040A000 */
    cd_ebp_load(0x00792890u, -0x10, 0x0040A000u);
}

void sub_00792898(void) {
    /* ecx = *(ebp - 0x14); tail 0x0040A000 */
    cd_ebp_load(0x00792898u, -0x14, 0x0040A000u);
}

void sub_007928A0(void) {
    /* ecx = *(ebp - 0x14); tail 0x0040A000 */
    cd_ebp_load(0x007928A0u, -0x14, 0x0040A000u);
}

void sub_007928A8(void) {
    /* ecx = *(ebp - 0x10); tail 0x0040A000 */
    cd_ebp_load(0x007928A8u, -0x10, 0x0040A000u);
}

void sub_007928B0(void) {
    /* ecx = *(ebp - 0x14); tail 0x0040A000 */
    cd_ebp_load(0x007928B0u, -0x14, 0x0040A000u);
}

void sub_007928B8(void) {
    /* ecx = *(ebp - 0x10); tail 0x0040A000 */
    cd_ebp_load(0x007928B8u, -0x10, 0x0040A000u);
}

void sub_007928C0(void) {
    /* GS cookie [edx - 0xC] from [edx + 0xC], vtable 0x0081DCE0, tail deleting destructor */
    cd_gs_cookie(0x007928C0u, 0xC, -0xC, 0x0081DCE0u);
}

void sub_007928E0(void) {
    /* ecx = *(ebp - 0x10); tail 0x0040A000 */
    cd_ebp_load(0x007928E0u, -0x10, 0x0040A000u);
}

void sub_007928E8(void) {
    /* ecx = *(ebp - 0x14); tail 0x0040A000 */
    cd_ebp_load(0x007928E8u, -0x14, 0x0040A000u);
}

void sub_007928F0(void) {
    /* ecx = *(ebp - 0x14); tail 0x0040A000 */
    cd_ebp_load(0x007928F0u, -0x14, 0x0040A000u);
}

void sub_007928F8(void) {
    /* ecx = *(ebp - 0x10); tail 0x0040A000 */
    cd_ebp_load(0x007928F8u, -0x10, 0x0040A000u);
}

void sub_00792900(void) {
    /* GS cookie [edx - 0xC] from [edx + 0xC], vtable 0x0081DD34, tail deleting destructor */
    cd_gs_cookie(0x00792900u, 0xC, -0xC, 0x0081DD34u);
}

void sub_00792920(void) {
    /* ecx = ebp - 0x40; tail 0x0040A000 */
    cd_ebp_lea(0x00792920u, -0x40, 0x0040A000u);
}

void sub_00792928(void) {
    /* ecx = ebp - 0x28; tail 0x0040A000 */
    cd_ebp_lea(0x00792928u, -0x28, 0x0040A000u);
}

void sub_00792930(void) {
    /* ecx = ebp - 0x58; tail 0x0040A000 */
    cd_ebp_lea(0x00792930u, -0x58, 0x0040A000u);
}

void sub_00792938(void) {
    /* GS cookies [edx - 0x64] and [edx - 0x4] from [edx + 0xC], eax += 0, vtable 0x0081DD78, tail deleting destructor */
    cd_gs_cookie2(0x00792938u, 0xC, -0x64, 0, -0x4, 0x0081DD78u);
}

void sub_00792960(void) {
    /* ecx = ebp - 0x2C; tail 0x0040A000 */
    cd_ebp_lea(0x00792960u, -0x2C, 0x0040A000u);
}

void sub_00792968(void) {
    /* ecx = ebp - 0x60; tail 0x004E2470 */
    cd_ebp_lea(0x00792968u, -0x60, 0x004E2470u);
}

void sub_00792970(void) {
    /* ecx = ebp - 0x2C; tail 0x0040A000 */
    cd_ebp_lea(0x00792970u, -0x2C, 0x0040A000u);
}

void sub_00792978(void) {
    /* GS cookies [edx - 0x7C] and [edx - 0x4] from [edx + 0xC], eax += 0, vtable 0x0081DDB4, tail deleting destructor */
    cd_gs_cookie2(0x00792978u, 0xC, -0x7C, 0, -0x4, 0x0081DDB4u);
}

void sub_007929A0(void) {
    /* ecx = *(ebp - 0x5C); tail 0x0043F240 */
    cd_ebp_load(0x007929A0u, -0x5C, 0x0043F240u);
}

void sub_007929A8(void) {
    uint32_t _cf = 0;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x007929A8u);
    ecx = MEM32(ebp + (-0x5C)); /* 0x007929A8: mov ecx, dword ptr [ebp - 0x5c] */
    _flag_a = (uint32_t)(ecx); _flag_b = (uint32_t)(0x7C98u);
    _cf = (uint32_t)((uint32_t)(_flag_a + _flag_b) < (uint32_t)_flag_a);
    ecx = ecx + 0x7C98u; /* 0x007929AB: add ecx, 0x7c98 */
    _flag_k = FK_ADD;
    RECOMP_ITAIL(0x0046D430u); { RECOMP_REGS_OUT(); return; }
}

void sub_007929B6(void) {
    uint32_t _cf = 0;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x007929B6u);
    ecx = MEM32(ebp + (-0x5C)); /* 0x007929B6: mov ecx, dword ptr [ebp - 0x5c] */
    _flag_a = (uint32_t)(ecx); _flag_b = (uint32_t)(0x81ECu);
    _cf = (uint32_t)((uint32_t)(_flag_a + _flag_b) < (uint32_t)_flag_a);
    ecx = ecx + 0x81ECu; /* 0x007929B9: add ecx, 0x81ec */
    _flag_k = FK_ADD;
    RECOMP_ITAIL(0x00419790u); { RECOMP_REGS_OUT(); return; }
}

void sub_007929C4(void) {
    /* ecx = ebp - 0x44; tail 0x0040A000 */
    cd_ebp_lea(0x007929C4u, -0x44, 0x0040A000u);
}

void sub_007929CC(void) {
    /* ecx = ebp - 0x2C; tail 0x0040A000 */
    cd_ebp_lea(0x007929CCu, -0x2C, 0x0040A000u);
}

void sub_007929D4(void) {
    /* ecx = ebp - 0x44; tail 0x0040A000 */
    cd_ebp_lea(0x007929D4u, -0x44, 0x0040A000u);
}

void sub_007929DC(void) {
    /* ecx = ebp - 0x2C; tail 0x0040A000 */
    cd_ebp_lea(0x007929DCu, -0x2C, 0x0040A000u);
}

void sub_007929E4(void) {
    /* ecx = ebp - 0x44; tail 0x0040A000 */
    cd_ebp_lea(0x007929E4u, -0x44, 0x0040A000u);
}

void sub_007929EC(void) {
    /* ecx = *(ebp - 0x48); tail 0x0040A000 */
    cd_ebp_load(0x007929ECu, -0x48, 0x0040A000u);
}
