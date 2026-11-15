#define RECOMP_GENERATED_CODE

#include "functions.h"
#include "crashday_thunks.h"

void sub_00798300(void) {
    /* GS cookies [edx - 0x60] and [edx - 0x8] from [edx - 0x5C], eax += 0x4, vtable 0x008237E0, tail deleting destructor */
    cd_gs_cookie2(0x00798300u, -0x5C, -0x60, 0x4, -0x8, 0x008237E0u);
}

void sub_00798330(void) {
    /* ecx = ebp - 0xC0; tail 0x0043D6D0 */
    cd_ebp_lea(0x00798330u, -0xC0, 0x0043D6D0u);
}

void sub_0079833B(void) {
    /* GS cookie [edx - 0xD8] from [edx - 0xD4], vtable 0x008238F8, tail deleting destructor */
    cd_gs_cookie(0x0079833Bu, -0xD4, -0xD8, 0x008238F8u);
}

void sub_00798360(void) {
    uint32_t _cf = 0;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x00798360u);
    ecx = MEM32(ebp + (-0x10)); /* 0x00798360: mov ecx, dword ptr [ebp - 0x10] */
    _flag_a = (uint32_t)(ecx); _flag_b = (uint32_t)(8);
    _cf = (uint32_t)((uint32_t)(_flag_a + _flag_b) < (uint32_t)_flag_a);
    ecx = ecx + 8; /* 0x00798363: add ecx, 8 */
    _flag_k = FK_ADD;
    RECOMP_ITAIL(0x0040A000u); { RECOMP_REGS_OUT(); return; }
}

void sub_0079836B(void) {
    uint32_t _cf = 0;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x0079836Bu);
    ecx = MEM32(ebp + (-0x10)); /* 0x0079836B: mov ecx, dword ptr [ebp - 0x10] */
    _flag_a = (uint32_t)(ecx); _flag_b = (uint32_t)(0x20u);
    _cf = (uint32_t)((uint32_t)(_flag_a + _flag_b) < (uint32_t)_flag_a);
    ecx = ecx + 0x20u; /* 0x0079836E: add ecx, 0x20 */
    _flag_k = FK_ADD;
    RECOMP_ITAIL(0x0040A000u); { RECOMP_REGS_OUT(); return; }
}

void sub_00798376(void) {
    /* GS cookie [edx - 0x14] from [edx + 0xC], vtable 0x00823924, tail deleting destructor */
    cd_gs_cookie(0x00798376u, 0xC, -0x14, 0x00823924u);
}

void sub_007983A0(void) {
    uint32_t _cf = 0;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x007983A0u);
    ecx = MEM32(ebp + (-0x10)); /* 0x007983A0: mov ecx, dword ptr [ebp - 0x10] */
    _flag_a = (uint32_t)(ecx); _flag_b = (uint32_t)(8);
    _cf = (uint32_t)((uint32_t)(_flag_a + _flag_b) < (uint32_t)_flag_a);
    ecx = ecx + 8; /* 0x007983A3: add ecx, 8 */
    _flag_k = FK_ADD;
    RECOMP_ITAIL(0x0040A000u); { RECOMP_REGS_OUT(); return; }
}

void sub_007983AB(void) {
    uint32_t _cf = 0;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x007983ABu);
    ecx = MEM32(ebp + (-0x10)); /* 0x007983AB: mov ecx, dword ptr [ebp - 0x10] */
    _flag_a = (uint32_t)(ecx); _flag_b = (uint32_t)(0x20u);
    _cf = (uint32_t)((uint32_t)(_flag_a + _flag_b) < (uint32_t)_flag_a);
    ecx = ecx + 0x20u; /* 0x007983AE: add ecx, 0x20 */
    _flag_k = FK_ADD;
    RECOMP_ITAIL(0x0040A000u); { RECOMP_REGS_OUT(); return; }
}

void sub_007983B6(void) {
    /* GS cookie [edx - 0xC] from [edx + 0xC], vtable 0x00823958, tail deleting destructor */
    cd_gs_cookie(0x007983B6u, 0xC, -0xC, 0x00823958u);
}

void sub_007983E0(void) {
    /* ecx = *(ebp - 0x10); tail 0x0040A000 */
    cd_ebp_load(0x007983E0u, -0x10, 0x0040A000u);
}

void sub_007983E8(void) {
    /* ecx = *(ebp - 0x10); tail 0x0040A000 */
    cd_ebp_load(0x007983E8u, -0x10, 0x0040A000u);
}

void sub_007983F0(void) {
    /* ecx = *(ebp - 0x10); tail 0x0040A000 */
    cd_ebp_load(0x007983F0u, -0x10, 0x0040A000u);
}

void sub_007983F8(void) {
    /* ecx = *(ebp - 0x10); tail 0x0040A000 */
    cd_ebp_load(0x007983F8u, -0x10, 0x0040A000u);
}

void sub_00798400(void) {
    /* ecx = *(ebp - 0x10); tail 0x0040A000 */
    cd_ebp_load(0x00798400u, -0x10, 0x0040A000u);
}

void sub_00798408(void) {
    /* ecx = *(ebp - 0x10); tail 0x0040A000 */
    cd_ebp_load(0x00798408u, -0x10, 0x0040A000u);
}

void sub_00798410(void) {
    /* ecx = *(ebp - 0x10); tail 0x0040A000 */
    cd_ebp_load(0x00798410u, -0x10, 0x0040A000u);
}

void sub_00798418(void) {
    /* ecx = *(ebp - 0x10); tail 0x0040A000 */
    cd_ebp_load(0x00798418u, -0x10, 0x0040A000u);
}

void sub_00798420(void) {
    /* ecx = *(ebp - 0x10); tail 0x0040A000 */
    cd_ebp_load(0x00798420u, -0x10, 0x0040A000u);
}

void sub_00798428(void) {
    /* ecx = *(ebp - 0x10); tail 0x0040A000 */
    cd_ebp_load(0x00798428u, -0x10, 0x0040A000u);
}

void sub_00798430(void) {
    /* ecx = *(ebp - 0x10); tail 0x0040A000 */
    cd_ebp_load(0x00798430u, -0x10, 0x0040A000u);
}

void sub_00798438(void) {
    /* ecx = *(ebp - 0x10); tail 0x0040A000 */
    cd_ebp_load(0x00798438u, -0x10, 0x0040A000u);
}

void sub_00798440(void) {
    /* ecx = *(ebp - 0x10); tail 0x0040A000 */
    cd_ebp_load(0x00798440u, -0x10, 0x0040A000u);
}

void sub_00798448(void) {
    /* ecx = *(ebp - 0x10); tail 0x0040A000 */
    cd_ebp_load(0x00798448u, -0x10, 0x0040A000u);
}

void sub_00798450(void) {
    /* ecx = *(ebp - 0x10); tail 0x0040A000 */
    cd_ebp_load(0x00798450u, -0x10, 0x0040A000u);
}

void sub_00798458(void) {
    /* ecx = *(ebp - 0x10); tail 0x0040A000 */
    cd_ebp_load(0x00798458u, -0x10, 0x0040A000u);
}

void sub_00798460(void) {
    /* ecx = *(ebp - 0x10); tail 0x0040A000 */
    cd_ebp_load(0x00798460u, -0x10, 0x0040A000u);
}

void sub_00798468(void) {
    /* ecx = *(ebp - 0x10); tail 0x0040A000 */
    cd_ebp_load(0x00798468u, -0x10, 0x0040A000u);
}

void sub_00798470(void) {
    /* ecx = *(ebp - 0x10); tail 0x0040A000 */
    cd_ebp_load(0x00798470u, -0x10, 0x0040A000u);
}

void sub_00798478(void) {
    /* GS cookie [edx - 0xC] from [edx + 0xC], vtable 0x00823990, tail deleting destructor */
    cd_gs_cookie(0x00798478u, 0xC, -0xC, 0x00823990u);
}

void sub_007984A0(void) {
    /* ecx = ebp - 0x28; tail 0x0040A000 */
    cd_ebp_lea(0x007984A0u, -0x28, 0x0040A000u);
}

void sub_007984A8(void) {
    /* ecx = *(ebp - 0x50); tail 0x0040A000 */
    cd_ebp_load(0x007984A8u, -0x50, 0x0040A000u);
}

void sub_007984B0(void) {
    /* ecx = ebp - 0x40; tail 0x0040A000 */
    cd_ebp_lea(0x007984B0u, -0x40, 0x0040A000u);
}

void sub_007984B8(void) {
    /* ecx = *(ebp - 0x4C); tail 0x0040A000 */
    cd_ebp_load(0x007984B8u, -0x4C, 0x0040A000u);
}

void sub_007984C0(void) {
    /* ecx = *(ebp - 0x54); tail 0x0040A000 */
    cd_ebp_load(0x007984C0u, -0x54, 0x0040A000u);
}

void sub_007984C8(void) {
    /* GS cookies [edx - 0x5C] and [edx - 0x4] from [edx + 0xC], eax += 0, vtable 0x00823A50, tail deleting destructor */
    cd_gs_cookie2(0x007984C8u, 0xC, -0x5C, 0, -0x4, 0x00823A50u);
}

void sub_007984F0(void) {
    /* ecx = *(ebp - 0x64); tail 0x0040A000 */
    cd_ebp_load(0x007984F0u, -0x64, 0x0040A000u);
}

void sub_007984F8(void) {
    /* ecx = ebp - 0x40; tail 0x0040A000 */
    cd_ebp_lea(0x007984F8u, -0x40, 0x0040A000u);
}

void sub_00798500(void) {
    /* ecx = ebp - 0x28; tail 0x0040A000 */
    cd_ebp_lea(0x00798500u, -0x28, 0x0040A000u);
}

void sub_00798508(void) {
    /* ecx = ebp - 0x58; tail 0x0040A000 */
    cd_ebp_lea(0x00798508u, -0x58, 0x0040A000u);
}

void sub_00798510(void) {
    /* ecx = *(ebp - 0x60); tail 0x0040A000 */
    cd_ebp_load(0x00798510u, -0x60, 0x0040A000u);
}

void sub_00798518(void) {
    /* ecx = *(ebp - 0x5C); tail 0x0040A000 */
    cd_ebp_load(0x00798518u, -0x5C, 0x0040A000u);
}

void sub_00798520(void) {
    /* ecx = ebp - 0x78; tail 0x00419790 */
    cd_ebp_lea(0x00798520u, -0x78, 0x00419790u);
}

void sub_00798528(void) {
    /* ecx = ebp - 0x28; tail 0x0040A000 */
    cd_ebp_lea(0x00798528u, -0x28, 0x0040A000u);
}

void sub_00798530(void) {
    /* ecx = ebp - 0x40; tail 0x0040A000 */
    cd_ebp_lea(0x00798530u, -0x40, 0x0040A000u);
}

void sub_00798538(void) {
    /* ecx = *(ebp - 0x5C); tail 0x0040A000 */
    cd_ebp_load(0x00798538u, -0x5C, 0x0040A000u);
}

void sub_00798540(void) {
    /* ecx = *(ebp - 0x60); tail 0x0040A000 */
    cd_ebp_load(0x00798540u, -0x60, 0x0040A000u);
}

void sub_00798548(void) {
    /* ecx = *(ebp - 0x64); tail 0x0040A000 */
    cd_ebp_load(0x00798548u, -0x64, 0x0040A000u);
}

void sub_00798550(void) {
    /* ecx = ebp - 0x40; tail 0x0040A000 */
    cd_ebp_lea(0x00798550u, -0x40, 0x0040A000u);
}

void sub_00798558(void) {
    /* ecx = ebp - 0x28; tail 0x0040A000 */
    cd_ebp_lea(0x00798558u, -0x28, 0x0040A000u);
}

void sub_00798560(void) {
    /* ecx = *(ebp - 0x5C); tail 0x0040A000 */
    cd_ebp_load(0x00798560u, -0x5C, 0x0040A000u);
}

void sub_00798568(void) {
    /* ecx = *(ebp - 0x60); tail 0x0040A000 */
    cd_ebp_load(0x00798568u, -0x60, 0x0040A000u);
}

void sub_00798570(void) {
    /* ecx = *(ebp - 0x64); tail 0x0040A000 */
    cd_ebp_load(0x00798570u, -0x64, 0x0040A000u);
}

void sub_00798578(void) {
    /* ecx = ebp - 0x58; tail 0x0040A000 */
    cd_ebp_lea(0x00798578u, -0x58, 0x0040A000u);
}

void sub_00798580(void) {
    /* ecx = ebp - 0x28; tail 0x0040A000 */
    cd_ebp_lea(0x00798580u, -0x28, 0x0040A000u);
}

void sub_00798588(void) {
    /* ecx = *(ebp - 0x5C); tail 0x0040A000 */
    cd_ebp_load(0x00798588u, -0x5C, 0x0040A000u);
}

void sub_00798590(void) {
    /* ecx = *(ebp - 0x60); tail 0x0040A000 */
    cd_ebp_load(0x00798590u, -0x60, 0x0040A000u);
}

void sub_00798598(void) {
    /* ecx = *(ebp - 0x64); tail 0x0040A000 */
    cd_ebp_load(0x00798598u, -0x64, 0x0040A000u);
}

void sub_007985A0(void) {
    /* ecx = ebp - 0x28; tail 0x0040A000 */
    cd_ebp_lea(0x007985A0u, -0x28, 0x0040A000u);
}

void sub_007985A8(void) {
    /* ecx = ebp - 0x58; tail 0x0040A000 */
    cd_ebp_lea(0x007985A8u, -0x58, 0x0040A000u);
}

void sub_007985B0(void) {
    /* ecx = *(ebp - 0x5C); tail 0x0040A000 */
    cd_ebp_load(0x007985B0u, -0x5C, 0x0040A000u);
}

void sub_007985B8(void) {
    /* ecx = *(ebp - 0x60); tail 0x0040A000 */
    cd_ebp_load(0x007985B8u, -0x60, 0x0040A000u);
}

void sub_007985C0(void) {
    /* ecx = *(ebp - 0x64); tail 0x0040A000 */
    cd_ebp_load(0x007985C0u, -0x64, 0x0040A000u);
}

void sub_007985C8(void) {
    /* ecx = *(ebp - 0x5C); tail 0x0040A000 */
    cd_ebp_load(0x007985C8u, -0x5C, 0x0040A000u);
}

void sub_007985D0(void) {
    /* ecx = *(ebp - 0x5C); tail 0x0040A000 */
    cd_ebp_load(0x007985D0u, -0x5C, 0x0040A000u);
}

void sub_007985D8(void) {
    /* ecx = *(ebp - 0x5C); tail 0x0040A000 */
    cd_ebp_load(0x007985D8u, -0x5C, 0x0040A000u);
}

void sub_007985E0(void) {
    /* ecx = *(ebp - 0x5C); tail 0x0040A000 */
    cd_ebp_load(0x007985E0u, -0x5C, 0x0040A000u);
}

void sub_007985E8(void) {
    /* GS cookies [edx - 0x7C] and [edx - 0x4] from [edx + 0xC], eax += 0, vtable 0x00823AA8, tail deleting destructor */
    cd_gs_cookie2(0x007985E8u, 0xC, -0x7C, 0, -0x4, 0x00823AA8u);
}

void sub_00798610(void) {
    /* ecx = ebp - 0x28; tail 0x0040A000 */
    cd_ebp_lea(0x00798610u, -0x28, 0x0040A000u);
}

void sub_00798618(void) {
    /* ecx = ebp - 0x40; tail 0x0040A000 */
    cd_ebp_lea(0x00798618u, -0x40, 0x0040A000u);
}

void sub_00798620(void) {
    /* ecx = ebp - 0x28; tail 0x0040A000 */
    cd_ebp_lea(0x00798620u, -0x28, 0x0040A000u);
}

void sub_00798628(void) {
    /* ecx = ebp - 0x40; tail 0x0040A000 */
    cd_ebp_lea(0x00798628u, -0x40, 0x0040A000u);
}

void sub_00798630(void) {
    /* ecx = ebp - 0x28; tail 0x0040A000 */
    cd_ebp_lea(0x00798630u, -0x28, 0x0040A000u);
}

void sub_00798638(void) {
    /* ecx = ebp - 0x40; tail 0x0040A000 */
    cd_ebp_lea(0x00798638u, -0x40, 0x0040A000u);
}

void sub_00798640(void) {
    /* ecx = ebp - 0x28; tail 0x0040A000 */
    cd_ebp_lea(0x00798640u, -0x28, 0x0040A000u);
}

void sub_00798648(void) {
    /* ecx = ebp - 0x40; tail 0x0040A000 */
    cd_ebp_lea(0x00798648u, -0x40, 0x0040A000u);
}

void sub_00798650(void) {
    /* ecx = ebp - 0x28; tail 0x0040A000 */
    cd_ebp_lea(0x00798650u, -0x28, 0x0040A000u);
}

void sub_00798658(void) {
    /* ecx = ebp - 0x40; tail 0x0040A000 */
    cd_ebp_lea(0x00798658u, -0x40, 0x0040A000u);
}

void sub_00798660(void) {
    /* ecx = ebp - 0x28; tail 0x0040A000 */
    cd_ebp_lea(0x00798660u, -0x28, 0x0040A000u);
}

void sub_00798668(void) {
    /* ecx = ebp - 0x40; tail 0x0040A000 */
    cd_ebp_lea(0x00798668u, -0x40, 0x0040A000u);
}

void sub_00798670(void) {
    /* ecx = ebp - 0x28; tail 0x0040A000 */
    cd_ebp_lea(0x00798670u, -0x28, 0x0040A000u);
}

void sub_00798678(void) {
    /* ecx = ebp - 0x40; tail 0x0040A000 */
    cd_ebp_lea(0x00798678u, -0x40, 0x0040A000u);
}

void sub_00798680(void) {
    /* ecx = ebp - 0x28; tail 0x0040A000 */
    cd_ebp_lea(0x00798680u, -0x28, 0x0040A000u);
}

void sub_00798688(void) {
    /* ecx = ebp - 0x40; tail 0x0040A000 */
    cd_ebp_lea(0x00798688u, -0x40, 0x0040A000u);
}

void sub_00798690(void) {
    /* ecx = ebp - 0x28; tail 0x0040A000 */
    cd_ebp_lea(0x00798690u, -0x28, 0x0040A000u);
}

void sub_00798698(void) {
    /* ecx = *(ebp - 0x44); tail 0x0040A000 */
    cd_ebp_load(0x00798698u, -0x44, 0x0040A000u);
}

void sub_007986A0(void) {
    /* ecx = *(ebp - 0x44); tail 0x0040A000 */
    cd_ebp_load(0x007986A0u, -0x44, 0x0040A000u);
}

void sub_007986A8(void) {
    /* ecx = *(ebp - 0x44); tail 0x0040A000 */
    cd_ebp_load(0x007986A8u, -0x44, 0x0040A000u);
}

void sub_007986B0(void) {
    /* ecx = *(ebp - 0x44); tail 0x0040A000 */
    cd_ebp_load(0x007986B0u, -0x44, 0x0040A000u);
}

void sub_007986B8(void) {
    /* ecx = *(ebp - 0x44); tail 0x0040A000 */
    cd_ebp_load(0x007986B8u, -0x44, 0x0040A000u);
}

void sub_007986C0(void) {
    /* ecx = *(ebp - 0x44); tail 0x0040A000 */
    cd_ebp_load(0x007986C0u, -0x44, 0x0040A000u);
}

void sub_007986C8(void) {
    /* GS cookies [edx - 0x44] and [edx - 0x4] from [edx + 0xC], eax += 0, vtable 0x00823BE0, tail deleting destructor */
    cd_gs_cookie2(0x007986C8u, 0xC, -0x44, 0, -0x4, 0x00823BE0u);
}

void sub_007986F0(void) {
    /* ecx = ebp - 0x5C; tail 0x0040A000 */
    cd_ebp_lea(0x007986F0u, -0x5C, 0x0040A000u);
}

void sub_007986F8(void) {
    /* ecx = ebp - 0x44; tail 0x0040A000 */
    cd_ebp_lea(0x007986F8u, -0x44, 0x0040A000u);
}

void sub_00798700(void) {
    /* ecx = ebp - 0x2C; tail 0x0040A000 */
    cd_ebp_lea(0x00798700u, -0x2C, 0x0040A000u);
}

void sub_00798708(void) {
    /* GS cookies [edx - 0x68] and [edx - 0x8] from [edx - 0x64], eax += 0xC, vtable 0x00823F20, tail deleting destructor */
    cd_gs_cookie2(0x00798708u, -0x64, -0x68, 0xC, -0x8, 0x00823F20u);
}

void sub_00798730(void) {
    /* ecx = *(ebp - 0x80); tail 0x0040A000 */
    cd_ebp_load(0x00798730u, -0x80, 0x0040A000u);
}

void sub_00798738(void) {
    /* ecx = *(ebp - 0x80); tail 0x0040A000 */
    cd_ebp_load(0x00798738u, -0x80, 0x0040A000u);
}

void sub_00798740(void) {
    /* ecx = *(ebp - 0x80); tail 0x0040A000 */
    cd_ebp_load(0x00798740u, -0x80, 0x0040A000u);
}

void sub_00798748(void) {
    /* ecx = *(ebp - 0x80); tail 0x0040A000 */
    cd_ebp_load(0x00798748u, -0x80, 0x0040A000u);
}

void sub_00798750(void) {
    /* ecx = *(ebp - 0x80); tail 0x0040A000 */
    cd_ebp_load(0x00798750u, -0x80, 0x0040A000u);
}
