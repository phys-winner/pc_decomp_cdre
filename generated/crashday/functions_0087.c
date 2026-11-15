#define RECOMP_GENERATED_CODE

#include "functions.h"
#include "crashday_thunks.h"

void sub_00787B5A(void) {
    /* ecx = *(ebp - 0xD0); tail 0x0040A000 */
    cd_ebp_load(0x00787B5Au, -0xD0, 0x0040A000u);
}

void sub_00787B65(void) {
    /* ecx = *(ebp - 0xC0); tail 0x0040A000 */
    cd_ebp_load(0x00787B65u, -0xC0, 0x0040A000u);
}

void sub_00787B70(void) {
    /* ecx = *(ebp - 0xD0); tail 0x0040A000 */
    cd_ebp_load(0x00787B70u, -0xD0, 0x0040A000u);
}

void sub_00787B7B(void) {
    /* ecx = *(ebp - 0xC0); tail 0x0040A000 */
    cd_ebp_load(0x00787B7Bu, -0xC0, 0x0040A000u);
}

void sub_00787B86(void) {
    /* ecx = *(ebp - 0xC8); tail 0x0040A000 */
    cd_ebp_load(0x00787B86u, -0xC8, 0x0040A000u);
}

void sub_00787B91(void) {
    /* ecx = ebp - 0x70; tail 0x0040A000 */
    cd_ebp_lea(0x00787B91u, -0x70, 0x0040A000u);
}

void sub_00787B99(void) {
    /* ecx = *(ebp - 0xCC); tail 0x0040A000 */
    cd_ebp_load(0x00787B99u, -0xCC, 0x0040A000u);
}

void sub_00787BA4(void) {
    /* ecx = *(ebp - 0xD0); tail 0x0040A000 */
    cd_ebp_load(0x00787BA4u, -0xD0, 0x0040A000u);
}

void sub_00787BAF(void) {
    /* ecx = *(ebp - 0xC0); tail 0x0040A000 */
    cd_ebp_load(0x00787BAFu, -0xC0, 0x0040A000u);
}

void sub_00787BBA(void) {
    /* ecx = *(ebp - 0xD8); tail 0x0040A000 */
    cd_ebp_load(0x00787BBAu, -0xD8, 0x0040A000u);
}

void sub_00787BC5(void) {
    /* ecx = *(ebp - 0xC8); tail 0x0040A000 */
    cd_ebp_load(0x00787BC5u, -0xC8, 0x0040A000u);
}

void sub_00787BD0(void) {
    uint32_t _cf = 0;
    int _df = 1;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    uint32_t _itail_tgt = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x00787BD0u);

L_00787BD0:
    eax = MEM32(ebp + (-0xD0)); /* 0x00787BD0: mov eax, dword ptr [ebp - 0xd0] */
    PUSH32(esp, eax); /* 0x00787BD6: push eax */
    RECOMP_ICALL(MEM32(0x7CC6A8)); /* 0x00787BD7: call dword ptr [0x7cc6a8] */
    RECOMP_FLAGS_IN();
    ecx = POP32_VAL(esp); /* 0x00787BDD: pop ecx */
    RECOMP_FLAGS_OUT(); esp += 4; { RECOMP_REGS_OUT(); return; } /* 0x00787BDE: ret  */
    RECOMP_REGS_OUT();
}

void sub_00787BDF(void) {
    /* ecx = *(ebp - 0xD0); tail 0x0040A000 */
    cd_ebp_load(0x00787BDFu, -0xD0, 0x0040A000u);
}

void sub_00787BEA(void) {
    /* ecx = *(ebp - 0xC0); tail 0x0040A000 */
    cd_ebp_load(0x00787BEAu, -0xC0, 0x0040A000u);
}

void sub_00787BF5(void) {
    /* ecx = *(ebp - 0xD8); tail 0x0040A000 */
    cd_ebp_load(0x00787BF5u, -0xD8, 0x0040A000u);
}

void sub_00787C00(void) {
    /* ecx = ebp - 0x70; tail 0x0040A000 */
    cd_ebp_lea(0x00787C00u, -0x70, 0x0040A000u);
}

void sub_00787C08(void) {
    /* ecx = *(ebp - 0xC8); tail 0x0040A000 */
    cd_ebp_load(0x00787C08u, -0xC8, 0x0040A000u);
}

void sub_00787C13(void) {
    /* ecx = *(ebp - 0xD0); tail 0x0040A000 */
    cd_ebp_load(0x00787C13u, -0xD0, 0x0040A000u);
}

void sub_00787C1E(void) {
    /* ecx = *(ebp - 0xC0); tail 0x0040A000 */
    cd_ebp_load(0x00787C1Eu, -0xC0, 0x0040A000u);
}

void sub_00787C29(void) {
    /* ecx = *(ebp - 0xD0); tail 0x0040A000 */
    cd_ebp_load(0x00787C29u, -0xD0, 0x0040A000u);
}

void sub_00787C34(void) {
    /* ecx = *(ebp - 0xC0); tail 0x0040A000 */
    cd_ebp_load(0x00787C34u, -0xC0, 0x0040A000u);
}

void sub_00787C3F(void) {
    /* ecx = *(ebp - 0xD0); tail 0x0040A000 */
    cd_ebp_load(0x00787C3Fu, -0xD0, 0x0040A000u);
}

void sub_00787C4A(void) {
    /* ecx = *(ebp - 0xC0); tail 0x0040A000 */
    cd_ebp_load(0x00787C4Au, -0xC0, 0x0040A000u);
}

void sub_00787C55(void) {
    /* ecx = *(ebp - 0xD8); tail 0x0040A000 */
    cd_ebp_load(0x00787C55u, -0xD8, 0x0040A000u);
}

void sub_00787C60(void) {
    /* ecx = *(ebp - 0xC8); tail 0x0040A000 */
    cd_ebp_load(0x00787C60u, -0xC8, 0x0040A000u);
}

void sub_00787C6B(void) {
    /* ecx = *(ebp - 0xD0); tail 0x0040A000 */
    cd_ebp_load(0x00787C6Bu, -0xD0, 0x0040A000u);
}

void sub_00787C76(void) {
    /* ecx = *(ebp - 0xC0); tail 0x0040A000 */
    cd_ebp_load(0x00787C76u, -0xC0, 0x0040A000u);
}

void sub_00787C81(void) {
    /* ecx = *(ebp - 0xD8); tail 0x0040A000 */
    cd_ebp_load(0x00787C81u, -0xD8, 0x0040A000u);
}

void sub_00787C8C(void) {
    /* ecx = ebp - 0x70; tail 0x0040A000 */
    cd_ebp_lea(0x00787C8Cu, -0x70, 0x0040A000u);
}

void sub_00787C94(void) {
    /* ecx = *(ebp - 0xC8); tail 0x0040A000 */
    cd_ebp_load(0x00787C94u, -0xC8, 0x0040A000u);
}

void sub_00787C9F(void) {
    /* ecx = *(ebp - 0xD0); tail 0x0040A000 */
    cd_ebp_load(0x00787C9Fu, -0xD0, 0x0040A000u);
}

void sub_00787CAA(void) {
    /* ecx = *(ebp - 0xC0); tail 0x0040A000 */
    cd_ebp_load(0x00787CAAu, -0xC0, 0x0040A000u);
}

void sub_00787CB5(void) {
    /* ecx = *(ebp - 0xD0); tail 0x0040A000 */
    cd_ebp_load(0x00787CB5u, -0xD0, 0x0040A000u);
}

void sub_00787CC0(void) {
    /* ecx = *(ebp - 0xC0); tail 0x0040A000 */
    cd_ebp_load(0x00787CC0u, -0xC0, 0x0040A000u);
}

void sub_00787CCB(void) {
    /* ecx = *(ebp - 0xD0); tail 0x0040A000 */
    cd_ebp_load(0x00787CCBu, -0xD0, 0x0040A000u);
}

void sub_00787CD6(void) {
    /* ecx = ebp - 0x70; tail 0x0040A000 */
    cd_ebp_lea(0x00787CD6u, -0x70, 0x0040A000u);
}

void sub_00787CDE(void) {
    /* GS cookies [edx - 0xDC] and [edx - 0x4] from [edx + 0xC], eax += 0, vtable 0x00813298, tail deleting destructor */
    cd_gs_cookie2(0x00787CDEu, 0xC, -0xDC, 0, -0x4, 0x00813298u);
}

void sub_00787D10(void) {
    /* ecx = *(ebp - 0x10); tail 0x0040A000 */
    cd_ebp_load(0x00787D10u, -0x10, 0x0040A000u);
}

void sub_00787D18(void) {
    uint32_t _cf = 0;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x00787D18u);
    ecx = MEM32(ebp + (-0x10)); /* 0x00787D18: mov ecx, dword ptr [ebp - 0x10] */
    _flag_a = (uint32_t)(ecx); _flag_b = (uint32_t)(0x18u);
    _cf = (uint32_t)((uint32_t)(_flag_a + _flag_b) < (uint32_t)_flag_a);
    ecx = ecx + 0x18u; /* 0x00787D1B: add ecx, 0x18 */
    _flag_k = FK_ADD;
    RECOMP_ITAIL(0x0040A000u); { RECOMP_REGS_OUT(); return; }
}

void sub_00787D23(void) {
    /* GS cookie [edx - 0x8] from [edx + 0xC], vtable 0x00813638, tail deleting destructor */
    cd_gs_cookie(0x00787D23u, 0xC, -0x8, 0x00813638u);
}

void sub_00787D40(void) {
    /* ecx = 0x00864D78; tail 0x0040A000 */
    cd_ecx_set(0x00787D40u, 0x00864D78u, 0x0040A000u);
}

void sub_00787D4A(void) {
    /* ecx = 0x00864D90; tail 0x0040A000 */
    cd_ecx_set(0x00787D4Au, 0x00864D90u, 0x0040A000u);
}

void sub_00787D54(void) {
    /* ecx = 0x00864DA8; tail 0x0040A000 */
    cd_ecx_set(0x00787D54u, 0x00864DA8u, 0x0040A000u);
}

void sub_00787D5E(void) {
    /* ecx = 0x00864DC0; tail 0x0040A000 */
    cd_ecx_set(0x00787D5Eu, 0x00864DC0u, 0x0040A000u);
}

void sub_00787D68(void) {
    /* ecx = 0x00864DD8; tail 0x0040A000 */
    cd_ecx_set(0x00787D68u, 0x00864DD8u, 0x0040A000u);
}

void sub_00787D72(void) {
    /* ecx = 0x00864DF0; tail 0x0040A000 */
    cd_ecx_set(0x00787D72u, 0x00864DF0u, 0x0040A000u);
}

void sub_00787D7C(void) {
    /* ecx = 0x00864E08; tail 0x0040A000 */
    cd_ecx_set(0x00787D7Cu, 0x00864E08u, 0x0040A000u);
}

void sub_00787D86(void) {
    /* GS cookie [edx - 0x10] from [edx + 0xC], vtable 0x0081366C, tail deleting destructor */
    cd_gs_cookie(0x00787D86u, 0xC, -0x10, 0x0081366Cu);
}

void sub_00787DB0(void) {
    /* ecx = 0x00864E38; tail 0x0040A000 */
    cd_ecx_set(0x00787DB0u, 0x00864E38u, 0x0040A000u);
}

void sub_00787DBA(void) {
    /* ecx = 0x00864E50; tail 0x0040A000 */
    cd_ecx_set(0x00787DBAu, 0x00864E50u, 0x0040A000u);
}

void sub_00787DC4(void) {
    /* ecx = 0x00864E68; tail 0x0040A000 */
    cd_ecx_set(0x00787DC4u, 0x00864E68u, 0x0040A000u);
}

void sub_00787DCE(void) {
    /* ecx = 0x00864E80; tail 0x0040A000 */
    cd_ecx_set(0x00787DCEu, 0x00864E80u, 0x0040A000u);
}

void sub_00787DD8(void) {
    /* ecx = 0x00864E98; tail 0x0040A000 */
    cd_ecx_set(0x00787DD8u, 0x00864E98u, 0x0040A000u);
}

void sub_00787DE2(void) {
    /* ecx = 0x00864EB0; tail 0x0040A000 */
    cd_ecx_set(0x00787DE2u, 0x00864EB0u, 0x0040A000u);
}

void sub_00787DEC(void) {
    /* ecx = 0x00864EC8; tail 0x0040A000 */
    cd_ecx_set(0x00787DECu, 0x00864EC8u, 0x0040A000u);
}

void sub_00787DF6(void) {
    /* GS cookie [edx - 0xC] from [edx + 0xC], vtable 0x008136C8, tail deleting destructor */
    cd_gs_cookie(0x00787DF6u, 0xC, -0xC, 0x008136C8u);
}

void sub_00787E20(void) {
    /* ecx = ebp - 0x70; tail 0x0040A000 */
    cd_ebp_lea(0x00787E20u, -0x70, 0x0040A000u);
}

void sub_00787E28(void) {
    /* ecx = ebp - 0xD0; tail 0x0040A000 */
    cd_ebp_lea(0x00787E28u, -0xD0, 0x0040A000u);
}

void sub_00787E33(void) {
    /* ecx = ebp - 0x40; tail 0x0040A000 */
    cd_ebp_lea(0x00787E33u, -0x40, 0x0040A000u);
}

void sub_00787E3B(void) {
    /* ecx = ebp - 0x40; tail 0x0040A000 */
    cd_ebp_lea(0x00787E3Bu, -0x40, 0x0040A000u);
}

void sub_00787E43(void) {
    /* ecx = ebp - 0x70; tail 0x0040A000 */
    cd_ebp_lea(0x00787E43u, -0x70, 0x0040A000u);
}

void sub_00787E4B(void) {
    /* ecx = *(ebp - 0xEC); tail 0x0040A000 */
    cd_ebp_load(0x00787E4Bu, -0xEC, 0x0040A000u);
}

void sub_00787E56(void) {
    /* ecx = *(ebp - 0x118); tail 0x0040A000 */
    cd_ebp_load(0x00787E56u, -0x118, 0x0040A000u);
}

void sub_00787E61(void) {
    /* ecx = *(ebp - 0x104); tail 0x0040A000 */
    cd_ebp_load(0x00787E61u, -0x104, 0x0040A000u);
}

void sub_00787E6C(void) {
    /* ecx = *(ebp - 0x100); tail 0x0040A000 */
    cd_ebp_load(0x00787E6Cu, -0x100, 0x0040A000u);
}

void sub_00787E77(void) {
    /* ecx = ebp - 0x28; tail 0x0040A000 */
    cd_ebp_lea(0x00787E77u, -0x28, 0x0040A000u);
}

void sub_00787E7F(void) {
    uint32_t _cf = 0;
    int _df = 1;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    uint32_t _itail_tgt = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x00787E7Fu);

L_00787E7F:
    eax = MEM32(ebp + (-0xEC)); /* 0x00787E7F: mov eax, dword ptr [ebp - 0xec] */
    PUSH32(esp, eax); /* 0x00787E85: push eax */
    RECOMP_ICALL(MEM32(0x7CC694)); /* 0x00787E86: call dword ptr [0x7cc694] */
    RECOMP_FLAGS_IN();
    ecx = POP32_VAL(esp); /* 0x00787E8C: pop ecx */
    RECOMP_FLAGS_OUT(); esp += 4; { RECOMP_REGS_OUT(); return; } /* 0x00787E8D: ret  */
    RECOMP_REGS_OUT();
}

void sub_00787E8E(void) {
    /* ecx = ebp - 0x40; tail 0x0040A000 */
    cd_ebp_lea(0x00787E8Eu, -0x40, 0x0040A000u);
}

void sub_00787E96(void) {
    /* ecx = ebp - 0x70; tail 0x0040A000 */
    cd_ebp_lea(0x00787E96u, -0x70, 0x0040A000u);
}

void sub_00787E9E(void) {
    /* ecx = ebp - 0xB8; tail 0x0040A000 */
    cd_ebp_lea(0x00787E9Eu, -0xB8, 0x0040A000u);
}

void sub_00787EA9(void) {
    /* ecx = *(ebp - 0xEC); tail 0x0040A000 */
    cd_ebp_load(0x00787EA9u, -0xEC, 0x0040A000u);
}

void sub_00787EB4(void) {
    /* ecx = *(ebp - 0x100); tail 0x0040A000 */
    cd_ebp_load(0x00787EB4u, -0x100, 0x0040A000u);
}

void sub_00787EBF(void) {
    /* ecx = *(ebp - 0xEC); tail 0x0040A000 */
    cd_ebp_load(0x00787EBFu, -0xEC, 0x0040A000u);
}

void sub_00787ECA(void) {
    /* ecx = *(ebp - 0x100); tail 0x0040A000 */
    cd_ebp_load(0x00787ECAu, -0x100, 0x0040A000u);
}

void sub_00787ED5(void) {
    /* ecx = *(ebp - 0xFC); tail 0x0040A000 */
    cd_ebp_load(0x00787ED5u, -0xFC, 0x0040A000u);
}

void sub_00787EE0(void) {
    /* ecx = *(ebp - 0x114); tail 0x0040A000 */
    cd_ebp_load(0x00787EE0u, -0x114, 0x0040A000u);
}

void sub_00787EEB(void) {
    /* ecx = *(ebp - 0x114); tail 0x0040A000 */
    cd_ebp_load(0x00787EEBu, -0x114, 0x0040A000u);
}

void sub_00787EF6(void) {
    /* ecx = *(ebp - 0xEC); tail 0x0040A000 */
    cd_ebp_load(0x00787EF6u, -0xEC, 0x0040A000u);
}

void sub_00787F01(void) {
    /* ecx = ebp - 0x40; tail 0x0040A000 */
    cd_ebp_lea(0x00787F01u, -0x40, 0x0040A000u);
}

void sub_00787F09(void) {
    /* ecx = *(ebp - 0x114); tail 0x0040A000 */
    cd_ebp_load(0x00787F09u, -0x114, 0x0040A000u);
}

void sub_00787F14(void) {
    /* ecx = *(ebp - 0xEC); tail 0x0040A000 */
    cd_ebp_load(0x00787F14u, -0xEC, 0x0040A000u);
}

void sub_00787F1F(void) {
    /* ecx = *(ebp - 0x100); tail 0x0040A000 */
    cd_ebp_load(0x00787F1Fu, -0x100, 0x0040A000u);
}

void sub_00787F2A(void) {
    /* ecx = *(ebp - 0xFC); tail 0x0040A000 */
    cd_ebp_load(0x00787F2Au, -0xFC, 0x0040A000u);
}

void sub_00787F35(void) {
    uint32_t _cf = 0;
    int _df = 1;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    uint32_t _itail_tgt = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x00787F35u);

L_00787F35:
    eax = MEM32(ebp + (-0x114)); /* 0x00787F35: mov eax, dword ptr [ebp - 0x114] */
    PUSH32(esp, eax); /* 0x00787F3B: push eax */
    RECOMP_ICALL(MEM32(0x7CC6A8)); /* 0x00787F3C: call dword ptr [0x7cc6a8] */
    RECOMP_FLAGS_IN();
    ecx = POP32_VAL(esp); /* 0x00787F42: pop ecx */
    RECOMP_FLAGS_OUT(); esp += 4; { RECOMP_REGS_OUT(); return; } /* 0x00787F43: ret  */
    RECOMP_REGS_OUT();
}

void sub_00787F44(void) {
    /* ecx = ebp - 0x40; tail 0x0040A000 */
    cd_ebp_lea(0x00787F44u, -0x40, 0x0040A000u);
}

void sub_00787F4C(void) {
    /* ecx = ebp - 0xA0; tail 0x0040A000 */
    cd_ebp_lea(0x00787F4Cu, -0xA0, 0x0040A000u);
}

void sub_00787F57(void) {
    /* ecx = ebp - 0x70; tail 0x0040A000 */
    cd_ebp_lea(0x00787F57u, -0x70, 0x0040A000u);
}

void sub_00787F5F(void) {
    /* ecx = ebp - 0x88; tail 0x0040A000 */
    cd_ebp_lea(0x00787F5Fu, -0x88, 0x0040A000u);
}

void sub_00787F6A(void) {
    /* ecx = *(ebp - 0x114); tail 0x0040A000 */
    cd_ebp_load(0x00787F6Au, -0x114, 0x0040A000u);
}

void sub_00787F75(void) {
    /* ecx = *(ebp - 0xEC); tail 0x0040A000 */
    cd_ebp_load(0x00787F75u, -0xEC, 0x0040A000u);
}

void sub_00787F80(void) {
    /* ecx = *(ebp - 0x110); tail 0x0040A000 */
    cd_ebp_load(0x00787F80u, -0x110, 0x0040A000u);
}

void sub_00787F8B(void) {
    /* ecx = *(ebp - 0x108); tail 0x0040A000 */
    cd_ebp_load(0x00787F8Bu, -0x108, 0x0040A000u);
}

void sub_00787F96(void) {
    /* ecx = ebp - 0x58; tail 0x0040A000 */
    cd_ebp_lea(0x00787F96u, -0x58, 0x0040A000u);
}

void sub_00787F9E(void) {
    /* ecx = *(ebp - 0x108); tail 0x0040A000 */
    cd_ebp_load(0x00787F9Eu, -0x108, 0x0040A000u);
}

void sub_00787FA9(void) {
    /* ecx = *(ebp - 0x110); tail 0x0040A000 */
    cd_ebp_load(0x00787FA9u, -0x110, 0x0040A000u);
}

void sub_00787FB4(void) {
    /* ecx = *(ebp - 0x114); tail 0x0040A000 */
    cd_ebp_load(0x00787FB4u, -0x114, 0x0040A000u);
}

void sub_00787FBF(void) {
    /* ecx = *(ebp - 0xEC); tail 0x0040A000 */
    cd_ebp_load(0x00787FBFu, -0xEC, 0x0040A000u);
}

void sub_00787FCA(void) {
    /* ecx = ebp - 0x40; tail 0x0040A000 */
    cd_ebp_lea(0x00787FCAu, -0x40, 0x0040A000u);
}

void sub_00787FD2(void) {
    /* ecx = *(ebp - 0x108); tail 0x0040A000 */
    cd_ebp_load(0x00787FD2u, -0x108, 0x0040A000u);
}

void sub_00787FDD(void) {
    /* ecx = *(ebp - 0x110); tail 0x0040A000 */
    cd_ebp_load(0x00787FDDu, -0x110, 0x0040A000u);
}
