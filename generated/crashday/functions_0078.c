#define RECOMP_GENERATED_CODE

#include "functions.h"
#include "crashday_thunks.h"

void sub_00783DA8(void) {
    /* ecx = ebp - 0x40; tail 0x0040A000 */
    cd_ebp_lea(0x00783DA8u, -0x40, 0x0040A000u);
}

void sub_00783DB0(void) {
    /* ecx = ebp - 0x28; tail 0x0040A000 */
    cd_ebp_lea(0x00783DB0u, -0x28, 0x0040A000u);
}

void sub_00783DB8(void) {
    /* ecx = ebp - 0x40; tail 0x0040A000 */
    cd_ebp_lea(0x00783DB8u, -0x40, 0x0040A000u);
}

void sub_00783DC0(void) {
    uint32_t _cf = 0;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x00783DC0u);
    ecx = MEM32(ebp + (-0x4C)); /* 0x00783DC0: mov ecx, dword ptr [ebp - 0x4c] */
    _flag_a = (uint32_t)(ecx); _flag_b = (uint32_t)(0x496Cu);
    _cf = (uint32_t)((uint32_t)(_flag_a + _flag_b) < (uint32_t)_flag_a);
    ecx = ecx + 0x496Cu; /* 0x00783DC3: add ecx, 0x496c */
    _flag_k = FK_ADD;
    RECOMP_ITAIL(0x0040A000u); { RECOMP_REGS_OUT(); return; }
}

void sub_00783DCE(void) {
    uint32_t _cf = 0;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x00783DCEu);
    ecx = MEM32(ebp + (-0x4C)); /* 0x00783DCE: mov ecx, dword ptr [ebp - 0x4c] */
    _flag_a = (uint32_t)(ecx); _flag_b = (uint32_t)(0x4984u);
    _cf = (uint32_t)((uint32_t)(_flag_a + _flag_b) < (uint32_t)_flag_a);
    ecx = ecx + 0x4984u; /* 0x00783DD1: add ecx, 0x4984 */
    _flag_k = FK_ADD;
    RECOMP_ITAIL(0x0043EC00u); { RECOMP_REGS_OUT(); return; }
}

void sub_00783DDC(void) {
    uint32_t _cf = 0;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x00783DDCu);
    ecx = MEM32(ebp + (-0x4C)); /* 0x00783DDC: mov ecx, dword ptr [ebp - 0x4c] */
    _flag_a = (uint32_t)(ecx); _flag_b = (uint32_t)(0x6A94u);
    _cf = (uint32_t)((uint32_t)(_flag_a + _flag_b) < (uint32_t)_flag_a);
    ecx = ecx + 0x6A94u; /* 0x00783DDF: add ecx, 0x6a94 */
    _flag_k = FK_ADD;
    RECOMP_ITAIL(0x0043EE60u); { RECOMP_REGS_OUT(); return; }
}

void sub_00783DEA(void) {
    uint32_t _cf = 0;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x00783DEAu);
    ecx = MEM32(ebp + (-0x44)); /* 0x00783DEA: mov ecx, dword ptr [ebp - 0x44] */
    _flag_a = (uint32_t)(ecx); _flag_b = (uint32_t)(0x14u);
    _cf = (uint32_t)((uint32_t)(_flag_a + _flag_b) < (uint32_t)_flag_a);
    ecx = ecx + 0x14u; /* 0x00783DED: add ecx, 0x14 */
    _flag_k = FK_ADD;
    RECOMP_ITAIL(0x0040A000u); { RECOMP_REGS_OUT(); return; }
}

void sub_00783DF5(void) {
    uint32_t _cf = 0;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x00783DF5u);
    ecx = MEM32(ebp + (-0x4C)); /* 0x00783DF5: mov ecx, dword ptr [ebp - 0x4c] */
    _flag_a = (uint32_t)(ecx); _flag_b = (uint32_t)(0x7608u);
    _cf = (uint32_t)((uint32_t)(_flag_a + _flag_b) < (uint32_t)_flag_a);
    ecx = ecx + 0x7608u; /* 0x00783DF8: add ecx, 0x7608 */
    _flag_k = FK_ADD;
    RECOMP_ITAIL(0x0043F0C0u); { RECOMP_REGS_OUT(); return; }
}

void sub_00783E03(void) {
    /* ecx = ebp - 0x28; tail 0x0040A000 */
    cd_ebp_lea(0x00783E03u, -0x28, 0x0040A000u);
}

void sub_00783E0B(void) {
    /* ecx = ebp - 0x40; tail 0x0040A000 */
    cd_ebp_lea(0x00783E0Bu, -0x40, 0x0040A000u);
}

void sub_00783E13(void) {
    /* ecx = ebp - 0x28; tail 0x0040A000 */
    cd_ebp_lea(0x00783E13u, -0x28, 0x0040A000u);
}

void sub_00783E1B(void) {
    /* ecx = ebp - 0x40; tail 0x0040A000 */
    cd_ebp_lea(0x00783E1Bu, -0x40, 0x0040A000u);
}

void sub_00783E23(void) {
    /* ecx = ebp - 0x28; tail 0x0040A000 */
    cd_ebp_lea(0x00783E23u, -0x28, 0x0040A000u);
}

void sub_00783E2B(void) {
    /* ecx = ebp - 0x40; tail 0x0040A000 */
    cd_ebp_lea(0x00783E2Bu, -0x40, 0x0040A000u);
}

void sub_00783E33(void) {
    /* ecx = ebp - 0x28; tail 0x0040A000 */
    cd_ebp_lea(0x00783E33u, -0x28, 0x0040A000u);
}

void sub_00783E3B(void) {
    /* ecx = ebp - 0x40; tail 0x0040A000 */
    cd_ebp_lea(0x00783E3Bu, -0x40, 0x0040A000u);
}

void sub_00783E43(void) {
    /* ecx = ebp - 0x28; tail 0x0040A000 */
    cd_ebp_lea(0x00783E43u, -0x28, 0x0040A000u);
}

void sub_00783E4B(void) {
    /* ecx = ebp - 0x40; tail 0x0040A000 */
    cd_ebp_lea(0x00783E4Bu, -0x40, 0x0040A000u);
}

void sub_00783E53(void) {
    /* ecx = ebp - 0x28; tail 0x0040A000 */
    cd_ebp_lea(0x00783E53u, -0x28, 0x0040A000u);
}

void sub_00783E5B(void) {
    /* ecx = ebp - 0x40; tail 0x0040A000 */
    cd_ebp_lea(0x00783E5Bu, -0x40, 0x0040A000u);
}

void sub_00783E63(void) {
    /* ecx = ebp - 0x28; tail 0x0040A000 */
    cd_ebp_lea(0x00783E63u, -0x28, 0x0040A000u);
}

void sub_00783E6B(void) {
    /* ecx = ebp - 0x40; tail 0x0040A000 */
    cd_ebp_lea(0x00783E6Bu, -0x40, 0x0040A000u);
}

void sub_00783E73(void) {
    /* ecx = ebp - 0x28; tail 0x0040A000 */
    cd_ebp_lea(0x00783E73u, -0x28, 0x0040A000u);
}

void sub_00783E7B(void) {
    /* GS cookies [edx - 0x54] and [edx - 0x4] from [edx + 0xC], eax += 0, vtable 0x008112C0, tail deleting destructor */
    cd_gs_cookie2(0x00783E7Bu, 0xC, -0x54, 0, -0x4, 0x008112C0u);
}

void sub_00783EA0(void) {
    /* ecx = *(ebp - 0x10); tail 0x0040A000 */
    cd_ebp_load(0x00783EA0u, -0x10, 0x0040A000u);
}

void sub_00783EA8(void) {
    uint32_t _cf = 0;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x00783EA8u);
    ecx = MEM32(ebp + (-0x10)); /* 0x00783EA8: mov ecx, dword ptr [ebp - 0x10] */
    _flag_a = (uint32_t)(ecx); _flag_b = (uint32_t)(0x18u);
    _cf = (uint32_t)((uint32_t)(_flag_a + _flag_b) < (uint32_t)_flag_a);
    ecx = ecx + 0x18u; /* 0x00783EAB: add ecx, 0x18 */
    _flag_k = FK_ADD;
    RECOMP_ITAIL(0x0040A000u); { RECOMP_REGS_OUT(); return; }
}

void sub_00783EB3(void) {
    uint32_t _cf = 0;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x00783EB3u);
    ecx = MEM32(ebp + (-0x10)); /* 0x00783EB3: mov ecx, dword ptr [ebp - 0x10] */
    _flag_a = (uint32_t)(ecx); _flag_b = (uint32_t)(0x30u);
    _cf = (uint32_t)((uint32_t)(_flag_a + _flag_b) < (uint32_t)_flag_a);
    ecx = ecx + 0x30u; /* 0x00783EB6: add ecx, 0x30 */
    _flag_k = FK_ADD;
    RECOMP_ITAIL(0x0040A000u); { RECOMP_REGS_OUT(); return; }
}

void sub_00783EBE(void) {
    uint32_t _cf = 0;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x00783EBEu);
    ecx = MEM32(ebp + (-0x10)); /* 0x00783EBE: mov ecx, dword ptr [ebp - 0x10] */
    _flag_a = (uint32_t)(ecx); _flag_b = (uint32_t)(0x48u);
    _cf = (uint32_t)((uint32_t)(_flag_a + _flag_b) < (uint32_t)_flag_a);
    ecx = ecx + 0x48u; /* 0x00783EC1: add ecx, 0x48 */
    _flag_k = FK_ADD;
    RECOMP_ITAIL(0x0040A000u); { RECOMP_REGS_OUT(); return; }
}

void sub_00783EC9(void) {
    uint32_t _cf = 0;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x00783EC9u);
    ecx = MEM32(ebp + (-0x14)); /* 0x00783EC9: mov ecx, dword ptr [ebp - 0x14] */
    _flag_a = (uint32_t)(ecx); _flag_b = (uint32_t)(4);
    _cf = (uint32_t)((uint32_t)(_flag_a + _flag_b) < (uint32_t)_flag_a);
    ecx = ecx + 4; /* 0x00783ECC: add ecx, 4 */
    _flag_k = FK_ADD;
    RECOMP_ITAIL(0x0040A000u); { RECOMP_REGS_OUT(); return; }
}

void sub_00783ED4(void) {
    uint32_t _cf = 0;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x00783ED4u);
    ecx = MEM32(ebp + (-0x14)); /* 0x00783ED4: mov ecx, dword ptr [ebp - 0x14] */
    _flag_a = (uint32_t)(ecx); _flag_b = (uint32_t)(0xB8u);
    _cf = (uint32_t)((uint32_t)(_flag_a + _flag_b) < (uint32_t)_flag_a);
    ecx = ecx + 0xB8u; /* 0x00783ED7: add ecx, 0xb8 */
    _flag_k = FK_ADD;
    RECOMP_ITAIL(0x0040A000u); { RECOMP_REGS_OUT(); return; }
}

void sub_00783EE2(void) {
    uint32_t _cf = 0;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x00783EE2u);
    ecx = MEM32(ebp + (-0x10)); /* 0x00783EE2: mov ecx, dword ptr [ebp - 0x10] */
    _flag_a = (uint32_t)(ecx); _flag_b = (uint32_t)(0x64u);
    _cf = (uint32_t)((uint32_t)(_flag_a + _flag_b) < (uint32_t)_flag_a);
    ecx = ecx + 0x64u; /* 0x00783EE5: add ecx, 0x64 */
    _flag_k = FK_ADD;
    RECOMP_ITAIL(0x0043D7F0u); { RECOMP_REGS_OUT(); return; }
}

void sub_00783EED(void) {
    uint32_t _cf = 0;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x00783EEDu);
    ecx = MEM32(ebp + (-0x10)); /* 0x00783EED: mov ecx, dword ptr [ebp - 0x10] */
    _flag_a = (uint32_t)(ecx); _flag_b = (uint32_t)(0x140u);
    _cf = (uint32_t)((uint32_t)(_flag_a + _flag_b) < (uint32_t)_flag_a);
    ecx = ecx + 0x140u; /* 0x00783EF0: add ecx, 0x140 */
    _flag_k = FK_ADD;
    RECOMP_ITAIL(0x0040A000u); { RECOMP_REGS_OUT(); return; }
}

void sub_00783EFB(void) {
    uint32_t _cf = 0;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x00783EFBu);
    ecx = MEM32(ebp + (-0x10)); /* 0x00783EFB: mov ecx, dword ptr [ebp - 0x10] */
    _flag_a = (uint32_t)(ecx); _flag_b = (uint32_t)(0x158u);
    _cf = (uint32_t)((uint32_t)(_flag_a + _flag_b) < (uint32_t)_flag_a);
    ecx = ecx + 0x158u; /* 0x00783EFE: add ecx, 0x158 */
    _flag_k = FK_ADD;
    RECOMP_ITAIL(0x0040A000u); { RECOMP_REGS_OUT(); return; }
}

void sub_00783F09(void) {
    uint32_t _cf = 0;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x00783F09u);
    ecx = MEM32(ebp + (-0x10)); /* 0x00783F09: mov ecx, dword ptr [ebp - 0x10] */
    _flag_a = (uint32_t)(ecx); _flag_b = (uint32_t)(0x1B4Cu);
    _cf = (uint32_t)((uint32_t)(_flag_a + _flag_b) < (uint32_t)_flag_a);
    ecx = ecx + 0x1B4Cu; /* 0x00783F0C: add ecx, 0x1b4c */
    _flag_k = FK_ADD;
    RECOMP_ITAIL(0x0040A000u); { RECOMP_REGS_OUT(); return; }
}

void sub_00783F17(void) {
    uint32_t _cf = 0;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x00783F17u);
    ecx = MEM32(ebp + (-0x10)); /* 0x00783F17: mov ecx, dword ptr [ebp - 0x10] */
    _flag_a = (uint32_t)(ecx); _flag_b = (uint32_t)(0x1B64u);
    _cf = (uint32_t)((uint32_t)(_flag_a + _flag_b) < (uint32_t)_flag_a);
    ecx = ecx + 0x1B64u; /* 0x00783F1A: add ecx, 0x1b64 */
    _flag_k = FK_ADD;
    RECOMP_ITAIL(0x0040A000u); { RECOMP_REGS_OUT(); return; }
}

void sub_00783F25(void) {
    uint32_t _cf = 0;
    int _df = 1;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    uint32_t _itail_tgt = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x00783F25u);

L_00783F25:
    PUSH32(esp, 0x0040A000u); /* 0x00783F25: push 0x40a000 */
    PUSH32(esp, 0x20u); /* 0x00783F2A: push 0x20 */
    PUSH32(esp, 0x18u); /* 0x00783F2C: push 0x18 */
    eax = MEM32(ebp + (-0x10)); /* 0x00783F2E: mov eax, dword ptr [ebp - 0x10] */
    _flag_a = (uint32_t)(eax); _flag_b = (uint32_t)(0x1B80u);
    _cf = (uint32_t)((uint32_t)(_flag_a + _flag_b) < (uint32_t)_flag_a);
    eax = eax + 0x1B80u; /* 0x00783F31: add eax, 0x1b80 */
    _flag_k = FK_ADD;
    PUSH32(esp, eax); /* 0x00783F36: push eax */
    RECOMP_CALL(sub_0077F628); /* 0x00783F37: call 0x77f628 */
    RECOMP_FLAGS_IN();
    RECOMP_FLAGS_OUT(); esp += 4; { RECOMP_REGS_OUT(); return; } /* 0x00783F3C: ret  */
    RECOMP_REGS_OUT();
}

void sub_00783F3D(void) {
    uint32_t _cf = 0;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x00783F3Du);
    ecx = MEM32(ebp + (-0x10)); /* 0x00783F3D: mov ecx, dword ptr [ebp - 0x10] */
    _flag_a = (uint32_t)(ecx); _flag_b = (uint32_t)(0x1E80u);
    _cf = (uint32_t)((uint32_t)(_flag_a + _flag_b) < (uint32_t)_flag_a);
    ecx = ecx + 0x1E80u; /* 0x00783F40: add ecx, 0x1e80 */
    _flag_k = FK_ADD;
    RECOMP_ITAIL(0x00429F40u); { RECOMP_REGS_OUT(); return; }
}

void sub_00783F4B(void) {
    uint32_t _cf = 0;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x00783F4Bu);
    ecx = MEM32(ebp + (-0x10)); /* 0x00783F4B: mov ecx, dword ptr [ebp - 0x10] */
    _flag_a = (uint32_t)(ecx); _flag_b = (uint32_t)(0x1EACu);
    _cf = (uint32_t)((uint32_t)(_flag_a + _flag_b) < (uint32_t)_flag_a);
    ecx = ecx + 0x1EACu; /* 0x00783F4E: add ecx, 0x1eac */
    _flag_k = FK_ADD;
    RECOMP_ITAIL(0x0040A000u); { RECOMP_REGS_OUT(); return; }
}

void sub_00783F59(void) {
    uint32_t _cf = 0;
    int _df = 1;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    uint32_t _itail_tgt = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x00783F59u);

L_00783F59:
    PUSH32(esp, 0x0040A000u); /* 0x00783F59: push 0x40a000 */
    PUSH32(esp, 8); /* 0x00783F5E: push 8 */
    PUSH32(esp, 0x18u); /* 0x00783F60: push 0x18 */
    eax = MEM32(ebp + (-0x10)); /* 0x00783F62: mov eax, dword ptr [ebp - 0x10] */
    _flag_a = (uint32_t)(eax); _flag_b = (uint32_t)(0x2050u);
    _cf = (uint32_t)((uint32_t)(_flag_a + _flag_b) < (uint32_t)_flag_a);
    eax = eax + 0x2050u; /* 0x00783F65: add eax, 0x2050 */
    _flag_k = FK_ADD;
    PUSH32(esp, eax); /* 0x00783F6A: push eax */
    RECOMP_CALL(sub_0077F628); /* 0x00783F6B: call 0x77f628 */
    RECOMP_FLAGS_IN();
    RECOMP_FLAGS_OUT(); esp += 4; { RECOMP_REGS_OUT(); return; } /* 0x00783F70: ret  */
    RECOMP_REGS_OUT();
}

void sub_00783F71(void) {
    /* GS cookie [edx - 0x10] from [edx + 0xC], vtable 0x008113B8, tail deleting destructor */
    cd_gs_cookie(0x00783F71u, 0xC, -0x10, 0x008113B8u);
}

void sub_00783FA0(void) {
    /* ecx = *(ebp - 0x10); tail 0x0040A000 */
    cd_ebp_load(0x00783FA0u, -0x10, 0x0040A000u);
}

void sub_00783FA8(void) {
    uint32_t _cf = 0;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x00783FA8u);
    ecx = MEM32(ebp + (-0x10)); /* 0x00783FA8: mov ecx, dword ptr [ebp - 0x10] */
    _flag_a = (uint32_t)(ecx); _flag_b = (uint32_t)(0x18u);
    _cf = (uint32_t)((uint32_t)(_flag_a + _flag_b) < (uint32_t)_flag_a);
    ecx = ecx + 0x18u; /* 0x00783FAB: add ecx, 0x18 */
    _flag_k = FK_ADD;
    RECOMP_ITAIL(0x0040A000u); { RECOMP_REGS_OUT(); return; }
}

void sub_00783FB3(void) {
    uint32_t _cf = 0;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x00783FB3u);
    ecx = MEM32(ebp + (-0x10)); /* 0x00783FB3: mov ecx, dword ptr [ebp - 0x10] */
    _flag_a = (uint32_t)(ecx); _flag_b = (uint32_t)(0x30u);
    _cf = (uint32_t)((uint32_t)(_flag_a + _flag_b) < (uint32_t)_flag_a);
    ecx = ecx + 0x30u; /* 0x00783FB6: add ecx, 0x30 */
    _flag_k = FK_ADD;
    RECOMP_ITAIL(0x0040A000u); { RECOMP_REGS_OUT(); return; }
}

void sub_00783FBE(void) {
    uint32_t _cf = 0;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x00783FBEu);
    ecx = MEM32(ebp + (-0x10)); /* 0x00783FBE: mov ecx, dword ptr [ebp - 0x10] */
    _flag_a = (uint32_t)(ecx); _flag_b = (uint32_t)(0x48u);
    _cf = (uint32_t)((uint32_t)(_flag_a + _flag_b) < (uint32_t)_flag_a);
    ecx = ecx + 0x48u; /* 0x00783FC1: add ecx, 0x48 */
    _flag_k = FK_ADD;
    RECOMP_ITAIL(0x0040A000u); { RECOMP_REGS_OUT(); return; }
}

void sub_00783FC9(void) {
    uint32_t _cf = 0;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x00783FC9u);
    ecx = MEM32(ebp + (-0x10)); /* 0x00783FC9: mov ecx, dword ptr [ebp - 0x10] */
    _flag_a = (uint32_t)(ecx); _flag_b = (uint32_t)(0x64u);
    _cf = (uint32_t)((uint32_t)(_flag_a + _flag_b) < (uint32_t)_flag_a);
    ecx = ecx + 0x64u; /* 0x00783FCC: add ecx, 0x64 */
    _flag_k = FK_ADD;
    RECOMP_ITAIL(0x0043D7F0u); { RECOMP_REGS_OUT(); return; }
}

void sub_00783FD4(void) {
    uint32_t _cf = 0;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x00783FD4u);
    ecx = MEM32(ebp + (-0x10)); /* 0x00783FD4: mov ecx, dword ptr [ebp - 0x10] */
    _flag_a = (uint32_t)(ecx); _flag_b = (uint32_t)(0x140u);
    _cf = (uint32_t)((uint32_t)(_flag_a + _flag_b) < (uint32_t)_flag_a);
    ecx = ecx + 0x140u; /* 0x00783FD7: add ecx, 0x140 */
    _flag_k = FK_ADD;
    RECOMP_ITAIL(0x0040A000u); { RECOMP_REGS_OUT(); return; }
}

void sub_00783FE2(void) {
    uint32_t _cf = 0;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x00783FE2u);
    ecx = MEM32(ebp + (-0x10)); /* 0x00783FE2: mov ecx, dword ptr [ebp - 0x10] */
    _flag_a = (uint32_t)(ecx); _flag_b = (uint32_t)(0x158u);
    _cf = (uint32_t)((uint32_t)(_flag_a + _flag_b) < (uint32_t)_flag_a);
    ecx = ecx + 0x158u; /* 0x00783FE5: add ecx, 0x158 */
    _flag_k = FK_ADD;
    RECOMP_ITAIL(0x0040A000u); { RECOMP_REGS_OUT(); return; }
}

void sub_00783FF0(void) {
    uint32_t _cf = 0;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x00783FF0u);
    ecx = MEM32(ebp + (-0x10)); /* 0x00783FF0: mov ecx, dword ptr [ebp - 0x10] */
    _flag_a = (uint32_t)(ecx); _flag_b = (uint32_t)(0x1B4Cu);
    _cf = (uint32_t)((uint32_t)(_flag_a + _flag_b) < (uint32_t)_flag_a);
    ecx = ecx + 0x1B4Cu; /* 0x00783FF3: add ecx, 0x1b4c */
    _flag_k = FK_ADD;
    RECOMP_ITAIL(0x0040A000u); { RECOMP_REGS_OUT(); return; }
}

void sub_00783FFE(void) {
    uint32_t _cf = 0;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x00783FFEu);
    ecx = MEM32(ebp + (-0x10)); /* 0x00783FFE: mov ecx, dword ptr [ebp - 0x10] */
    _flag_a = (uint32_t)(ecx); _flag_b = (uint32_t)(0x1B64u);
    _cf = (uint32_t)((uint32_t)(_flag_a + _flag_b) < (uint32_t)_flag_a);
    ecx = ecx + 0x1B64u; /* 0x00784001: add ecx, 0x1b64 */
    _flag_k = FK_ADD;
    RECOMP_ITAIL(0x0040A000u); { RECOMP_REGS_OUT(); return; }
}

void sub_0078400C(void) {
    uint32_t _cf = 0;
    int _df = 1;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    uint32_t _itail_tgt = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x0078400Cu);

L_0078400C:
    PUSH32(esp, 0x0040A000u); /* 0x0078400C: push 0x40a000 */
    PUSH32(esp, 0x20u); /* 0x00784011: push 0x20 */
    PUSH32(esp, 0x18u); /* 0x00784013: push 0x18 */
    eax = MEM32(ebp + (-0x10)); /* 0x00784015: mov eax, dword ptr [ebp - 0x10] */
    _flag_a = (uint32_t)(eax); _flag_b = (uint32_t)(0x1B80u);
    _cf = (uint32_t)((uint32_t)(_flag_a + _flag_b) < (uint32_t)_flag_a);
    eax = eax + 0x1B80u; /* 0x00784018: add eax, 0x1b80 */
    _flag_k = FK_ADD;
    PUSH32(esp, eax); /* 0x0078401D: push eax */
    RECOMP_CALL(sub_0077F628); /* 0x0078401E: call 0x77f628 */
    RECOMP_FLAGS_IN();
    RECOMP_FLAGS_OUT(); esp += 4; { RECOMP_REGS_OUT(); return; } /* 0x00784023: ret  */
    RECOMP_REGS_OUT();
}

void sub_00784024(void) {
    uint32_t _cf = 0;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x00784024u);
    ecx = MEM32(ebp + (-0x10)); /* 0x00784024: mov ecx, dword ptr [ebp - 0x10] */
    _flag_a = (uint32_t)(ecx); _flag_b = (uint32_t)(0x1E80u);
    _cf = (uint32_t)((uint32_t)(_flag_a + _flag_b) < (uint32_t)_flag_a);
    ecx = ecx + 0x1E80u; /* 0x00784027: add ecx, 0x1e80 */
    _flag_k = FK_ADD;
    RECOMP_ITAIL(0x00429F40u); { RECOMP_REGS_OUT(); return; }
}

void sub_00784032(void) {
    uint32_t _cf = 0;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x00784032u);
    ecx = MEM32(ebp + (-0x10)); /* 0x00784032: mov ecx, dword ptr [ebp - 0x10] */
    _flag_a = (uint32_t)(ecx); _flag_b = (uint32_t)(0x1EACu);
    _cf = (uint32_t)((uint32_t)(_flag_a + _flag_b) < (uint32_t)_flag_a);
    ecx = ecx + 0x1EACu; /* 0x00784035: add ecx, 0x1eac */
    _flag_k = FK_ADD;
    RECOMP_ITAIL(0x0040A000u); { RECOMP_REGS_OUT(); return; }
}

void sub_00784040(void) {
    uint32_t _cf = 0;
    int _df = 1;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    uint32_t _itail_tgt = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x00784040u);

L_00784040:
    PUSH32(esp, 0x0040A000u); /* 0x00784040: push 0x40a000 */
    PUSH32(esp, 8); /* 0x00784045: push 8 */
    PUSH32(esp, 0x18u); /* 0x00784047: push 0x18 */
    eax = MEM32(ebp + (-0x10)); /* 0x00784049: mov eax, dword ptr [ebp - 0x10] */
    _flag_a = (uint32_t)(eax); _flag_b = (uint32_t)(0x2050u);
    _cf = (uint32_t)((uint32_t)(_flag_a + _flag_b) < (uint32_t)_flag_a);
    eax = eax + 0x2050u; /* 0x0078404C: add eax, 0x2050 */
    _flag_k = FK_ADD;
    PUSH32(esp, eax); /* 0x00784051: push eax */
    RECOMP_CALL(sub_0077F628); /* 0x00784052: call 0x77f628 */
    RECOMP_FLAGS_IN();
    RECOMP_FLAGS_OUT(); esp += 4; { RECOMP_REGS_OUT(); return; } /* 0x00784057: ret  */
    RECOMP_REGS_OUT();
}

void sub_00784058(void) {
    /* GS cookie [edx - 0x10] from [edx + 0xC], vtable 0x00811458, tail deleting destructor */
    cd_gs_cookie(0x00784058u, 0xC, -0x10, 0x00811458u);
}

void sub_00784080(void) {
    /* ecx = *(ebp - 0x10); tail 0x0040A000 */
    cd_ebp_load(0x00784080u, -0x10, 0x0040A000u);
}

void sub_00784088(void) {
    uint32_t _cf = 0;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x00784088u);
    ecx = MEM32(ebp + (-0x10)); /* 0x00784088: mov ecx, dword ptr [ebp - 0x10] */
    _flag_a = (uint32_t)(ecx); _flag_b = (uint32_t)(0x20u);
    _cf = (uint32_t)((uint32_t)(_flag_a + _flag_b) < (uint32_t)_flag_a);
    ecx = ecx + 0x20u; /* 0x0078408B: add ecx, 0x20 */
    _flag_k = FK_ADD;
    RECOMP_ITAIL(0x0040A000u); { RECOMP_REGS_OUT(); return; }
}

void sub_00784093(void) {
    uint32_t _cf = 0;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x00784093u);
    ecx = MEM32(ebp + (-0x10)); /* 0x00784093: mov ecx, dword ptr [ebp - 0x10] */
    _flag_a = (uint32_t)(ecx); _flag_b = (uint32_t)(0x48u);
    _cf = (uint32_t)((uint32_t)(_flag_a + _flag_b) < (uint32_t)_flag_a);
    ecx = ecx + 0x48u; /* 0x00784096: add ecx, 0x48 */
    _flag_k = FK_ADD;
    RECOMP_ITAIL(0x0040A000u); { RECOMP_REGS_OUT(); return; }
}

void sub_0078409E(void) {
    uint32_t _cf = 0;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x0078409Eu);
    ecx = MEM32(ebp + (-0x10)); /* 0x0078409E: mov ecx, dword ptr [ebp - 0x10] */
    _flag_a = (uint32_t)(ecx); _flag_b = (uint32_t)(0x60u);
    _cf = (uint32_t)((uint32_t)(_flag_a + _flag_b) < (uint32_t)_flag_a);
    ecx = ecx + 0x60u; /* 0x007840A1: add ecx, 0x60 */
    _flag_k = FK_ADD;
    RECOMP_ITAIL(0x0040A000u); { RECOMP_REGS_OUT(); return; }
}

void sub_007840A9(void) {
    uint32_t _cf = 0;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x007840A9u);
    ecx = MEM32(ebp + (-0x10)); /* 0x007840A9: mov ecx, dword ptr [ebp - 0x10] */
    _flag_a = (uint32_t)(ecx); _flag_b = (uint32_t)(0x78u);
    _cf = (uint32_t)((uint32_t)(_flag_a + _flag_b) < (uint32_t)_flag_a);
    ecx = ecx + 0x78u; /* 0x007840AC: add ecx, 0x78 */
    _flag_k = FK_ADD;
    RECOMP_ITAIL(0x0040A000u); { RECOMP_REGS_OUT(); return; }
}

void sub_007840B4(void) {
    uint32_t _cf = 0;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x007840B4u);
    ecx = MEM32(ebp + (-0x10)); /* 0x007840B4: mov ecx, dword ptr [ebp - 0x10] */
    _flag_a = (uint32_t)(ecx); _flag_b = (uint32_t)(0x90u);
    _cf = (uint32_t)((uint32_t)(_flag_a + _flag_b) < (uint32_t)_flag_a);
    ecx = ecx + 0x90u; /* 0x007840B7: add ecx, 0x90 */
    _flag_k = FK_ADD;
    RECOMP_ITAIL(0x0040A000u); { RECOMP_REGS_OUT(); return; }
}

void sub_007840C2(void) {
    /* GS cookie [edx - 0x10] from [edx + 0xC], vtable 0x008114E8, tail deleting destructor */
    cd_gs_cookie(0x007840C2u, 0xC, -0x10, 0x008114E8u);
}

void sub_007840E0(void) {
    uint32_t _cf = 0;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x007840E0u);
    ecx = MEM32(ebp + (-0x10)); /* 0x007840E0: mov ecx, dword ptr [ebp - 0x10] */
    _flag_a = (uint32_t)(ecx); _flag_b = (uint32_t)(0x14u);
    _cf = (uint32_t)((uint32_t)(_flag_a + _flag_b) < (uint32_t)_flag_a);
    ecx = ecx + 0x14u; /* 0x007840E3: add ecx, 0x14 */
    _flag_k = FK_ADD;
    RECOMP_ITAIL(0x0040A000u); { RECOMP_REGS_OUT(); return; }
}

void sub_007840EB(void) {
    /* GS cookie [edx - 0xC] from [edx + 0xC], vtable 0x0081153C, tail deleting destructor */
    cd_gs_cookie(0x007840EBu, 0xC, -0xC, 0x0081153Cu);
}

void sub_00784110(void) {
    /* ecx = *(ebp - 0x10); tail 0x004B7F40 */
    cd_ebp_load(0x00784110u, -0x10, 0x004B7F40u);
}

void sub_00784118(void) {
    uint32_t _cf = 0;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x00784118u);
    ecx = MEM32(ebp + (-0x10)); /* 0x00784118: mov ecx, dword ptr [ebp - 0x10] */
    _flag_a = (uint32_t)(ecx); _flag_b = (uint32_t)(0x496Cu);
    _cf = (uint32_t)((uint32_t)(_flag_a + _flag_b) < (uint32_t)_flag_a);
    ecx = ecx + 0x496Cu; /* 0x0078411B: add ecx, 0x496c */
    _flag_k = FK_ADD;
    RECOMP_ITAIL(0x0040A000u); { RECOMP_REGS_OUT(); return; }
}

void sub_00784126(void) {
    uint32_t _cf = 0;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x00784126u);
    ecx = MEM32(ebp + (-0x10)); /* 0x00784126: mov ecx, dword ptr [ebp - 0x10] */
    _flag_a = (uint32_t)(ecx); _flag_b = (uint32_t)(0x4984u);
    _cf = (uint32_t)((uint32_t)(_flag_a + _flag_b) < (uint32_t)_flag_a);
    ecx = ecx + 0x4984u; /* 0x00784129: add ecx, 0x4984 */
    _flag_k = FK_ADD;
    RECOMP_ITAIL(0x0043EC00u); { RECOMP_REGS_OUT(); return; }
}

void sub_00784134(void) {
    uint32_t _cf = 0;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x00784134u);
    ecx = MEM32(ebp + (-0x10)); /* 0x00784134: mov ecx, dword ptr [ebp - 0x10] */
    _flag_a = (uint32_t)(ecx); _flag_b = (uint32_t)(0x6A94u);
    _cf = (uint32_t)((uint32_t)(_flag_a + _flag_b) < (uint32_t)_flag_a);
    ecx = ecx + 0x6A94u; /* 0x00784137: add ecx, 0x6a94 */
    _flag_k = FK_ADD;
    RECOMP_ITAIL(0x0043EE60u); { RECOMP_REGS_OUT(); return; }
}

void sub_00784142(void) {
    uint32_t _cf = 0;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x00784142u);
    ecx = MEM32(ebp + (-0x10)); /* 0x00784142: mov ecx, dword ptr [ebp - 0x10] */
    _flag_a = (uint32_t)(ecx); _flag_b = (uint32_t)(0x7608u);
    _cf = (uint32_t)((uint32_t)(_flag_a + _flag_b) < (uint32_t)_flag_a);
    ecx = ecx + 0x7608u; /* 0x00784145: add ecx, 0x7608 */
    _flag_k = FK_ADD;
    RECOMP_ITAIL(0x0043F0C0u); { RECOMP_REGS_OUT(); return; }
}

void sub_00784150(void) {
    uint32_t _cf = 0;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x00784150u);
    ecx = MEM32(ebp + (-0x14)); /* 0x00784150: mov ecx, dword ptr [ebp - 0x14] */
    _flag_a = (uint32_t)(ecx); _flag_b = (uint32_t)(0x14u);
    _cf = (uint32_t)((uint32_t)(_flag_a + _flag_b) < (uint32_t)_flag_a);
    ecx = ecx + 0x14u; /* 0x00784153: add ecx, 0x14 */
    _flag_k = FK_ADD;
    RECOMP_ITAIL(0x0040A000u); { RECOMP_REGS_OUT(); return; }
}

void sub_0078415B(void) {
    /* GS cookie [edx - 0x14] from [edx + 0xC], vtable 0x00811568, tail deleting destructor */
    cd_gs_cookie(0x0078415Bu, 0xC, -0x14, 0x00811568u);
}

void sub_00784180(void) {
    /* ecx = *(ebp - 0xE8); tail 0x0040A000 */
    cd_ebp_load(0x00784180u, -0xE8, 0x0040A000u);
}

void sub_0078418B(void) {
    /* ecx = *(ebp - 0xE4); tail 0x0040A000 */
    cd_ebp_load(0x0078418Bu, -0xE4, 0x0040A000u);
}

void sub_00784196(void) {
    /* ecx = *(ebp - 0xE8); tail 0x0040A000 */
    cd_ebp_load(0x00784196u, -0xE8, 0x0040A000u);
}

void sub_007841A1(void) {
    /* ecx = *(ebp - 0xE4); tail 0x0040A000 */
    cd_ebp_load(0x007841A1u, -0xE4, 0x0040A000u);
}

void sub_007841AC(void) {
    /* ecx = *(ebp - 0xE8); tail 0x0040A000 */
    cd_ebp_load(0x007841ACu, -0xE8, 0x0040A000u);
}

void sub_007841B7(void) {
    /* ecx = *(ebp - 0xE4); tail 0x0040A000 */
    cd_ebp_load(0x007841B7u, -0xE4, 0x0040A000u);
}

void sub_007841C2(void) {
    /* ecx = *(ebp - 0xE8); tail 0x0040A000 */
    cd_ebp_load(0x007841C2u, -0xE8, 0x0040A000u);
}

void sub_007841CD(void) {
    /* ecx = *(ebp - 0xE4); tail 0x0040A000 */
    cd_ebp_load(0x007841CDu, -0xE4, 0x0040A000u);
}

void sub_007841D8(void) {
    /* ecx = *(ebp - 0xE8); tail 0x0040A000 */
    cd_ebp_load(0x007841D8u, -0xE8, 0x0040A000u);
}

void sub_007841E3(void) {
    /* ecx = *(ebp - 0xE4); tail 0x0040A000 */
    cd_ebp_load(0x007841E3u, -0xE4, 0x0040A000u);
}

void sub_007841EE(void) {
    /* ecx = *(ebp - 0xE8); tail 0x0040A000 */
    cd_ebp_load(0x007841EEu, -0xE8, 0x0040A000u);
}

void sub_007841F9(void) {
    /* ecx = *(ebp - 0xE4); tail 0x0040A000 */
    cd_ebp_load(0x007841F9u, -0xE4, 0x0040A000u);
}

void sub_00784204(void) {
    /* ecx = *(ebp - 0xE8); tail 0x0040A000 */
    cd_ebp_load(0x00784204u, -0xE8, 0x0040A000u);
}

void sub_0078420F(void) {
    /* ecx = *(ebp - 0xE4); tail 0x0040A000 */
    cd_ebp_load(0x0078420Fu, -0xE4, 0x0040A000u);
}

void sub_0078421A(void) {
    /* ecx = *(ebp - 0xD4); tail 0x0040A000 */
    cd_ebp_load(0x0078421Au, -0xD4, 0x0040A000u);
}

void sub_00784225(void) {
    /* ecx = *(ebp - 0xE8); tail 0x0040A000 */
    cd_ebp_load(0x00784225u, -0xE8, 0x0040A000u);
}

void sub_00784230(void) {
    /* ecx = *(ebp - 0xE4); tail 0x0040A000 */
    cd_ebp_load(0x00784230u, -0xE4, 0x0040A000u);
}

void sub_0078423B(void) {
    /* ecx = *(ebp - 0xE8); tail 0x0040A000 */
    cd_ebp_load(0x0078423Bu, -0xE8, 0x0040A000u);
}

void sub_00784246(void) {
    /* ecx = *(ebp - 0xE4); tail 0x0040A000 */
    cd_ebp_load(0x00784246u, -0xE4, 0x0040A000u);
}

void sub_00784251(void) {
    /* ecx = *(ebp - 0xE8); tail 0x0040A000 */
    cd_ebp_load(0x00784251u, -0xE8, 0x0040A000u);
}

void sub_0078425C(void) {
    /* ecx = *(ebp - 0xE4); tail 0x0040A000 */
    cd_ebp_load(0x0078425Cu, -0xE4, 0x0040A000u);
}

void sub_00784267(void) {
    /* ecx = *(ebp - 0xE8); tail 0x0040A000 */
    cd_ebp_load(0x00784267u, -0xE8, 0x0040A000u);
}

void sub_00784272(void) {
    uint32_t _cf = 0;
    int _df = 1;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    uint32_t _itail_tgt = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x00784272u);

L_00784272:
    eax = MEM32(ebp + (-0xDC)); /* 0x00784272: mov eax, dword ptr [ebp - 0xdc] */
    _flag_a = (uint32_t)(eax); _flag_b = (uint32_t)(1);
    eax = eax & 1; /* 0x00784278: and eax, 1 */
    _cf = 0;
    _flag_k = FK_TEST;
    if (TEST_Z(_flag_a, _flag_b)) goto L_00784290; /* 0x0078427B: je 0x784290 */
L_00784281:
    _flag_a = (uint32_t)(MEM32(ebp + (-0xDC))); _flag_b = (uint32_t)(0xFFFFFFFEu);
    MEM32(ebp + (-0xDC)) = MEM32(ebp + (-0xDC)) & 0xFFFFFFFEu; /* 0x00784281: and dword ptr [ebp - 0xdc], 0xfffffffe */
    _cf = 0;
    _flag_k = FK_TEST;
    ecx = ebp + (-0x5C); /* 0x00784288: lea ecx, [ebp - 0x5c] */
    goto L_0040A000; /* 0x0078428B: jmp 0x40a000 */
L_00784290:
    RECOMP_FLAGS_OUT(); esp += 4; { RECOMP_REGS_OUT(); return; } /* 0x00784290: ret  */
    L_0040A000: RECOMP_ITAIL(0x0040A000u); { RECOMP_REGS_OUT(); return; }
    RECOMP_REGS_OUT();
}

void sub_00784291(void) {
    uint32_t _cf = 0;
    int _df = 1;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    uint32_t _itail_tgt = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x00784291u);

L_00784291:
    eax = MEM32(ebp + (-0xDC)); /* 0x00784291: mov eax, dword ptr [ebp - 0xdc] */
    _flag_a = (uint32_t)(eax); _flag_b = (uint32_t)(2);
    eax = eax & 2; /* 0x00784297: and eax, 2 */
    _cf = 0;
    _flag_k = FK_TEST;
    if (TEST_Z(_flag_a, _flag_b)) goto L_007842B2; /* 0x0078429A: je 0x7842b2 */
L_007842A0:
    _flag_a = (uint32_t)(MEM32(ebp + (-0xDC))); _flag_b = (uint32_t)(0xFFFFFFFDu);
    MEM32(ebp + (-0xDC)) = MEM32(ebp + (-0xDC)) & 0xFFFFFFFDu; /* 0x007842A0: and dword ptr [ebp - 0xdc], 0xfffffffd */
    _cf = 0;
    _flag_k = FK_TEST;
    ecx = ebp + (-0xBC); /* 0x007842A7: lea ecx, [ebp - 0xbc] */
    goto L_0040A000; /* 0x007842AD: jmp 0x40a000 */
L_007842B2:
    RECOMP_FLAGS_OUT(); esp += 4; { RECOMP_REGS_OUT(); return; } /* 0x007842B2: ret  */
    L_0040A000: RECOMP_ITAIL(0x0040A000u); { RECOMP_REGS_OUT(); return; }
    RECOMP_REGS_OUT();
}

void sub_007842B3(void) {
    uint32_t _cf = 0;
    int _df = 1;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    uint32_t _itail_tgt = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x007842B3u);

L_007842B3:
    eax = MEM32(ebp + (-0xDC)); /* 0x007842B3: mov eax, dword ptr [ebp - 0xdc] */
    _flag_a = (uint32_t)(eax); _flag_b = (uint32_t)(4);
    eax = eax & 4; /* 0x007842B9: and eax, 4 */
    _cf = 0;
    _flag_k = FK_TEST;
    if (TEST_Z(_flag_a, _flag_b)) goto L_007842D4; /* 0x007842BC: je 0x7842d4 */
L_007842C2:
    _flag_a = (uint32_t)(MEM32(ebp + (-0xDC))); _flag_b = (uint32_t)(0xFFFFFFFBu);
    MEM32(ebp + (-0xDC)) = MEM32(ebp + (-0xDC)) & 0xFFFFFFFBu; /* 0x007842C2: and dword ptr [ebp - 0xdc], 0xfffffffb */
    _cf = 0;
    _flag_k = FK_TEST;
    ecx = ebp + (-0x8C); /* 0x007842C9: lea ecx, [ebp - 0x8c] */
    goto L_0040A000; /* 0x007842CF: jmp 0x40a000 */
L_007842D4:
    RECOMP_FLAGS_OUT(); esp += 4; { RECOMP_REGS_OUT(); return; } /* 0x007842D4: ret  */
    L_0040A000: RECOMP_ITAIL(0x0040A000u); { RECOMP_REGS_OUT(); return; }
    RECOMP_REGS_OUT();
}

void sub_007842D5(void) {
    /* ecx = ebp - 0x44; tail 0x0040A000 */
    cd_ebp_lea(0x007842D5u, -0x44, 0x0040A000u);
}

void sub_007842DD(void) {
    /* ecx = ebp - 0x2C; tail 0x0040A000 */
    cd_ebp_lea(0x007842DDu, -0x2C, 0x0040A000u);
}

void sub_007842E5(void) {
    /* ecx = ebp - 0x74; tail 0x0040A000 */
    cd_ebp_lea(0x007842E5u, -0x74, 0x0040A000u);
}

void sub_007842ED(void) {
    /* ecx = *(ebp - 0xE8); tail 0x0040A000 */
    cd_ebp_load(0x007842EDu, -0xE8, 0x0040A000u);
}

void sub_007842F8(void) {
    /* ecx = *(ebp - 0xE8); tail 0x0040A000 */
    cd_ebp_load(0x007842F8u, -0xE8, 0x0040A000u);
}
