#define RECOMP_GENERATED_CODE

#include "functions.h"
#include "crashday_thunks.h"

void sub_007C1615(void) {
    /* ecx = *(ebp - 0x18); tail 0x0040A000 */
    cd_ebp_load(0x007C1615u, -0x18, 0x0040A000u);
}

void sub_007C161D(void) {
    uint32_t _cf = 0;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x007C161Du);
    ecx = MEM32(ebp + (-0x18)); /* 0x007C161D: mov ecx, dword ptr [ebp - 0x18] */
    _flag_a = (uint32_t)(ecx); _flag_b = (uint32_t)(0x18u);
    _cf = (uint32_t)((uint32_t)(_flag_a + _flag_b) < (uint32_t)_flag_a);
    ecx = ecx + 0x18u; /* 0x007C1620: add ecx, 0x18 */
    _flag_k = FK_ADD;
    RECOMP_ITAIL(0x0043EE60u); { RECOMP_REGS_OUT(); return; }
}

void sub_007C1628(void) {
    /* GS cookie [edx - 0x20] from [edx + 0xC], vtable 0x0084AE54, tail deleting destructor */
    cd_gs_cookie(0x007C1628u, 0xC, -0x20, 0x0084AE54u);
}

void sub_007C1650(void) {
    /* ecx = ebp - 0x30; tail 0x00419790 */
    cd_ebp_lea(0x007C1650u, -0x30, 0x00419790u);
}

void sub_007C1658(void) {
    /* ecx = *(ebp - 0x1C); tail 0x0040A000 */
    cd_ebp_load(0x007C1658u, -0x1C, 0x0040A000u);
}

void sub_007C1660(void) {
    /* ecx = *(ebp - 0x14); tail 0x0040A000 */
    cd_ebp_load(0x007C1660u, -0x14, 0x0040A000u);
}

void sub_007C1668(void) {
    /* ecx = *(ebp - 0x20); tail 0x0040A000 */
    cd_ebp_load(0x007C1668u, -0x20, 0x0040A000u);
}

void sub_007C1670(void) {
    /* ecx = *(ebp - 0x24); tail 0x0040A000 */
    cd_ebp_load(0x007C1670u, -0x24, 0x0040A000u);
}

void sub_007C1678(void) {
    /* ecx = *(ebp + 0x8); tail 0x0040A000 */
    cd_ebp_load(0x007C1678u, 0x8, 0x0040A000u);
}

void sub_007C1680(void) {
    /* GS cookie [edx - 0x34] from [edx + 0xC], vtable 0x0084AEC4, tail deleting destructor */
    cd_gs_cookie(0x007C1680u, 0xC, -0x34, 0x0084AEC4u);
}

void sub_007C16A0(void) {
    /* ecx = ebp + 0x8; tail 0x0040A000 */
    cd_ebp_lea(0x007C16A0u, 0x8, 0x0040A000u);
}

void sub_007C16A8(void) {
    /* ecx = *(ebp - 0x2C); tail 0x0040A000 */
    cd_ebp_load(0x007C16A8u, -0x2C, 0x0040A000u);
}

void sub_007C16B0(void) {
    /* ecx = *(ebp - 0x34); tail 0x0040A000 */
    cd_ebp_load(0x007C16B0u, -0x34, 0x0040A000u);
}

void sub_007C16B8(void) {
    /* ecx = ebp - 0x28; tail 0x0040A000 */
    cd_ebp_lea(0x007C16B8u, -0x28, 0x0040A000u);
}

void sub_007C16C0(void) {
    /* ecx = *(ebp - 0x34); tail 0x0040A000 */
    cd_ebp_load(0x007C16C0u, -0x34, 0x0040A000u);
}

void sub_007C16C8(void) {
    /* GS cookies [edx - 0x34] and [edx - 0x4] from [edx + 0xC], eax += 0, vtable 0x0084AF18, tail deleting destructor */
    cd_gs_cookie2(0x007C16C8u, 0xC, -0x34, 0, -0x4, 0x0084AF18u);
}

void sub_007C16F0(void) {
    /* ecx = ebp + 0x8; tail 0x0040A000 */
    cd_ebp_lea(0x007C16F0u, 0x8, 0x0040A000u);
}

void sub_007C16F8(void) {
    /* ecx = ebp - 0x28; tail 0x0040A000 */
    cd_ebp_lea(0x007C16F8u, -0x28, 0x0040A000u);
}

void sub_007C1700(void) {
    /* ecx = ebp - 0x40; tail 0x0040A000 */
    cd_ebp_lea(0x007C1700u, -0x40, 0x0040A000u);
}

void sub_007C1708(void) {
    /* ecx = ebp - 0x40; tail 0x0040A000 */
    cd_ebp_lea(0x007C1708u, -0x40, 0x0040A000u);
}

void sub_007C1710(void) {
    /* ecx = ebp - 0x28; tail 0x0040A000 */
    cd_ebp_lea(0x007C1710u, -0x28, 0x0040A000u);
}

void sub_007C1718(void) {
    /* ecx = *(ebp - 0x48); tail 0x0040A000 */
    cd_ebp_load(0x007C1718u, -0x48, 0x0040A000u);
}

void sub_007C1720(void) {
    /* ecx = *(ebp - 0x50); tail 0x0040A000 */
    cd_ebp_load(0x007C1720u, -0x50, 0x0040A000u);
}

void sub_007C1728(void) {
    /* ecx = *(ebp - 0x5C); tail 0x0040A000 */
    cd_ebp_load(0x007C1728u, -0x5C, 0x0040A000u);
}

void sub_007C1730(void) {
    /* ecx = *(ebp - 0x58); tail 0x0040A000 */
    cd_ebp_load(0x007C1730u, -0x58, 0x0040A000u);
}

void sub_007C1738(void) {
    /* ecx = ebp - 0x28; tail 0x0040A000 */
    cd_ebp_lea(0x007C1738u, -0x28, 0x0040A000u);
}

void sub_007C1740(void) {
    uint32_t _cf = 0;
    int _df = 1;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    uint32_t _itail_tgt = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x007C1740u);

L_007C1740:
    eax = MEM32(ebp + (-0x4C)); /* 0x007C1740: mov eax, dword ptr [ebp - 0x4c] */
    _flag_a = (uint32_t)(eax); _flag_b = (uint32_t)(1);
    eax = eax & 1; /* 0x007C1743: and eax, 1 */
    _cf = 0;
    _flag_k = FK_TEST;
    if (TEST_Z(_flag_a, _flag_b)) goto L_007C1758; /* 0x007C1746: je 0x7c1758 */
L_007C174C:
    _flag_a = (uint32_t)(MEM32(ebp + (-0x4C))); _flag_b = (uint32_t)(0xFFFFFFFEu);
    MEM32(ebp + (-0x4C)) = MEM32(ebp + (-0x4C)) & 0xFFFFFFFEu; /* 0x007C174C: and dword ptr [ebp - 0x4c], 0xfffffffe */
    _cf = 0;
    _flag_k = FK_TEST;
    ecx = MEM32(ebp + (-0x54)); /* 0x007C1750: mov ecx, dword ptr [ebp - 0x54] */
    goto L_0040A000; /* 0x007C1753: jmp 0x40a000 */
L_007C1758:
    RECOMP_FLAGS_OUT(); esp += 4; { RECOMP_REGS_OUT(); return; } /* 0x007C1758: ret  */
    L_0040A000: RECOMP_ITAIL(0x0040A000u); { RECOMP_REGS_OUT(); return; }
    RECOMP_REGS_OUT();
}

void sub_007C1759(void) {
    /* GS cookies [edx - 0x64] and [edx - 0x4] from [edx + 0xC], eax += 0, vtable 0x0084AF68, tail deleting destructor */
    cd_gs_cookie2(0x007C1759u, 0xC, -0x64, 0, -0x4, 0x0084AF68u);
}

void sub_007C1780(void) {
    /* ecx = ebp + 0x8; tail 0x0040A000 */
    cd_ebp_lea(0x007C1780u, 0x8, 0x0040A000u);
}

void sub_007C1788(void) {
    /* ecx = ebp - 0x28; tail 0x0040A000 */
    cd_ebp_lea(0x007C1788u, -0x28, 0x0040A000u);
}

void sub_007C1790(void) {
    /* ecx = ebp - 0x40; tail 0x0040A000 */
    cd_ebp_lea(0x007C1790u, -0x40, 0x0040A000u);
}

void sub_007C1798(void) {
    /* ecx = ebp - 0x40; tail 0x0040A000 */
    cd_ebp_lea(0x007C1798u, -0x40, 0x0040A000u);
}

void sub_007C17A0(void) {
    /* ecx = ebp - 0x28; tail 0x0040A000 */
    cd_ebp_lea(0x007C17A0u, -0x28, 0x0040A000u);
}

void sub_007C17A8(void) {
    /* ecx = *(ebp - 0x48); tail 0x0040A000 */
    cd_ebp_load(0x007C17A8u, -0x48, 0x0040A000u);
}

void sub_007C17B0(void) {
    /* ecx = *(ebp - 0x50); tail 0x0040A000 */
    cd_ebp_load(0x007C17B0u, -0x50, 0x0040A000u);
}

void sub_007C17B8(void) {
    /* ecx = *(ebp - 0x54); tail 0x0040A000 */
    cd_ebp_load(0x007C17B8u, -0x54, 0x0040A000u);
}

void sub_007C17C0(void) {
    /* ecx = *(ebp - 0x58); tail 0x0040A000 */
    cd_ebp_load(0x007C17C0u, -0x58, 0x0040A000u);
}

void sub_007C17C8(void) {
    /* ecx = ebp - 0x28; tail 0x0040A000 */
    cd_ebp_lea(0x007C17C8u, -0x28, 0x0040A000u);
}

void sub_007C17D0(void) {
    /* GS cookies [edx - 0x5C] and [edx - 0x4] from [edx + 0xC], eax += 0, vtable 0x0084AFE8, tail deleting destructor */
    cd_gs_cookie2(0x007C17D0u, 0xC, -0x5C, 0, -0x4, 0x0084AFE8u);
}

void sub_007C1800(void) {
    /* ecx = ebp + 0x8; tail 0x0040A000 */
    cd_ebp_lea(0x007C1800u, 0x8, 0x0040A000u);
}

void sub_007C1808(void) {
    /* ecx = ebp - 0x48; tail 0x0040A000 */
    cd_ebp_lea(0x007C1808u, -0x48, 0x0040A000u);
}

void sub_007C1810(void) {
    /* ecx = ebp - 0x30; tail 0x0040A000 */
    cd_ebp_lea(0x007C1810u, -0x30, 0x0040A000u);
}

void sub_007C1818(void) {
    /* ecx = ebp - 0x30; tail 0x0040A000 */
    cd_ebp_lea(0x007C1818u, -0x30, 0x0040A000u);
}

void sub_007C1820(void) {
    /* ecx = ebp - 0x48; tail 0x0040A000 */
    cd_ebp_lea(0x007C1820u, -0x48, 0x0040A000u);
}

void sub_007C1828(void) {
    /* ecx = *(ebp - 0x58); tail 0x0040A000 */
    cd_ebp_load(0x007C1828u, -0x58, 0x0040A000u);
}

void sub_007C1830(void) {
    /* ecx = *(ebp - 0x54); tail 0x0040A000 */
    cd_ebp_load(0x007C1830u, -0x54, 0x0040A000u);
}

void sub_007C1838(void) {
    /* ecx = *(ebp - 0x50); tail 0x0040A000 */
    cd_ebp_load(0x007C1838u, -0x50, 0x0040A000u);
}

void sub_007C1840(void) {
    /* ecx = *(ebp - 0x4C); tail 0x0040A000 */
    cd_ebp_load(0x007C1840u, -0x4C, 0x0040A000u);
}

void sub_007C1848(void) {
    /* ecx = ebp - 0x48; tail 0x0040A000 */
    cd_ebp_lea(0x007C1848u, -0x48, 0x0040A000u);
}

void sub_007C1850(void) {
    /* GS cookies [edx - 0x5C] and [edx - 0x4] from [edx + 0xC], eax += 0, vtable 0x0084B060, tail deleting destructor */
    cd_gs_cookie2(0x007C1850u, 0xC, -0x5C, 0, -0x4, 0x0084B060u);
}

void sub_007C1880(void) {
    /* ecx = ebp + 0xC; tail 0x0040A000 */
    cd_ebp_lea(0x007C1880u, 0xC, 0x0040A000u);
}

void sub_007C1888(void) {
    uint32_t _cf = 0;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x007C1888u);
    ecx = MEM32(ebp + (-0x18)); /* 0x007C1888: mov ecx, dword ptr [ebp - 0x18] */
    _flag_a = (uint32_t)(ecx); _flag_b = (uint32_t)(8);
    _cf = (uint32_t)((uint32_t)(_flag_a + _flag_b) < (uint32_t)_flag_a);
    ecx = ecx + 8; /* 0x007C188B: add ecx, 8 */
    _flag_k = FK_ADD;
    RECOMP_ITAIL(0x0040A000u); { RECOMP_REGS_OUT(); return; }
}

void sub_007C1893(void) {
    uint32_t _cf = 0;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x007C1893u);
    ecx = MEM32(ebp + (-0x18)); /* 0x007C1893: mov ecx, dword ptr [ebp - 0x18] */
    _flag_a = (uint32_t)(ecx); _flag_b = (uint32_t)(0x404Cu);
    _cf = (uint32_t)((uint32_t)(_flag_a + _flag_b) < (uint32_t)_flag_a);
    ecx = ecx + 0x404Cu; /* 0x007C1896: add ecx, 0x404c */
    _flag_k = FK_ADD;
    RECOMP_ITAIL(0x0040A000u); { RECOMP_REGS_OUT(); return; }
}

void sub_007C18A1(void) {
    uint32_t _cf = 0;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x007C18A1u);
    ecx = MEM32(ebp + (-0x18)); /* 0x007C18A1: mov ecx, dword ptr [ebp - 0x18] */
    _flag_a = (uint32_t)(ecx); _flag_b = (uint32_t)(0x4064u);
    _cf = (uint32_t)((uint32_t)(_flag_a + _flag_b) < (uint32_t)_flag_a);
    ecx = ecx + 0x4064u; /* 0x007C18A4: add ecx, 0x4064 */
    _flag_k = FK_ADD;
    RECOMP_ITAIL(0x0069F250u); { RECOMP_REGS_OUT(); return; }
}

void sub_007C18AF(void) {
    /* ecx = *(ebp - 0x10); tail 0x0040A000 */
    cd_ebp_load(0x007C18AFu, -0x10, 0x0040A000u);
}

void sub_007C18B7(void) {
    /* ecx = *(ebp - 0x14); tail 0x0040A000 */
    cd_ebp_load(0x007C18B7u, -0x14, 0x0040A000u);
}

void sub_007C18BF(void) {
    /* ecx = *(ebp - 0x14); tail 0x0040A000 */
    cd_ebp_load(0x007C18BFu, -0x14, 0x0040A000u);
}

void sub_007C18C7(void) {
    /* ecx = *(ebp - 0x10); tail 0x0040A000 */
    cd_ebp_load(0x007C18C7u, -0x10, 0x0040A000u);
}

void sub_007C18CF(void) {
    /* GS cookie [edx - 0x20] from [edx + 0xC], vtable 0x0084B0D8, tail deleting destructor */
    cd_gs_cookie(0x007C18CFu, 0xC, -0x20, 0x0084B0D8u);
}

void sub_007C18F0(void) {
    uint32_t _cf = 0;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x007C18F0u);
    ecx = MEM32(ebp + (-0x10)); /* 0x007C18F0: mov ecx, dword ptr [ebp - 0x10] */
    _flag_a = (uint32_t)(ecx); _flag_b = (uint32_t)(8);
    _cf = (uint32_t)((uint32_t)(_flag_a + _flag_b) < (uint32_t)_flag_a);
    ecx = ecx + 8; /* 0x007C18F3: add ecx, 8 */
    _flag_k = FK_ADD;
    RECOMP_ITAIL(0x0040A000u); { RECOMP_REGS_OUT(); return; }
}

void sub_007C18FB(void) {
    uint32_t _cf = 0;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x007C18FBu);
    ecx = MEM32(ebp + (-0x10)); /* 0x007C18FB: mov ecx, dword ptr [ebp - 0x10] */
    _flag_a = (uint32_t)(ecx); _flag_b = (uint32_t)(0x404Cu);
    _cf = (uint32_t)((uint32_t)(_flag_a + _flag_b) < (uint32_t)_flag_a);
    ecx = ecx + 0x404Cu; /* 0x007C18FE: add ecx, 0x404c */
    _flag_k = FK_ADD;
    RECOMP_ITAIL(0x0040A000u); { RECOMP_REGS_OUT(); return; }
}

void sub_007C1909(void) {
    uint32_t _cf = 0;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x007C1909u);
    ecx = MEM32(ebp + (-0x10)); /* 0x007C1909: mov ecx, dword ptr [ebp - 0x10] */
    _flag_a = (uint32_t)(ecx); _flag_b = (uint32_t)(0x4064u);
    _cf = (uint32_t)((uint32_t)(_flag_a + _flag_b) < (uint32_t)_flag_a);
    ecx = ecx + 0x4064u; /* 0x007C190C: add ecx, 0x4064 */
    _flag_k = FK_ADD;
    RECOMP_ITAIL(0x0069F250u); { RECOMP_REGS_OUT(); return; }
}

void sub_007C1917(void) {
    /* ecx = *(ebp - 0x14); tail 0x0040A000 */
    cd_ebp_load(0x007C1917u, -0x14, 0x0040A000u);
}

void sub_007C191F(void) {
    /* ecx = *(ebp - 0x18); tail 0x0040A000 */
    cd_ebp_load(0x007C191Fu, -0x18, 0x0040A000u);
}

void sub_007C1927(void) {
    /* GS cookie [edx - 0x1C] from [edx + 0xC], vtable 0x0084B140, tail deleting destructor */
    cd_gs_cookie(0x007C1927u, 0xC, -0x1C, 0x0084B140u);
}

void sub_007C1950(void) {
    /* ecx = *(ebp - 0x48); tail 0x0040A000 */
    cd_ebp_load(0x007C1950u, -0x48, 0x0040A000u);
}

void sub_007C1958(void) {
    /* ecx = *(ebp - 0x4C); tail 0x0040A000 */
    cd_ebp_load(0x007C1958u, -0x4C, 0x0040A000u);
}

void sub_007C1960(void) {
    /* ecx = ebp - 0x28; tail 0x0040A000 */
    cd_ebp_lea(0x007C1960u, -0x28, 0x0040A000u);
}

void sub_007C1968(void) {
    /* ecx = ebp - 0x40; tail 0x0040A000 */
    cd_ebp_lea(0x007C1968u, -0x40, 0x0040A000u);
}

void sub_007C1970(void) {
    /* ecx = ebp - 0x40; tail 0x0040A000 */
    cd_ebp_lea(0x007C1970u, -0x40, 0x0040A000u);
}

void sub_007C1978(void) {
    /* ecx = ebp - 0x28; tail 0x0040A000 */
    cd_ebp_lea(0x007C1978u, -0x28, 0x0040A000u);
}

void sub_007C1980(void) {
    /* ecx = ebp - 0x28; tail 0x0040A000 */
    cd_ebp_lea(0x007C1980u, -0x28, 0x0040A000u);
}

void sub_007C1988(void) {
    /* ecx = ebp - 0x28; tail 0x0040A000 */
    cd_ebp_lea(0x007C1988u, -0x28, 0x0040A000u);
}

void sub_007C1990(void) {
    /* ecx = ebp - 0x28; tail 0x0040A000 */
    cd_ebp_lea(0x007C1990u, -0x28, 0x0040A000u);
}

void sub_007C1998(void) {
    /* ecx = ebp - 0x28; tail 0x0040A000 */
    cd_ebp_lea(0x007C1998u, -0x28, 0x0040A000u);
}

void sub_007C19A0(void) {
    /* ecx = *(ebp - 0x4C); tail 0x0040A000 */
    cd_ebp_load(0x007C19A0u, -0x4C, 0x0040A000u);
}

void sub_007C19A8(void) {
    /* ecx = *(ebp - 0x48); tail 0x0040A000 */
    cd_ebp_load(0x007C19A8u, -0x48, 0x0040A000u);
}

void sub_007C19B0(void) {
    /* ecx = *(ebp - 0x50); tail 0x0040A000 */
    cd_ebp_load(0x007C19B0u, -0x50, 0x0040A000u);
}

void sub_007C19B8(void) {
    /* ecx = *(ebp - 0x54); tail 0x0040A000 */
    cd_ebp_load(0x007C19B8u, -0x54, 0x0040A000u);
}

void sub_007C19C0(void) {
    /* GS cookies [edx - 0x5C] and [edx - 0x4] from [edx + 0xC], eax += 0, vtable 0x0084B190, tail deleting destructor */
    cd_gs_cookie2(0x007C19C0u, 0xC, -0x5C, 0, -0x4, 0x0084B190u);
}

void sub_007C19F0(void) {
    /* ecx = ebp + 0x8; tail 0x0040A000 */
    cd_ebp_lea(0x007C19F0u, 0x8, 0x0040A000u);
}

void sub_007C19F8(void) {
    /* ecx = *(ebp - 0x4C); tail 0x0040A000 */
    cd_ebp_load(0x007C19F8u, -0x4C, 0x0040A000u);
}

void sub_007C1A00(void) {
    /* ecx = *(ebp - 0x48); tail 0x0040A000 */
    cd_ebp_load(0x007C1A00u, -0x48, 0x0040A000u);
}

void sub_007C1A08(void) {
    /* ecx = *(ebp - 0x4C); tail 0x0040A000 */
    cd_ebp_load(0x007C1A08u, -0x4C, 0x0040A000u);
}

void sub_007C1A10(void) {
    /* ecx = *(ebp - 0x48); tail 0x0040A000 */
    cd_ebp_load(0x007C1A10u, -0x48, 0x0040A000u);
}

void sub_007C1A18(void) {
    /* ecx = ebp - 0x40; tail 0x0040A000 */
    cd_ebp_lea(0x007C1A18u, -0x40, 0x0040A000u);
}

void sub_007C1A20(void) {
    /* ecx = ebp - 0x28; tail 0x0040A000 */
    cd_ebp_lea(0x007C1A20u, -0x28, 0x0040A000u);
}

void sub_007C1A28(void) {
    /* ecx = ebp - 0x28; tail 0x0040A000 */
    cd_ebp_lea(0x007C1A28u, -0x28, 0x0040A000u);
}

void sub_007C1A30(void) {
    /* ecx = ebp - 0x40; tail 0x0040A000 */
    cd_ebp_lea(0x007C1A30u, -0x40, 0x0040A000u);
}

void sub_007C1A38(void) {
    /* ecx = *(ebp - 0x48); tail 0x0040A000 */
    cd_ebp_load(0x007C1A38u, -0x48, 0x0040A000u);
}

void sub_007C1A40(void) {
    /* ecx = *(ebp - 0x50); tail 0x0040A000 */
    cd_ebp_load(0x007C1A40u, -0x50, 0x0040A000u);
}

void sub_007C1A48(void) {
    /* GS cookies [edx - 0x54] and [edx - 0x4] from [edx + 0xC], eax += 0, vtable 0x0084B228, tail deleting destructor */
    cd_gs_cookie2(0x007C1A48u, 0xC, -0x54, 0, -0x4, 0x0084B228u);
}

void sub_007C1A70(void) {
    /* ecx = ebp + 0x14; tail 0x0040A000 */
    cd_ebp_lea(0x007C1A70u, 0x14, 0x0040A000u);
}

void sub_007C1A78(void) {
    /* ecx = *(ebp - 0x10); tail 0x0040A000 */
    cd_ebp_load(0x007C1A78u, -0x10, 0x0040A000u);
}

void sub_007C1A80(void) {
    /* GS cookie [edx - 0x10] from [edx + 0xC], vtable 0x0084B2A8, tail deleting destructor */
    cd_gs_cookie(0x007C1A80u, 0xC, -0x10, 0x0084B2A8u);
}

void sub_007C1AA0(void) {
    /* ecx = ebp + 0x14; tail 0x0040A000 */
    cd_ebp_lea(0x007C1AA0u, 0x14, 0x0040A000u);
}

void sub_007C1AA8(void) {
    /* ecx = *(ebp - 0x14); tail 0x0040A000 */
    cd_ebp_load(0x007C1AA8u, -0x14, 0x0040A000u);
}

void sub_007C1AB0(void) {
    /* ecx = *(ebp - 0x10); tail 0x0040A000 */
    cd_ebp_load(0x007C1AB0u, -0x10, 0x0040A000u);
}

void sub_007C1AB8(void) {
    /* ecx = *(ebp - 0x10); tail 0x0040A000 */
    cd_ebp_load(0x007C1AB8u, -0x10, 0x0040A000u);
}

void sub_007C1AC0(void) {
    /* ecx = *(ebp - 0x14); tail 0x0040A000 */
    cd_ebp_load(0x007C1AC0u, -0x14, 0x0040A000u);
}
