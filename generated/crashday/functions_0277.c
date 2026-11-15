#define RECOMP_GENERATED_CODE

#include "functions.h"
#include "crashday_thunks.h"

void sub_007C2DC0(void) {
    /* ecx = *(ebp - 0x64); tail 0x0040A000 */
    cd_ebp_load(0x007C2DC0u, -0x64, 0x0040A000u);
}

void sub_007C2DC8(void) {
    /* ecx = *(ebp - 0x64); tail 0x0040A000 */
    cd_ebp_load(0x007C2DC8u, -0x64, 0x0040A000u);
}

void sub_007C2DD0(void) {
    /* ecx = *(ebp - 0x60); tail 0x0040A000 */
    cd_ebp_load(0x007C2DD0u, -0x60, 0x0040A000u);
}

void sub_007C2DD8(void) {
    /* ecx = ebp - 0x44; tail 0x0040A000 */
    cd_ebp_lea(0x007C2DD8u, -0x44, 0x0040A000u);
}

void sub_007C2DE0(void) {
    /* ecx = ebp - 0x2C; tail 0x0040A000 */
    cd_ebp_lea(0x007C2DE0u, -0x2C, 0x0040A000u);
}

void sub_007C2DE8(void) {
    /* ecx = ebp - 0x5C; tail 0x0040A000 */
    cd_ebp_lea(0x007C2DE8u, -0x5C, 0x0040A000u);
}

void sub_007C2DF0(void) {
    /* ecx = ebp - 0x2C; tail 0x0040A000 */
    cd_ebp_lea(0x007C2DF0u, -0x2C, 0x0040A000u);
}

void sub_007C2DF8(void) {
    /* ecx = ebp - 0x44; tail 0x0040A000 */
    cd_ebp_lea(0x007C2DF8u, -0x44, 0x0040A000u);
}

void sub_007C2E00(void) {
    /* ecx = ebp - 0x5C; tail 0x0040A000 */
    cd_ebp_lea(0x007C2E00u, -0x5C, 0x0040A000u);
}

void sub_007C2E08(void) {
    /* ecx = *(ebp - 0x64); tail 0x0040A000 */
    cd_ebp_load(0x007C2E08u, -0x64, 0x0040A000u);
}

void sub_007C2E10(void) {
    /* ecx = *(ebp - 0x60); tail 0x0040A000 */
    cd_ebp_load(0x007C2E10u, -0x60, 0x0040A000u);
}

void sub_007C2E18(void) {
    /* ecx = *(ebp - 0x64); tail 0x0040A000 */
    cd_ebp_load(0x007C2E18u, -0x64, 0x0040A000u);
}

void sub_007C2E20(void) {
    /* ecx = *(ebp - 0x60); tail 0x0040A000 */
    cd_ebp_load(0x007C2E20u, -0x60, 0x0040A000u);
}

void sub_007C2E28(void) {
    /* ecx = *(ebp - 0x64); tail 0x0040A000 */
    cd_ebp_load(0x007C2E28u, -0x64, 0x0040A000u);
}

void sub_007C2E30(void) {
    /* ecx = *(ebp - 0x60); tail 0x0040A000 */
    cd_ebp_load(0x007C2E30u, -0x60, 0x0040A000u);
}

void sub_007C2E38(void) {
    /* ecx = *(ebp - 0x64); tail 0x0040A000 */
    cd_ebp_load(0x007C2E38u, -0x64, 0x0040A000u);
}

void sub_007C2E40(void) {
    /* GS cookies [edx - 0x70] and [edx - 0x8] from [edx + 0xC], eax += 0, vtable 0x0084C320, tail deleting destructor */
    cd_gs_cookie2(0x007C2E40u, 0xC, -0x70, 0, -0x8, 0x0084C320u);
}

void sub_007C2E70(void) {
    /* ecx = ebp + 0x10; tail 0x0040A000 */
    cd_ebp_lea(0x007C2E70u, 0x10, 0x0040A000u);
}

void sub_007C2E78(void) {
    /* ecx = *(ebp - 0x244); tail 0x0040A000 */
    cd_ebp_load(0x007C2E78u, -0x244, 0x0040A000u);
}

void sub_007C2E83(void) {
    /* ecx = *(ebp - 0x24C); tail 0x0040A000 */
    cd_ebp_load(0x007C2E83u, -0x24C, 0x0040A000u);
}

void sub_007C2E8E(void) {
    /* ecx = *(ebp - 0x244); tail 0x0040A000 */
    cd_ebp_load(0x007C2E8Eu, -0x244, 0x0040A000u);
}

void sub_007C2E99(void) {
    /* ecx = *(ebp - 0x24C); tail 0x0040A000 */
    cd_ebp_load(0x007C2E99u, -0x24C, 0x0040A000u);
}

void sub_007C2EA4(void) {
    /* ecx = ebp - 0x140; tail 0x0040A000 */
    cd_ebp_lea(0x007C2EA4u, -0x140, 0x0040A000u);
}

void sub_007C2EAF(void) {
    uint32_t _cf = 0;
    int _df = 1;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    uint32_t _itail_tgt = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x007C2EAFu);

L_007C2EAF:
    eax = MEM32(ebp + (-0x244)); /* 0x007C2EAF: mov eax, dword ptr [ebp - 0x244] */
    PUSH32(esp, eax); /* 0x007C2EB5: push eax */
    RECOMP_ICALL(MEM32(0x7CC694)); /* 0x007C2EB6: call dword ptr [0x7cc694] */
    RECOMP_FLAGS_IN();
    ecx = POP32_VAL(esp); /* 0x007C2EBC: pop ecx */
    RECOMP_FLAGS_OUT(); esp += 4; { RECOMP_REGS_OUT(); return; } /* 0x007C2EBD: ret  */
    RECOMP_REGS_OUT();
}

void sub_007C2EBE(void) {
    /* ecx = *(ebp - 0x244); tail 0x0040A000 */
    cd_ebp_load(0x007C2EBEu, -0x244, 0x0040A000u);
}

void sub_007C2EC9(void) {
    /* ecx = *(ebp - 0x24C); tail 0x0040A000 */
    cd_ebp_load(0x007C2EC9u, -0x24C, 0x0040A000u);
}

void sub_007C2ED4(void) {
    /* ecx = ebp - 0x128; tail 0x0040A000 */
    cd_ebp_lea(0x007C2ED4u, -0x128, 0x0040A000u);
}

void sub_007C2EDF(void) {
    /* ecx = *(ebp - 0x244); tail 0x0040A000 */
    cd_ebp_load(0x007C2EDFu, -0x244, 0x0040A000u);
}

void sub_007C2EEA(void) {
    /* ecx = *(ebp - 0x24C); tail 0x0040A000 */
    cd_ebp_load(0x007C2EEAu, -0x24C, 0x0040A000u);
}

void sub_007C2EF5(void) {
    /* ecx = *(ebp - 0x240); tail 0x0040A000 */
    cd_ebp_load(0x007C2EF5u, -0x240, 0x0040A000u);
}

void sub_007C2F00(void) {
    /* ecx = *(ebp - 0x248); tail 0x0040A000 */
    cd_ebp_load(0x007C2F00u, -0x248, 0x0040A000u);
}

void sub_007C2F0B(void) {
    /* ecx = *(ebp - 0x244); tail 0x0040A000 */
    cd_ebp_load(0x007C2F0Bu, -0x244, 0x0040A000u);
}

void sub_007C2F16(void) {
    /* ecx = *(ebp - 0x24C); tail 0x0040A000 */
    cd_ebp_load(0x007C2F16u, -0x24C, 0x0040A000u);
}

void sub_007C2F21(void) {
    /* ecx = *(ebp - 0x244); tail 0x0040A000 */
    cd_ebp_load(0x007C2F21u, -0x244, 0x0040A000u);
}

void sub_007C2F2C(void) {
    /* ecx = *(ebp - 0x244); tail 0x0040A000 */
    cd_ebp_load(0x007C2F2Cu, -0x244, 0x0040A000u);
}

void sub_007C2F37(void) {
    /* ecx = *(ebp - 0x24C); tail 0x0040A000 */
    cd_ebp_load(0x007C2F37u, -0x24C, 0x0040A000u);
}

void sub_007C2F42(void) {
    /* ecx = *(ebp - 0x240); tail 0x0040A000 */
    cd_ebp_load(0x007C2F42u, -0x240, 0x0040A000u);
}

void sub_007C2F4D(void) {
    /* ecx = *(ebp - 0x248); tail 0x0040A000 */
    cd_ebp_load(0x007C2F4Du, -0x248, 0x0040A000u);
}

void sub_007C2F58(void) {
    /* ecx = ebp - 0x128; tail 0x0040A000 */
    cd_ebp_lea(0x007C2F58u, -0x128, 0x0040A000u);
}

void sub_007C2F63(void) {
    /* ecx = ebp - 0x128; tail 0x0040A000 */
    cd_ebp_lea(0x007C2F63u, -0x128, 0x0040A000u);
}

void sub_007C2F6E(void) {
    /* ecx = *(ebp - 0x25C); tail 0x0040A000 */
    cd_ebp_load(0x007C2F6Eu, -0x25C, 0x0040A000u);
}

void sub_007C2F79(void) {
    /* ecx = ebp - 0x238; tail 0x0048A870 */
    cd_ebp_lea(0x007C2F79u, -0x238, 0x0048A870u);
}

void sub_007C2F84(void) {
    /* ecx = ebp - 0x128; tail 0x0040A000 */
    cd_ebp_lea(0x007C2F84u, -0x128, 0x0040A000u);
}

void sub_007C2F8F(void) {
    /* ecx = ebp - 0x128; tail 0x0040A000 */
    cd_ebp_lea(0x007C2F8Fu, -0x128, 0x0040A000u);
}

void sub_007C2F9A(void) {
    /* ecx = ebp - 0x128; tail 0x0040A000 */
    cd_ebp_lea(0x007C2F9Au, -0x128, 0x0040A000u);
}

void sub_007C2FA5(void) {
    /* ecx = ebp - 0x128; tail 0x0040A000 */
    cd_ebp_lea(0x007C2FA5u, -0x128, 0x0040A000u);
}

void sub_007C2FB0(void) {
    /* ecx = *(ebp - 0x25C); tail 0x0040A000 */
    cd_ebp_load(0x007C2FB0u, -0x25C, 0x0040A000u);
}

void sub_007C2FBB(void) {
    /* ecx = *(ebp - 0x24C); tail 0x0040A000 */
    cd_ebp_load(0x007C2FBBu, -0x24C, 0x0040A000u);
}

void sub_007C2FC6(void) {
    /* ecx = ebp - 0x128; tail 0x0040A000 */
    cd_ebp_lea(0x007C2FC6u, -0x128, 0x0040A000u);
}

void sub_007C2FD1(void) {
    /* ecx = *(ebp - 0x25C); tail 0x0040A000 */
    cd_ebp_load(0x007C2FD1u, -0x25C, 0x0040A000u);
}

void sub_007C2FDC(void) {
    /* ecx = *(ebp - 0x244); tail 0x0040A000 */
    cd_ebp_load(0x007C2FDCu, -0x244, 0x0040A000u);
}

void sub_007C2FE7(void) {
    /* GS cookies [edx - 0x264] and [edx - 0x4] from [edx + 0xC], eax += 0, vtable 0x0084C3D8, tail deleting destructor */
    cd_gs_cookie2(0x007C2FE7u, 0xC, -0x264, 0, -0x4, 0x0084C3D8u);
}

void sub_007C3010(void) {
    /* ecx = ebp - 0x2C; tail 0x0040A000 */
    cd_ebp_lea(0x007C3010u, -0x2C, 0x0040A000u);
}

void sub_007C3018(void) {
    /* ecx = ebp - 0x2C; tail 0x0040A000 */
    cd_ebp_lea(0x007C3018u, -0x2C, 0x0040A000u);
}

void sub_007C3020(void) {
    /* ecx = *(ebp - 0x138); tail 0x0040A000 */
    cd_ebp_load(0x007C3020u, -0x138, 0x0040A000u);
}

void sub_007C302B(void) {
    /* ecx = *(ebp - 0x140); tail 0x0040A000 */
    cd_ebp_load(0x007C302Bu, -0x140, 0x0040A000u);
}

void sub_007C3036(void) {
    /* ecx = *(ebp - 0x144); tail 0x0040A000 */
    cd_ebp_load(0x007C3036u, -0x144, 0x0040A000u);
}

void sub_007C3041(void) {
    /* ecx = *(ebp - 0x13C); tail 0x0040A000 */
    cd_ebp_load(0x007C3041u, -0x13C, 0x0040A000u);
}

void sub_007C304C(void) {
    /* ecx = *(ebp - 0x13C); tail 0x0040A000 */
    cd_ebp_load(0x007C304Cu, -0x13C, 0x0040A000u);
}

void sub_007C3057(void) {
    /* ecx = ebp - 0x124; tail 0x0048A870 */
    cd_ebp_lea(0x007C3057u, -0x124, 0x0048A870u);
}

void sub_007C3062(void) {
    /* ecx = ebp - 0x2C; tail 0x0040A000 */
    cd_ebp_lea(0x007C3062u, -0x2C, 0x0040A000u);
}

void sub_007C306A(void) {
    /* ecx = ebp - 0x2C; tail 0x0040A000 */
    cd_ebp_lea(0x007C306Au, -0x2C, 0x0040A000u);
}

void sub_007C3072(void) {
    /* ecx = *(ebp - 0x13C); tail 0x0040A000 */
    cd_ebp_load(0x007C3072u, -0x13C, 0x0040A000u);
}

void sub_007C307D(void) {
    /* ecx = *(ebp - 0x144); tail 0x0040A000 */
    cd_ebp_load(0x007C307Du, -0x144, 0x0040A000u);
}

void sub_007C3088(void) {
    /* ecx = *(ebp - 0x140); tail 0x0040A000 */
    cd_ebp_load(0x007C3088u, -0x140, 0x0040A000u);
}

void sub_007C3093(void) {
    /* ecx = *(ebp - 0x138); tail 0x0040A000 */
    cd_ebp_load(0x007C3093u, -0x138, 0x0040A000u);
}

void sub_007C309E(void) {
    /* GS cookies [edx - 0x148] and [edx - 0x8] from [edx + 0xC], eax += 0, vtable 0x0084C510, tail deleting destructor */
    cd_gs_cookie2(0x007C309Eu, 0xC, -0x148, 0, -0x8, 0x0084C510u);
}

void sub_007C30D0(void) {
    /* ecx = ebp - 0x18C; tail 0x0040A000 */
    cd_ebp_lea(0x007C30D0u, -0x18C, 0x0040A000u);
}

void sub_007C30DB(void) {
    /* ecx = ebp - 0x12C; tail 0x0040A000 */
    cd_ebp_lea(0x007C30DBu, -0x12C, 0x0040A000u);
}

void sub_007C30E6(void) {
    /* ecx = ebp - 0x144; tail 0x0040A000 */
    cd_ebp_lea(0x007C30E6u, -0x144, 0x0040A000u);
}

void sub_007C30F1(void) {
    /* ecx = ebp - 0x15C; tail 0x0040A000 */
    cd_ebp_lea(0x007C30F1u, -0x15C, 0x0040A000u);
}

void sub_007C30FC(void) {
    /* ecx = ebp - 0x12C; tail 0x0040A000 */
    cd_ebp_lea(0x007C30FCu, -0x12C, 0x0040A000u);
}

void sub_007C3107(void) {
    /* ecx = ebp - 0x174; tail 0x0040A000 */
    cd_ebp_lea(0x007C3107u, -0x174, 0x0040A000u);
}

void sub_007C3112(void) {
    /* ecx = ebp - 0x12C; tail 0x0040A000 */
    cd_ebp_lea(0x007C3112u, -0x12C, 0x0040A000u);
}

void sub_007C311D(void) {
    /* ecx = ebp - 0x12C; tail 0x0040A000 */
    cd_ebp_lea(0x007C311Du, -0x12C, 0x0040A000u);
}

void sub_007C3128(void) {
    /* ecx = *(ebp - 0x190); tail 0x0040A000 */
    cd_ebp_load(0x007C3128u, -0x190, 0x0040A000u);
}

void sub_007C3133(void) {
    /* ecx = *(ebp - 0x194); tail 0x0040A000 */
    cd_ebp_load(0x007C3133u, -0x194, 0x0040A000u);
}

void sub_007C313E(void) {
    /* ecx = *(ebp - 0x194); tail 0x0040A000 */
    cd_ebp_load(0x007C313Eu, -0x194, 0x0040A000u);
}

void sub_007C3149(void) {
    /* ecx = *(ebp - 0x190); tail 0x0040A000 */
    cd_ebp_load(0x007C3149u, -0x190, 0x0040A000u);
}

void sub_007C3154(void) {
    /* GS cookies [edx - 0x1A0] and [edx - 0x8] from [edx + 0xC], eax += 0, vtable 0x0084C5A8, tail deleting destructor */
    cd_gs_cookie2(0x007C3154u, 0xC, -0x1A0, 0, -0x8, 0x0084C5A8u);
}

void sub_007C3180(void) {
    /* ecx = ebp + 0x8; tail 0x0040A000 */
    cd_ebp_lea(0x007C3180u, 0x8, 0x0040A000u);
}

void sub_007C3188(void) {
    /* ecx = ebp - 0x140; tail 0x0040A000 */
    cd_ebp_lea(0x007C3188u, -0x140, 0x0040A000u);
}

void sub_007C3193(void) {
    /* ecx = ebp - 0x128; tail 0x0040A000 */
    cd_ebp_lea(0x007C3193u, -0x128, 0x0040A000u);
}

void sub_007C319E(void) {
    /* ecx = *(ebp - 0x150); tail 0x0040A000 */
    cd_ebp_load(0x007C319Eu, -0x150, 0x0040A000u);
}

void sub_007C31A9(void) {
    /* ecx = *(ebp - 0x14C); tail 0x0040A000 */
    cd_ebp_load(0x007C31A9u, -0x14C, 0x0040A000u);
}

void sub_007C31B4(void) {
    /* ecx = *(ebp - 0x148); tail 0x0040A000 */
    cd_ebp_load(0x007C31B4u, -0x148, 0x0040A000u);
}

void sub_007C31BF(void) {
    /* ecx = *(ebp - 0x144); tail 0x0040A000 */
    cd_ebp_load(0x007C31BFu, -0x144, 0x0040A000u);
}

void sub_007C31CA(void) {
    /* ecx = *(ebp - 0x144); tail 0x0040A000 */
    cd_ebp_load(0x007C31CAu, -0x144, 0x0040A000u);
}

void sub_007C31D5(void) {
    /* ecx = *(ebp - 0x148); tail 0x0040A000 */
    cd_ebp_load(0x007C31D5u, -0x148, 0x0040A000u);
}

void sub_007C31E0(void) {
    /* ecx = *(ebp - 0x144); tail 0x0040A000 */
    cd_ebp_load(0x007C31E0u, -0x144, 0x0040A000u);
}

void sub_007C31EB(void) {
    /* ecx = *(ebp - 0x144); tail 0x0040A000 */
    cd_ebp_load(0x007C31EBu, -0x144, 0x0040A000u);
}

void sub_007C31F6(void) {
    /* ecx = *(ebp - 0x148); tail 0x0040A000 */
    cd_ebp_load(0x007C31F6u, -0x148, 0x0040A000u);
}

void sub_007C3201(void) {
    /* ecx = *(ebp - 0x14C); tail 0x0040A000 */
    cd_ebp_load(0x007C3201u, -0x14C, 0x0040A000u);
}

void sub_007C320C(void) {
    /* ecx = *(ebp - 0x150); tail 0x0040A000 */
    cd_ebp_load(0x007C320Cu, -0x150, 0x0040A000u);
}

void sub_007C3217(void) {
    /* GS cookies [edx - 0x15C] and [edx - 0x4] from [edx + 0xC], eax += 0, vtable 0x0084C630, tail deleting destructor */
    cd_gs_cookie2(0x007C3217u, 0xC, -0x15C, 0, -0x4, 0x0084C630u);
}

void sub_007C3240(void) {
    /* ecx = ebp + 0x8; tail 0x0040A000 */
    cd_ebp_lea(0x007C3240u, 0x8, 0x0040A000u);
}

void sub_007C3248(void) {
    /* ecx = ebp - 0x128; tail 0x0040A000 */
    cd_ebp_lea(0x007C3248u, -0x128, 0x0040A000u);
}

void sub_007C3253(void) {
    /* ecx = *(ebp - 0x144); tail 0x0040A000 */
    cd_ebp_load(0x007C3253u, -0x144, 0x0040A000u);
}

void sub_007C325E(void) {
    /* ecx = *(ebp - 0x13C); tail 0x0040A000 */
    cd_ebp_load(0x007C325Eu, -0x13C, 0x0040A000u);
}

void sub_007C3269(void) {
    /* ecx = *(ebp - 0x134); tail 0x0040A000 */
    cd_ebp_load(0x007C3269u, -0x134, 0x0040A000u);
}
