#define RECOMP_GENERATED_CODE

#include "functions.h"
#include "crashday_thunks.h"

void sub_007BF460(void) {
    uint32_t _cf = 0;
    int _df = 1;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    uint32_t _itail_tgt = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x007BF460u);

L_007BF460:
    eax = MEM32(ebp + (-0xB8)); /* 0x007BF460: mov eax, dword ptr [ebp - 0xb8] */
    _flag_a = (uint32_t)(eax); _flag_b = (uint32_t)(1);
    eax = eax & 1; /* 0x007BF466: and eax, 1 */
    _cf = 0;
    _flag_k = FK_TEST;
    if (TEST_Z(_flag_a, _flag_b)) goto L_007BF47E; /* 0x007BF469: je 0x7bf47e */
L_007BF46F:
    _flag_a = (uint32_t)(MEM32(ebp + (-0xB8))); _flag_b = (uint32_t)(0xFFFFFFFEu);
    MEM32(ebp + (-0xB8)) = MEM32(ebp + (-0xB8)) & 0xFFFFFFFEu; /* 0x007BF46F: and dword ptr [ebp - 0xb8], 0xfffffffe */
    _cf = 0;
    _flag_k = FK_TEST;
    ecx = ebp + (-0x2C); /* 0x007BF476: lea ecx, [ebp - 0x2c] */
    goto L_0040A000; /* 0x007BF479: jmp 0x40a000 */
L_007BF47E:
    RECOMP_FLAGS_OUT(); esp += 4; { RECOMP_REGS_OUT(); return; } /* 0x007BF47E: ret  */
    L_0040A000: RECOMP_ITAIL(0x0040A000u); { RECOMP_REGS_OUT(); return; }
    RECOMP_REGS_OUT();
}

void sub_007BF47F(void) {
    /* ecx = ebp - 0x74; tail 0x0040A000 */
    cd_ebp_lea(0x007BF47Fu, -0x74, 0x0040A000u);
}

void sub_007BF487(void) {
    /* ecx = ebp - 0x8C; tail 0x0040A000 */
    cd_ebp_lea(0x007BF487u, -0x8C, 0x0040A000u);
}

void sub_007BF492(void) {
    /* ecx = ebp - 0x5C; tail 0x0040A000 */
    cd_ebp_lea(0x007BF492u, -0x5C, 0x0040A000u);
}

void sub_007BF49A(void) {
    /* ecx = ebp - 0x2C; tail 0x0040A000 */
    cd_ebp_lea(0x007BF49Au, -0x2C, 0x0040A000u);
}

void sub_007BF4A2(void) {
    /* ecx = ebp - 0x5C; tail 0x0040A000 */
    cd_ebp_lea(0x007BF4A2u, -0x5C, 0x0040A000u);
}

void sub_007BF4AA(void) {
    /* ecx = ebp - 0x44; tail 0x0040A000 */
    cd_ebp_lea(0x007BF4AAu, -0x44, 0x0040A000u);
}

void sub_007BF4B2(void) {
    /* ecx = ebp - 0x5C; tail 0x0040A000 */
    cd_ebp_lea(0x007BF4B2u, -0x5C, 0x0040A000u);
}

void sub_007BF4BA(void) {
    /* ecx = ebp - 0x8C; tail 0x0040A000 */
    cd_ebp_lea(0x007BF4BAu, -0x8C, 0x0040A000u);
}

void sub_007BF4C5(void) {
    /* ecx = ebp - 0x74; tail 0x0040A000 */
    cd_ebp_lea(0x007BF4C5u, -0x74, 0x0040A000u);
}

void sub_007BF4CD(void) {
    /* ecx = ebp - 0x5C; tail 0x0040A000 */
    cd_ebp_lea(0x007BF4CDu, -0x5C, 0x0040A000u);
}

void sub_007BF4D5(void) {
    /* ecx = ebp - 0x2C; tail 0x0040A000 */
    cd_ebp_lea(0x007BF4D5u, -0x2C, 0x0040A000u);
}

void sub_007BF4DD(void) {
    /* ecx = ebp - 0x44; tail 0x0040A000 */
    cd_ebp_lea(0x007BF4DDu, -0x44, 0x0040A000u);
}

void sub_007BF4E5(void) {
    /* ecx = ebp - 0xA4; tail 0x0040A000 */
    cd_ebp_lea(0x007BF4E5u, -0xA4, 0x0040A000u);
}

void sub_007BF4F0(void) {
    /* GS cookies [edx - 0xC8] and [edx - 0x8] from [edx + 0xC], eax += 0, vtable 0x00848D48, tail deleting destructor */
    cd_gs_cookie2(0x007BF4F0u, 0xC, -0xC8, 0, -0x8, 0x00848D48u);
}

void sub_007BF520(void) {
    /* ecx = ebp - 0x74; tail 0x0040A000 */
    cd_ebp_lea(0x007BF520u, -0x74, 0x0040A000u);
}

void sub_007BF528(void) {
    /* ecx = ebp - 0x8C; tail 0x0040A000 */
    cd_ebp_lea(0x007BF528u, -0x8C, 0x0040A000u);
}

void sub_007BF533(void) {
    /* ecx = *(ebp - 0xA0); tail 0x0040A000 */
    cd_ebp_load(0x007BF533u, -0xA0, 0x0040A000u);
}

void sub_007BF53E(void) {
    /* ecx = ebp - 0x2C; tail 0x0040A000 */
    cd_ebp_lea(0x007BF53Eu, -0x2C, 0x0040A000u);
}

void sub_007BF546(void) {
    /* ecx = *(ebp - 0xA0); tail 0x0040A000 */
    cd_ebp_load(0x007BF546u, -0xA0, 0x0040A000u);
}

void sub_007BF551(void) {
    /* ecx = ebp - 0x8C; tail 0x0040A000 */
    cd_ebp_lea(0x007BF551u, -0x8C, 0x0040A000u);
}

void sub_007BF55C(void) {
    /* ecx = ebp - 0x74; tail 0x0040A000 */
    cd_ebp_lea(0x007BF55Cu, -0x74, 0x0040A000u);
}

void sub_007BF564(void) {
    /* ecx = *(ebp - 0xA0); tail 0x0040A000 */
    cd_ebp_load(0x007BF564u, -0xA0, 0x0040A000u);
}

void sub_007BF56F(void) {
    /* ecx = ebp - 0x44; tail 0x0040A000 */
    cd_ebp_lea(0x007BF56Fu, -0x44, 0x0040A000u);
}

void sub_007BF577(void) {
    /* ecx = ebp - 0x5C; tail 0x0040A000 */
    cd_ebp_lea(0x007BF577u, -0x5C, 0x0040A000u);
}

void sub_007BF57F(void) {
    /* ecx = *(ebp - 0xA0); tail 0x0040A000 */
    cd_ebp_load(0x007BF57Fu, -0xA0, 0x0040A000u);
}

void sub_007BF58A(void) {
    /* GS cookies [edx - 0xB0] and [edx - 0x8] from [edx - 0xAC], eax += 0xC, vtable 0x00848DE0, tail deleting destructor */
    cd_gs_cookie2(0x007BF58Au, -0xAC, -0xB0, 0xC, -0x8, 0x00848DE0u);
}

void sub_007BF5C0(void) {
    /* ecx = ebp + 0xC; tail 0x005F3D00 */
    cd_ebp_lea(0x007BF5C0u, 0xC, 0x005F3D00u);
}

void sub_007BF5C8(void) {
    uint32_t _cf = 0;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x007BF5C8u);
    ecx = MEM32(ebp + (-0x14)); /* 0x007BF5C8: mov ecx, dword ptr [ebp - 0x14] */
    _flag_a = (uint32_t)(ecx); _flag_b = (uint32_t)(0x14u);
    _cf = (uint32_t)((uint32_t)(_flag_a + _flag_b) < (uint32_t)_flag_a);
    ecx = ecx + 0x14u; /* 0x007BF5CB: add ecx, 0x14 */
    _flag_k = FK_ADD;
    RECOMP_ITAIL(0x00419790u); { RECOMP_REGS_OUT(); return; }
}

void sub_007BF5D3(void) {
    /* ecx = *(ebp - 0x10); tail 0x005F3D00 */
    cd_ebp_load(0x007BF5D3u, -0x10, 0x005F3D00u);
}

void sub_007BF5DB(void) {
    uint32_t _cf = 0;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x007BF5DBu);
    ecx = MEM32(ebp + (-0x14)); /* 0x007BF5DB: mov ecx, dword ptr [ebp - 0x14] */
    _flag_a = (uint32_t)(ecx); _flag_b = (uint32_t)(0x14u);
    _cf = (uint32_t)((uint32_t)(_flag_a + _flag_b) < (uint32_t)_flag_a);
    ecx = ecx + 0x14u; /* 0x007BF5DE: add ecx, 0x14 */
    _flag_k = FK_ADD;
    RECOMP_ITAIL(0x00419790u); { RECOMP_REGS_OUT(); return; }
}

void sub_007BF5E6(void) {
    /* ecx = *(ebp + 0x8); tail 0x005F3D00 */
    cd_ebp_load(0x007BF5E6u, 0x8, 0x005F3D00u);
}

void sub_007BF5EE(void) {
    uint32_t _cf = 0;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x007BF5EEu);
    ecx = MEM32(ebp + (-0x14)); /* 0x007BF5EE: mov ecx, dword ptr [ebp - 0x14] */
    _flag_a = (uint32_t)(ecx); _flag_b = (uint32_t)(0x14u);
    _cf = (uint32_t)((uint32_t)(_flag_a + _flag_b) < (uint32_t)_flag_a);
    ecx = ecx + 0x14u; /* 0x007BF5F1: add ecx, 0x14 */
    _flag_k = FK_ADD;
    RECOMP_ITAIL(0x00419790u); { RECOMP_REGS_OUT(); return; }
}

void sub_007BF5F9(void) {
    /* ecx = *(ebp + 0x8); tail 0x005F3D00 */
    cd_ebp_load(0x007BF5F9u, 0x8, 0x005F3D00u);
}

void sub_007BF601(void) {
    uint32_t _cf = 0;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x007BF601u);
    ecx = MEM32(ebp + (-0x14)); /* 0x007BF601: mov ecx, dword ptr [ebp - 0x14] */
    _flag_a = (uint32_t)(ecx); _flag_b = (uint32_t)(0x14u);
    _cf = (uint32_t)((uint32_t)(_flag_a + _flag_b) < (uint32_t)_flag_a);
    ecx = ecx + 0x14u; /* 0x007BF604: add ecx, 0x14 */
    _flag_k = FK_ADD;
    RECOMP_ITAIL(0x00419790u); { RECOMP_REGS_OUT(); return; }
}

void sub_007BF60C(void) {
    /* ecx = *(ebp + 0x8); tail 0x005F3D00 */
    cd_ebp_load(0x007BF60Cu, 0x8, 0x005F3D00u);
}

void sub_007BF614(void) {
    uint32_t _cf = 0;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x007BF614u);
    ecx = MEM32(ebp + (-0x14)); /* 0x007BF614: mov ecx, dword ptr [ebp - 0x14] */
    _flag_a = (uint32_t)(ecx); _flag_b = (uint32_t)(0x14u);
    _cf = (uint32_t)((uint32_t)(_flag_a + _flag_b) < (uint32_t)_flag_a);
    ecx = ecx + 0x14u; /* 0x007BF617: add ecx, 0x14 */
    _flag_k = FK_ADD;
    RECOMP_ITAIL(0x00419790u); { RECOMP_REGS_OUT(); return; }
}

void sub_007BF61F(void) {
    /* ecx = *(ebp + 0x8); tail 0x005F3D00 */
    cd_ebp_load(0x007BF61Fu, 0x8, 0x005F3D00u);
}

void sub_007BF627(void) {
    uint32_t _cf = 0;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x007BF627u);
    ecx = MEM32(ebp + (-0x14)); /* 0x007BF627: mov ecx, dword ptr [ebp - 0x14] */
    _flag_a = (uint32_t)(ecx); _flag_b = (uint32_t)(0x14u);
    _cf = (uint32_t)((uint32_t)(_flag_a + _flag_b) < (uint32_t)_flag_a);
    ecx = ecx + 0x14u; /* 0x007BF62A: add ecx, 0x14 */
    _flag_k = FK_ADD;
    RECOMP_ITAIL(0x00419790u); { RECOMP_REGS_OUT(); return; }
}

void sub_007BF632(void) {
    /* ecx = *(ebp + 0x8); tail 0x005F3D00 */
    cd_ebp_load(0x007BF632u, 0x8, 0x005F3D00u);
}

void sub_007BF63A(void) {
    /* ecx = ebp + 0x20; tail 0x00419790 */
    cd_ebp_lea(0x007BF63Au, 0x20, 0x00419790u);
}

void sub_007BF642(void) {
    /* GS cookie [edx - 0x14] from [edx + 0xC], vtable 0x00848EE0, tail deleting destructor */
    cd_gs_cookie(0x007BF642u, 0xC, -0x14, 0x00848EE0u);
}

void sub_007BF660(void) {
    /* ecx = ebp + 0xC; tail 0x005F3D00 */
    cd_ebp_lea(0x007BF660u, 0xC, 0x005F3D00u);
}

void sub_007BF668(void) {
    /* ecx = ebp + 0x20; tail 0x00419790 */
    cd_ebp_lea(0x007BF668u, 0x20, 0x00419790u);
}

void sub_007BF670(void) {
    /* GS cookie [edx - 0x2C] from [edx + 0xC], vtable 0x00848F78, tail deleting destructor */
    cd_gs_cookie(0x007BF670u, 0xC, -0x2C, 0x00848F78u);
}

void sub_007BF690(void) {
    /* ecx = ebp + 0xC; tail 0x005F3D00 */
    cd_ebp_lea(0x007BF690u, 0xC, 0x005F3D00u);
}

void sub_007BF698(void) {
    /* ecx = ebp - 0xFC; tail 0x005DBAA0 */
    cd_ebp_lea(0x007BF698u, -0xFC, 0x005DBAA0u);
}

void sub_007BF6A3(void) {
    /* ecx = ebp - 0x100; tail 0x005D6DF0 */
    cd_ebp_lea(0x007BF6A3u, -0x100, 0x005D6DF0u);
}

void sub_007BF6AE(void) {
    /* ecx = ebp - 0xE8; tail 0x005DD3E0 */
    cd_ebp_lea(0x007BF6AEu, -0xE8, 0x005DD3E0u);
}

void sub_007BF6B9(void) {
    /* ecx = ebp + 0x20; tail 0x00419790 */
    cd_ebp_lea(0x007BF6B9u, 0x20, 0x00419790u);
}

void sub_007BF6C1(void) {
    /* GS cookies [edx - 0x114] and [edx - 0x4] from [edx + 0xC], eax += 0, vtable 0x00848FF0, tail deleting destructor */
    cd_gs_cookie2(0x007BF6C1u, 0xC, -0x114, 0, -0x4, 0x00848FF0u);
}

void sub_007BF6F0(void) {
    uint32_t _cf = 0;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x007BF6F0u);
    ecx = MEM32(ebp + (-0x10)); /* 0x007BF6F0: mov ecx, dword ptr [ebp - 0x10] */
    _flag_a = (uint32_t)(ecx); _flag_b = (uint32_t)(0xCCu);
    _cf = (uint32_t)((uint32_t)(_flag_a + _flag_b) < (uint32_t)_flag_a);
    ecx = ecx + 0xCCu; /* 0x007BF6F3: add ecx, 0xcc */
    _flag_k = FK_ADD;
    RECOMP_ITAIL(0x00419790u); { RECOMP_REGS_OUT(); return; }
}

void sub_007BF6FE(void) {
    /* GS cookie [edx - 0x8] from [edx + 0xC], vtable 0x0084903C, tail deleting destructor */
    cd_gs_cookie(0x007BF6FEu, 0xC, -0x8, 0x0084903Cu);
}

void sub_007BF720(void) {
    /* ecx = ebp + 0xC; tail 0x005F3D00 */
    cd_ebp_lea(0x007BF720u, 0xC, 0x005F3D00u);
}

void sub_007BF728(void) {
    /* ecx = ebp - 0x100; tail 0x005DBAA0 */
    cd_ebp_lea(0x007BF728u, -0x100, 0x005DBAA0u);
}

void sub_007BF733(void) {
    /* ecx = ebp - 0x104; tail 0x005D6DF0 */
    cd_ebp_lea(0x007BF733u, -0x104, 0x005D6DF0u);
}

void sub_007BF73E(void) {
    /* ecx = ebp - 0xE8; tail 0x005DD3E0 */
    cd_ebp_lea(0x007BF73Eu, -0xE8, 0x005DD3E0u);
}

void sub_007BF749(void) {
    /* ecx = *(ebp - 0xF0); tail 0x0040A000 */
    cd_ebp_load(0x007BF749u, -0xF0, 0x0040A000u);
}

void sub_007BF754(void) {
    /* ecx = *(ebp - 0xEC); tail 0x0040A000 */
    cd_ebp_load(0x007BF754u, -0xEC, 0x0040A000u);
}

void sub_007BF75F(void) {
    /* ecx = ebp - 0x1C; tail 0x00419790 */
    cd_ebp_lea(0x007BF75Fu, -0x1C, 0x00419790u);
}

void sub_007BF767(void) {
    /* ecx = ebp - 0x1C; tail 0x00419790 */
    cd_ebp_lea(0x007BF767u, -0x1C, 0x00419790u);
}

void sub_007BF76F(void) {
    /* ecx = ebp - 0x1C; tail 0x00419790 */
    cd_ebp_lea(0x007BF76Fu, -0x1C, 0x00419790u);
}

void sub_007BF777(void) {
    /* ecx = ebp - 0x100; tail 0x005DBAA0 */
    cd_ebp_lea(0x007BF777u, -0x100, 0x005DBAA0u);
}

void sub_007BF782(void) {
    /* ecx = ebp + 0x20; tail 0x00419790 */
    cd_ebp_lea(0x007BF782u, 0x20, 0x00419790u);
}

void sub_007BF78A(void) {
    /* GS cookies [edx - 0x20C] and [edx - 0x4] from [edx + 0xC], eax += 0, vtable 0x00849068, tail deleting destructor */
    cd_gs_cookie2(0x007BF78Au, 0xC, -0x20C, 0, -0x4, 0x00849068u);
}

void sub_007BF7C0(void) {
    /* ecx = ebp - 0xEC; tail 0x005DD3E0 */
    cd_ebp_lea(0x007BF7C0u, -0xEC, 0x005DD3E0u);
}

void sub_007BF7CB(void) {
    /* ecx = ebp - 0x20; tail 0x00419790 */
    cd_ebp_lea(0x007BF7CBu, -0x20, 0x00419790u);
}

void sub_007BF7D3(void) {
    /* GS cookies [edx - 0x150] and [edx - 0x8] from [edx + 0xC], eax += 0, vtable 0x00849118, tail deleting destructor */
    cd_gs_cookie2(0x007BF7D3u, 0xC, -0x150, 0, -0x8, 0x00849118u);
}

void sub_007BF800(void) {
    /* ecx = ebp - 0xF0; tail 0x005DD3E0 */
    cd_ebp_lea(0x007BF800u, -0xF0, 0x005DD3E0u);
}

void sub_007BF80B(void) {
    /* ecx = ebp - 0x24; tail 0x00419790 */
    cd_ebp_lea(0x007BF80Bu, -0x24, 0x00419790u);
}

void sub_007BF813(void) {
    /* GS cookies [edx - 0x198] and [edx - 0x8] from [edx - 0x194], eax += 0xC, vtable 0x008491F0, tail deleting destructor */
    cd_gs_cookie2(0x007BF813u, -0x194, -0x198, 0xC, -0x8, 0x008491F0u);
}

void sub_007BF850(void) {
    /* ecx = ebp - 0xEC; tail 0x005DD3E0 */
    cd_ebp_lea(0x007BF850u, -0xEC, 0x005DD3E0u);
}

void sub_007BF85B(void) {
    /* ecx = *(ebp - 0xF8); tail 0x0040A000 */
    cd_ebp_load(0x007BF85Bu, -0xF8, 0x0040A000u);
}

void sub_007BF866(void) {
    /* ecx = *(ebp - 0xFC); tail 0x0040A000 */
    cd_ebp_load(0x007BF866u, -0xFC, 0x0040A000u);
}

void sub_007BF871(void) {
    /* ecx = ebp - 0x20; tail 0x00419790 */
    cd_ebp_lea(0x007BF871u, -0x20, 0x00419790u);
}

void sub_007BF879(void) {
    /* GS cookies [edx - 0x100] and [edx - 0x8] from [edx + 0xC], eax += 0, vtable 0x008492B8, tail deleting destructor */
    cd_gs_cookie2(0x007BF879u, 0xC, -0x100, 0, -0x8, 0x008492B8u);
}

void sub_007BF8B0(void) {
    /* ecx = *(ebp - 0x170); tail 0x0040A000 */
    cd_ebp_load(0x007BF8B0u, -0x170, 0x0040A000u);
}

void sub_007BF8BB(void) {
    /* ecx = *(ebp - 0x94); tail 0x0040A000 */
    cd_ebp_load(0x007BF8BBu, -0x94, 0x0040A000u);
}

void sub_007BF8C6(void) {
    /* GS cookies [edx - 0x1B8] and [edx - 0x8] from [edx - 0x1B4], eax += 0x8, vtable 0x008492FC, tail deleting destructor */
    cd_gs_cookie2(0x007BF8C6u, -0x1B4, -0x1B8, 0x8, -0x8, 0x008492FCu);
}

void sub_007BF900(void) {
    /* ecx = ebp - 0x1C; tail 0x00419790 */
    cd_ebp_lea(0x007BF900u, -0x1C, 0x00419790u);
}

void sub_007BF908(void) {
    /* ecx = ebp - 0x30; tail 0x005F3D00 */
    cd_ebp_lea(0x007BF908u, -0x30, 0x005F3D00u);
}

void sub_007BF910(void) {
    /* ecx = *(ebp - 0x64); tail 0x0040A000 */
    cd_ebp_load(0x007BF910u, -0x64, 0x0040A000u);
}

void sub_007BF918(void) {
    /* ecx = *(ebp - 0x6C); tail 0x0040A000 */
    cd_ebp_load(0x007BF918u, -0x6C, 0x0040A000u);
}

void sub_007BF920(void) {
    /* ecx = *(ebp - 0x6C); tail 0x0040A000 */
    cd_ebp_load(0x007BF920u, -0x6C, 0x0040A000u);
}

void sub_007BF928(void) {
    /* ecx = *(ebp - 0x70); tail 0x0040A000 */
    cd_ebp_load(0x007BF928u, -0x70, 0x0040A000u);
}

void sub_007BF930(void) {
    /* ecx = *(ebp - 0x64); tail 0x0040A000 */
    cd_ebp_load(0x007BF930u, -0x64, 0x0040A000u);
}

void sub_007BF938(void) {
    /* ecx = *(ebp - 0x6C); tail 0x0040A000 */
    cd_ebp_load(0x007BF938u, -0x6C, 0x0040A000u);
}

void sub_007BF940(void) {
    /* ecx = ebp - 0x1C; tail 0x00419790 */
    cd_ebp_lea(0x007BF940u, -0x1C, 0x00419790u);
}

void sub_007BF948(void) {
    /* GS cookie [edx - 0x80] from [edx - 0x7C], vtable 0x00849330, tail deleting destructor */
    cd_gs_cookie(0x007BF948u, -0x7C, -0x80, 0x00849330u);
}

void sub_007BF970(void) {
    /* ecx = ebp - 0x28; tail 0x005DBAA0 */
    cd_ebp_lea(0x007BF970u, -0x28, 0x005DBAA0u);
}

void sub_007BF978(void) {
    /* ecx = ebp - 0x2C; tail 0x005D6DF0 */
    cd_ebp_lea(0x007BF978u, -0x2C, 0x005D6DF0u);
}

void sub_007BF980(void) {
    /* ecx = ebp - 0x28; tail 0x005DBAA0 */
    cd_ebp_lea(0x007BF980u, -0x28, 0x005DBAA0u);
}

void sub_007BF988(void) {
    /* ecx = ebp - 0x2C; tail 0x005D6DF0 */
    cd_ebp_lea(0x007BF988u, -0x2C, 0x005D6DF0u);
}

void sub_007BF990(void) {
    /* ecx = ebp - 0x28; tail 0x005DBAA0 */
    cd_ebp_lea(0x007BF990u, -0x28, 0x005DBAA0u);
}

void sub_007BF998(void) {
    /* GS cookie [edx - 0x34] from [edx + 0xC], vtable 0x00849400, tail deleting destructor */
    cd_gs_cookie(0x007BF998u, 0xC, -0x34, 0x00849400u);
}

void sub_007BF9C0(void) {
    /* ecx = ebp - 0x18; tail 0x005DBAA0 */
    cd_ebp_lea(0x007BF9C0u, -0x18, 0x005DBAA0u);
}

void sub_007BF9C8(void) {
    /* ecx = ebp - 0x1C; tail 0x005D6DF0 */
    cd_ebp_lea(0x007BF9C8u, -0x1C, 0x005D6DF0u);
}

void sub_007BF9D0(void) {
    /* GS cookie [edx - 0x1C] from [edx + 0xC], vtable 0x0084944C, tail deleting destructor */
    cd_gs_cookie(0x007BF9D0u, 0xC, -0x1C, 0x0084944Cu);
}

void sub_007BF9F0(void) {
    /* ecx = ebp + 0xC; tail 0x005F3D00 */
    cd_ebp_lea(0x007BF9F0u, 0xC, 0x005F3D00u);
}

void sub_007BF9F8(void) {
    /* ecx = ebp - 0x28; tail 0x0040A000 */
    cd_ebp_lea(0x007BF9F8u, -0x28, 0x0040A000u);
}
