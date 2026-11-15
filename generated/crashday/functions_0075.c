#define RECOMP_GENERATED_CODE

#include "functions.h"
#include "crashday_thunks.h"

void sub_00782D68(void) {
    /* ecx = ebp - 0x28; tail 0x0040B330 */
    cd_ebp_lea(0x00782D68u, -0x28, 0x0040B330u);
}

void sub_00782D70(void) {
    /* ecx = ebp - 0x28; tail 0x0040B140 */
    cd_ebp_lea(0x00782D70u, -0x28, 0x0040B140u);
}

void sub_00782D78(void) {
    /* ecx = ebp - 0x28; tail 0x0040B330 */
    cd_ebp_lea(0x00782D78u, -0x28, 0x0040B330u);
}

void sub_00782D80(void) {
    /* ecx = ebp - 0x34; tail 0x0040B140 */
    cd_ebp_lea(0x00782D80u, -0x34, 0x0040B140u);
}

void sub_00782D88(void) {
    /* ecx = ebp - 0x34; tail 0x0040B330 */
    cd_ebp_lea(0x00782D88u, -0x34, 0x0040B330u);
}

void sub_00782D90(void) {
    /* ecx = ebp - 0x34; tail 0x0040B140 */
    cd_ebp_lea(0x00782D90u, -0x34, 0x0040B140u);
}

void sub_00782D98(void) {
    /* ecx = ebp - 0x34; tail 0x0040B330 */
    cd_ebp_lea(0x00782D98u, -0x34, 0x0040B330u);
}

void sub_00782DA0(void) {
    /* GS cookie [edx - 0x40] from [edx - 0x3C], vtable 0x00810070, tail deleting destructor */
    cd_gs_cookie(0x00782DA0u, -0x3C, -0x40, 0x00810070u);
}

void sub_00782DC0(void) {
    /* ecx = *(ebp + 0x8); tail 0x0040A000 */
    cd_ebp_load(0x00782DC0u, 0x8, 0x0040A000u);
}

void sub_00782DC8(void) {
    /* ecx = *(ebp - 0x10); tail 0x0040A000 */
    cd_ebp_load(0x00782DC8u, -0x10, 0x0040A000u);
}

void sub_00782DD0(void) {
    /* GS cookie [edx - 0x10] from [edx + 0xC], vtable 0x00810178, tail deleting destructor */
    cd_gs_cookie(0x00782DD0u, 0xC, -0x10, 0x00810178u);
}

void sub_00782DF0(void) {
    /* ecx = *(ebp - 0x40); tail 0x0040A000 */
    cd_ebp_load(0x00782DF0u, -0x40, 0x0040A000u);
}

void sub_00782DF8(void) {
    /* ecx = *(ebp - 0x3C); tail 0x0040A000 */
    cd_ebp_load(0x00782DF8u, -0x3C, 0x0040A000u);
}

void sub_00782E00(void) {
    /* GS cookie [edx - 0x74] from [edx + 0xC], vtable 0x008101AC, tail deleting destructor */
    cd_gs_cookie(0x00782E00u, 0xC, -0x74, 0x008101ACu);
}

void sub_00782E20(void) {
    uint32_t _cf = 0;
    int _df = 1;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    uint32_t _itail_tgt = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x00782E20u);

L_00782E20:
    eax = MEM32(ebp + (-0x14)); /* 0x00782E20: mov eax, dword ptr [ebp - 0x14] */
    PUSH32(esp, eax); /* 0x00782E23: push eax */
    RECOMP_ICALL(MEM32(0x7CC6A8)); /* 0x00782E24: call dword ptr [0x7cc6a8] */
    RECOMP_FLAGS_IN();
    ecx = POP32_VAL(esp); /* 0x00782E2A: pop ecx */
    RECOMP_FLAGS_OUT(); esp += 4; { RECOMP_REGS_OUT(); return; } /* 0x00782E2B: ret  */
    RECOMP_REGS_OUT();
}

void sub_00782E2C(void) {
    /* ecx = *(ebp - 0x20); tail 0x0040A000 */
    cd_ebp_load(0x00782E2Cu, -0x20, 0x0040A000u);
}

void sub_00782E34(void) {
    /* ecx = *(ebp - 0x24); tail 0x0040A000 */
    cd_ebp_load(0x00782E34u, -0x24, 0x0040A000u);
}

void sub_00782E3C(void) {
    /* GS cookie [edx - 0x2C] from [edx + 0xC], vtable 0x008101E0, tail deleting destructor */
    cd_gs_cookie(0x00782E3Cu, 0xC, -0x2C, 0x008101E0u);
}

void sub_00782E60(void) {
    /* ecx = *(ebp + 0x8); tail 0x0040A000 */
    cd_ebp_load(0x00782E60u, 0x8, 0x0040A000u);
}

void sub_00782E68(void) {
    /* ecx = *(ebp + 0x10); tail 0x0040A000 */
    cd_ebp_load(0x00782E68u, 0x10, 0x0040A000u);
}

void sub_00782E70(void) {
    /* GS cookie [edx - 0x20] from [edx + 0xC], vtable 0x0081021C, tail deleting destructor */
    cd_gs_cookie(0x00782E70u, 0xC, -0x20, 0x0081021Cu);
}

void sub_00782E90(void) {
    /* ecx = *(ebp + 0x8); tail 0x0040A000 */
    cd_ebp_load(0x00782E90u, 0x8, 0x0040A000u);
}

void sub_00782E98(void) {
    /* ecx = *(ebp - 0x14); tail 0x0040A000 */
    cd_ebp_load(0x00782E98u, -0x14, 0x0040A000u);
}

void sub_00782EA0(void) {
    /* ecx = *(ebp + 0x8); tail 0x0040A000 */
    cd_ebp_load(0x00782EA0u, 0x8, 0x0040A000u);
}

void sub_00782EA8(void) {
    /* ecx = *(ebp + 0xC); tail 0x0040A000 */
    cd_ebp_load(0x00782EA8u, 0xC, 0x0040A000u);
}

void sub_00782EB0(void) {
    /* ecx = *(ebp + 0x8); tail 0x0040A000 */
    cd_ebp_load(0x00782EB0u, 0x8, 0x0040A000u);
}

void sub_00782EB8(void) {
    /* ecx = *(ebp + 0xC); tail 0x0040A000 */
    cd_ebp_load(0x00782EB8u, 0xC, 0x0040A000u);
}

void sub_00782EC0(void) {
    /* ecx = *(ebp + 0x10); tail 0x0040A000 */
    cd_ebp_load(0x00782EC0u, 0x10, 0x0040A000u);
}

void sub_00782EC8(void) {
    /* ecx = *(ebp - 0x14); tail 0x0040A000 */
    cd_ebp_load(0x00782EC8u, -0x14, 0x0040A000u);
}

void sub_00782ED0(void) {
    /* GS cookie [edx - 0x18] from [edx + 0xC], vtable 0x00810250, tail deleting destructor */
    cd_gs_cookie(0x00782ED0u, 0xC, -0x18, 0x00810250u);
}

void sub_00782EF0(void) {
    /* ecx = *(ebp - 0x14); tail 0x0040A000 */
    cd_ebp_load(0x00782EF0u, -0x14, 0x0040A000u);
}

void sub_00782EF8(void) {
    /* ecx = *(ebp - 0x10); tail 0x0040A000 */
    cd_ebp_load(0x00782EF8u, -0x10, 0x0040A000u);
}

void sub_00782F00(void) {
    /* ecx = *(ebp - 0x14); tail 0x0040A000 */
    cd_ebp_load(0x00782F00u, -0x14, 0x0040A000u);
}

void sub_00782F08(void) {
    /* ecx = *(ebp - 0x10); tail 0x0040A000 */
    cd_ebp_load(0x00782F08u, -0x10, 0x0040A000u);
}

void sub_00782F10(void) {
    /* ecx = *(ebp - 0x14); tail 0x0040A000 */
    cd_ebp_load(0x00782F10u, -0x14, 0x0040A000u);
}

void sub_00782F18(void) {
    /* ecx = *(ebp - 0x10); tail 0x0040A000 */
    cd_ebp_load(0x00782F18u, -0x10, 0x0040A000u);
}

void sub_00782F20(void) {
    /* ecx = *(ebp + 0x8); tail 0x00420250 */
    cd_ebp_load(0x00782F20u, 0x8, 0x00420250u);
}

void sub_00782F28(void) {
    /* ecx = *(ebp - 0x18); tail 0x00420250 */
    cd_ebp_load(0x00782F28u, -0x18, 0x00420250u);
}

void sub_00782F30(void) {
    /* GS cookie [edx - 0x20] from [edx + 0xC], vtable 0x008102B8, tail deleting destructor */
    cd_gs_cookie(0x00782F30u, 0xC, -0x20, 0x008102B8u);
}

void sub_00782F50(void) {
    /* ecx = *(ebp + 0x8); tail 0x0040A000 */
    cd_ebp_load(0x00782F50u, 0x8, 0x0040A000u);
}

void sub_00782F58(void) {
    /* ecx = *(ebp - 0x10); tail 0x0040A000 */
    cd_ebp_load(0x00782F58u, -0x10, 0x0040A000u);
}

void sub_00782F60(void) {
    /* ecx = *(ebp + 0x8); tail 0x0040A000 */
    cd_ebp_load(0x00782F60u, 0x8, 0x0040A000u);
}

void sub_00782F68(void) {
    /* ecx = *(ebp - 0x10); tail 0x0040A000 */
    cd_ebp_load(0x00782F68u, -0x10, 0x0040A000u);
}

void sub_00782F70(void) {
    /* GS cookie [edx - 0x10] from [edx + 0xC], vtable 0x00810320, tail deleting destructor */
    cd_gs_cookie(0x00782F70u, 0xC, -0x10, 0x00810320u);
}

void sub_00782F90(void) {
    /* ecx = *(ebp - 0x10); tail 0x0040A000 */
    cd_ebp_load(0x00782F90u, -0x10, 0x0040A000u);
}

void sub_00782F98(void) {
    /* ecx = *(ebp - 0x14); tail 0x0040A000 */
    cd_ebp_load(0x00782F98u, -0x14, 0x0040A000u);
}

void sub_00782FA0(void) {
    /* ecx = *(ebp - 0x14); tail 0x0040A000 */
    cd_ebp_load(0x00782FA0u, -0x14, 0x0040A000u);
}

void sub_00782FA8(void) {
    /* ecx = *(ebp - 0x10); tail 0x0040A000 */
    cd_ebp_load(0x00782FA8u, -0x10, 0x0040A000u);
}

void sub_00782FB0(void) {
    /* GS cookie [edx - 0x18] from [edx + 0xC], vtable 0x00810364, tail deleting destructor */
    cd_gs_cookie(0x00782FB0u, 0xC, -0x18, 0x00810364u);
}

void sub_00782FD0(void) {
    /* GS cookie [edx - 0x9C] from [edx + 0xC], vtable 0x008103A8, tail deleting destructor */
    cd_gs_cookie(0x00782FD0u, 0xC, -0x9C, 0x008103A8u);
}

void sub_00782FF0(void) {
    /* ecx = *(ebp - 0x10); tail 0x0040A000 */
    cd_ebp_load(0x00782FF0u, -0x10, 0x0040A000u);
}

void sub_00782FF8(void) {
    /* ecx = *(ebp - 0x14); tail 0x0040A000 */
    cd_ebp_load(0x00782FF8u, -0x14, 0x0040A000u);
}

void sub_00783000(void) {
    /* GS cookie [edx - 0x1C] from [edx + 0xC], vtable 0x008103DC, tail deleting destructor */
    cd_gs_cookie(0x00783000u, 0xC, -0x1C, 0x008103DCu);
}

void sub_00783020(void) {
    /* ecx = *(ebp + 0x8); tail 0x0040A000 */
    cd_ebp_load(0x00783020u, 0x8, 0x0040A000u);
}

void sub_00783028(void) {
    /* ecx = *(ebp - 0x14); tail 0x0040A000 */
    cd_ebp_load(0x00783028u, -0x14, 0x0040A000u);
}

void sub_00783030(void) {
    /* GS cookie [edx - 0x14] from [edx + 0xC], vtable 0x00810410, tail deleting destructor */
    cd_gs_cookie(0x00783030u, 0xC, -0x14, 0x00810410u);
}

void sub_00783050(void) {
    /* ecx = *(ebp - 0x10); tail 0x0040A000 */
    cd_ebp_load(0x00783050u, -0x10, 0x0040A000u);
}

void sub_00783058(void) {
    /* ecx = *(ebp - 0x14); tail 0x0040A000 */
    cd_ebp_load(0x00783058u, -0x14, 0x0040A000u);
}

void sub_00783060(void) {
    /* ecx = *(ebp + 0x8); tail 0x0040A000 */
    cd_ebp_load(0x00783060u, 0x8, 0x0040A000u);
}

void sub_00783068(void) {
    /* ecx = *(ebp - 0x14); tail 0x0040A000 */
    cd_ebp_load(0x00783068u, -0x14, 0x0040A000u);
}

void sub_00783070(void) {
    /* GS cookie [edx - 0x18] from [edx + 0xC], vtable 0x00810444, tail deleting destructor */
    cd_gs_cookie(0x00783070u, 0xC, -0x18, 0x00810444u);
}

void sub_00783090(void) {
    /* ecx = *(ebp - 0x10); tail 0x0040A000 */
    cd_ebp_load(0x00783090u, -0x10, 0x0040A000u);
}

void sub_00783098(void) {
    /* ecx = *(ebp - 0x10); tail 0x0040A000 */
    cd_ebp_load(0x00783098u, -0x10, 0x0040A000u);
}

void sub_007830A0(void) {
    /* ecx = *(ebp - 0x10); tail 0x0040A000 */
    cd_ebp_load(0x007830A0u, -0x10, 0x0040A000u);
}

void sub_007830A8(void) {
    /* ecx = *(ebp - 0x18); tail 0x0040A000 */
    cd_ebp_load(0x007830A8u, -0x18, 0x0040A000u);
}

void sub_007830B0(void) {
    /* ecx = *(ebp - 0x18); tail 0x0040A000 */
    cd_ebp_load(0x007830B0u, -0x18, 0x0040A000u);
}

void sub_007830B8(void) {
    /* ecx = *(ebp - 0x10); tail 0x0040A000 */
    cd_ebp_load(0x007830B8u, -0x10, 0x0040A000u);
}

void sub_007830C0(void) {
    /* GS cookie [edx - 0x1C] from [edx + 0xC], vtable 0x00810488, tail deleting destructor */
    cd_gs_cookie(0x007830C0u, 0xC, -0x1C, 0x00810488u);
}

void sub_007830E0(void) {
    /* ecx = ebp + 0x8; tail 0x0040A000 */
    cd_ebp_lea(0x007830E0u, 0x8, 0x0040A000u);
}

void sub_007830E8(void) {
    /* GS cookie [edx - 0x14] from [edx + 0xC], vtable 0x008104DC, tail deleting destructor */
    cd_gs_cookie(0x007830E8u, 0xC, -0x14, 0x008104DCu);
}

void sub_00783110(void) {
    /* ecx = ebp + 0x8; tail 0x0040A000 */
    cd_ebp_lea(0x00783110u, 0x8, 0x0040A000u);
}

void sub_00783118(void) {
    /* ecx = *(ebp - 0x10); tail 0x0040A000 */
    cd_ebp_load(0x00783118u, -0x10, 0x0040A000u);
}

void sub_00783120(void) {
    /* ecx = *(ebp - 0x14); tail 0x0040A000 */
    cd_ebp_load(0x00783120u, -0x14, 0x0040A000u);
}

void sub_00783128(void) {
    /* ecx = *(ebp - 0x18); tail 0x0040A000 */
    cd_ebp_load(0x00783128u, -0x18, 0x0040A000u);
}

void sub_00783130(void) {
    /* ecx = *(ebp - 0x1C); tail 0x0040A000 */
    cd_ebp_load(0x00783130u, -0x1C, 0x0040A000u);
}

void sub_00783138(void) {
    /* GS cookie [edx - 0x1C] from [edx + 0xC], vtable 0x00810508, tail deleting destructor */
    cd_gs_cookie(0x00783138u, 0xC, -0x1C, 0x00810508u);
}

void sub_00783160(void) {
    /* ecx = ebp + 0x8; tail 0x0040A000 */
    cd_ebp_lea(0x00783160u, 0x8, 0x0040A000u);
}

void sub_00783168(void) {
    /* ecx = *(ebp - 0x10); tail 0x0040A000 */
    cd_ebp_load(0x00783168u, -0x10, 0x0040A000u);
}

void sub_00783170(void) {
    /* ecx = *(ebp - 0x14); tail 0x0040A000 */
    cd_ebp_load(0x00783170u, -0x14, 0x0040A000u);
}

void sub_00783178(void) {
    /* ecx = *(ebp - 0x18); tail 0x0040A000 */
    cd_ebp_load(0x00783178u, -0x18, 0x0040A000u);
}

void sub_00783180(void) {
    /* ecx = *(ebp - 0x1C); tail 0x0040A000 */
    cd_ebp_load(0x00783180u, -0x1C, 0x0040A000u);
}

void sub_00783188(void) {
    /* GS cookie [edx - 0x24] from [edx + 0xC], vtable 0x00810554, tail deleting destructor */
    cd_gs_cookie(0x00783188u, 0xC, -0x24, 0x00810554u);
}

void sub_007831B0(void) {
    /* ecx = *(ebp + 0x8); tail 0x004243C0 */
    cd_ebp_load(0x007831B0u, 0x8, 0x004243C0u);
}

void sub_007831B8(void) {
    /* GS cookie [edx - 0x10] from [edx + 0xC], vtable 0x008105A0, tail deleting destructor */
    cd_gs_cookie(0x007831B8u, 0xC, -0x10, 0x008105A0u);
}

void sub_007831E0(void) {
    /* ecx = *(ebp + 0x8); tail 0x004243D0 */
    cd_ebp_load(0x007831E0u, 0x8, 0x004243D0u);
}

void sub_007831E8(void) {
    /* GS cookie [edx - 0x10] from [edx + 0xC], vtable 0x008105CC, tail deleting destructor */
    cd_gs_cookie(0x007831E8u, 0xC, -0x10, 0x008105CCu);
}

void sub_00783210(void) {
    /* ecx = *(ebp - 0x18); tail 0x0040A000 */
    cd_ebp_load(0x00783210u, -0x18, 0x0040A000u);
}

void sub_00783218(void) {
    /* ecx = *(ebp - 0x14); tail 0x0040A000 */
    cd_ebp_load(0x00783218u, -0x14, 0x0040A000u);
}

void sub_00783220(void) {
    /* GS cookie [edx - 0x20] from [edx + 0xC], vtable 0x008105F8, tail deleting destructor */
    cd_gs_cookie(0x00783220u, 0xC, -0x20, 0x008105F8u);
}

void sub_00783240(void) {
    /* ecx = *(ebp - 0x10); tail 0x0040A000 */
    cd_ebp_load(0x00783240u, -0x10, 0x0040A000u);
}

void sub_00783248(void) {
    /* ecx = *(ebp - 0x14); tail 0x0040A000 */
    cd_ebp_load(0x00783248u, -0x14, 0x0040A000u);
}

void sub_00783250(void) {
    /* ecx = *(ebp - 0x18); tail 0x0040A000 */
    cd_ebp_load(0x00783250u, -0x18, 0x0040A000u);
}

void sub_00783258(void) {
    /* ecx = *(ebp - 0x18); tail 0x0040A000 */
    cd_ebp_load(0x00783258u, -0x18, 0x0040A000u);
}

void sub_00783260(void) {
    /* ecx = *(ebp - 0x14); tail 0x0040A000 */
    cd_ebp_load(0x00783260u, -0x14, 0x0040A000u);
}

void sub_00783268(void) {
    /* GS cookie [edx - 0x1C] from [edx + 0xC], vtable 0x0081062C, tail deleting destructor */
    cd_gs_cookie(0x00783268u, 0xC, -0x1C, 0x0081062Cu);
}

void sub_00783290(void) {
    /* ecx = *(ebp - 0xAC); tail 0x0040A000 */
    cd_ebp_load(0x00783290u, -0xAC, 0x0040A000u);
}

void sub_0078329B(void) {
    /* ecx = *(ebp - 0xA8); tail 0x0040A000 */
    cd_ebp_load(0x0078329Bu, -0xA8, 0x0040A000u);
}

void sub_007832A6(void) {
    /* GS cookies [edx - 0xB0] and [edx - 0x8] from [edx + 0xC], eax += 0, vtable 0x00810678, tail deleting destructor */
    cd_gs_cookie2(0x007832A6u, 0xC, -0xB0, 0, -0x8, 0x00810678u);
}

void sub_007832D0(void) {
    /* ecx = 0x00864C10; tail 0x0040A000 */
    cd_ecx_set(0x007832D0u, 0x00864C10u, 0x0040A000u);
}

void sub_007832DA(void) {
    /* ecx = 0x00864C28; tail 0x0040A000 */
    cd_ecx_set(0x007832DAu, 0x00864C28u, 0x0040A000u);
}
