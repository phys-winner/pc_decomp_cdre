#define RECOMP_GENERATED_CODE

#include "functions.h"
#include "crashday_thunks.h"

void sub_007AE276(void) {
    uint32_t _cf = 0;
    int _df = 1;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    uint32_t _itail_tgt = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x007AE276u);

L_007AE276:
    eax = MEM32(ebp + (-0x554)); /* 0x007AE276: mov eax, dword ptr [ebp - 0x554] */
    PUSH32(esp, eax); /* 0x007AE27C: push eax */
    RECOMP_ICALL(MEM32(0x7CC694)); /* 0x007AE27D: call dword ptr [0x7cc694] */
    RECOMP_FLAGS_IN();
    ecx = POP32_VAL(esp); /* 0x007AE283: pop ecx */
    RECOMP_FLAGS_OUT(); esp += 4; { RECOMP_REGS_OUT(); return; } /* 0x007AE284: ret  */
    RECOMP_REGS_OUT();
}

void sub_007AE285(void) {
    /* ecx = ebp - 0x488; tail 0x0040A000 */
    cd_ebp_lea(0x007AE285u, -0x488, 0x0040A000u);
}

void sub_007AE290(void) {
    uint32_t _cf = 0;
    int _df = 1;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    uint32_t _itail_tgt = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x007AE290u);

L_007AE290:
    eax = MEM32(ebp + (-0x558)); /* 0x007AE290: mov eax, dword ptr [ebp - 0x558] */
    PUSH32(esp, eax); /* 0x007AE296: push eax */
    RECOMP_ICALL(MEM32(0x7CC694)); /* 0x007AE297: call dword ptr [0x7cc694] */
    RECOMP_FLAGS_IN();
    ecx = POP32_VAL(esp); /* 0x007AE29D: pop ecx */
    RECOMP_FLAGS_OUT(); esp += 4; { RECOMP_REGS_OUT(); return; } /* 0x007AE29E: ret  */
    RECOMP_REGS_OUT();
}

void sub_007AE29F(void) {
    uint32_t _cf = 0;
    int _df = 1;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    uint32_t _itail_tgt = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x007AE29Fu);

L_007AE29F:
    eax = MEM32(ebp + (-0x540)); /* 0x007AE29F: mov eax, dword ptr [ebp - 0x540] */
    _flag_a = (uint32_t)(eax); _flag_b = (uint32_t)(1);
    eax = eax & 1; /* 0x007AE2A5: and eax, 1 */
    _cf = 0;
    _flag_k = FK_TEST;
    if (TEST_Z(_flag_a, _flag_b)) goto L_007AE2C0; /* 0x007AE2A8: je 0x7ae2c0 */
L_007AE2AE:
    _flag_a = (uint32_t)(MEM32(ebp + (-0x540))); _flag_b = (uint32_t)(0xFFFFFFFEu);
    MEM32(ebp + (-0x540)) = MEM32(ebp + (-0x540)) & 0xFFFFFFFEu; /* 0x007AE2AE: and dword ptr [ebp - 0x540], 0xfffffffe */
    _cf = 0;
    _flag_k = FK_TEST;
    ecx = ebp + (-0x488); /* 0x007AE2B5: lea ecx, [ebp - 0x488] */
    goto L_0040A000; /* 0x007AE2BB: jmp 0x40a000 */
L_007AE2C0:
    RECOMP_FLAGS_OUT(); esp += 4; { RECOMP_REGS_OUT(); return; } /* 0x007AE2C0: ret  */
    L_0040A000: RECOMP_ITAIL(0x0040A000u); { RECOMP_REGS_OUT(); return; }
    RECOMP_REGS_OUT();
}

void sub_007AE2C1(void) {
    uint32_t _cf = 0;
    int _df = 1;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    uint32_t _itail_tgt = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x007AE2C1u);

L_007AE2C1:
    eax = MEM32(ebp + (-0x558)); /* 0x007AE2C1: mov eax, dword ptr [ebp - 0x558] */
    PUSH32(esp, eax); /* 0x007AE2C7: push eax */
    RECOMP_ICALL(MEM32(0x7CC694)); /* 0x007AE2C8: call dword ptr [0x7cc694] */
    RECOMP_FLAGS_IN();
    ecx = POP32_VAL(esp); /* 0x007AE2CE: pop ecx */
    RECOMP_FLAGS_OUT(); esp += 4; { RECOMP_REGS_OUT(); return; } /* 0x007AE2CF: ret  */
    RECOMP_REGS_OUT();
}

void sub_007AE2D0(void) {
    uint32_t _cf = 0;
    int _df = 1;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    uint32_t _itail_tgt = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x007AE2D0u);

L_007AE2D0:
    eax = MEM32(ebp + (-0x558)); /* 0x007AE2D0: mov eax, dword ptr [ebp - 0x558] */
    PUSH32(esp, eax); /* 0x007AE2D6: push eax */
    RECOMP_ICALL(MEM32(0x7CC694)); /* 0x007AE2D7: call dword ptr [0x7cc694] */
    RECOMP_FLAGS_IN();
    ecx = POP32_VAL(esp); /* 0x007AE2DD: pop ecx */
    RECOMP_FLAGS_OUT(); esp += 4; { RECOMP_REGS_OUT(); return; } /* 0x007AE2DE: ret  */
    RECOMP_REGS_OUT();
}

void sub_007AE2DF(void) {
    uint32_t _cf = 0;
    int _df = 1;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    uint32_t _itail_tgt = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x007AE2DFu);

L_007AE2DF:
    eax = MEM32(ebp + (-0x558)); /* 0x007AE2DF: mov eax, dword ptr [ebp - 0x558] */
    PUSH32(esp, eax); /* 0x007AE2E5: push eax */
    RECOMP_ICALL(MEM32(0x7CC694)); /* 0x007AE2E6: call dword ptr [0x7cc694] */
    RECOMP_FLAGS_IN();
    ecx = POP32_VAL(esp); /* 0x007AE2EC: pop ecx */
    RECOMP_FLAGS_OUT(); esp += 4; { RECOMP_REGS_OUT(); return; } /* 0x007AE2ED: ret  */
    RECOMP_REGS_OUT();
}

void sub_007AE2EE(void) {
    /* ecx = ebp - 0x538; tail 0x004F38E0 */
    cd_ebp_lea(0x007AE2EEu, -0x538, 0x004F38E0u);
}

void sub_007AE2F9(void) {
    /* ecx = ebp - 0x488; tail 0x004F38E0 */
    cd_ebp_lea(0x007AE2F9u, -0x488, 0x004F38E0u);
}

void sub_007AE304(void) {
    /* ecx = ebp - 0x508; tail 0x004F3A60 */
    cd_ebp_lea(0x007AE304u, -0x508, 0x004F3A60u);
}

void sub_007AE30F(void) {
    /* ecx = ebp - 0x470; tail 0x005C7920 */
    cd_ebp_lea(0x007AE30Fu, -0x470, 0x005C7920u);
}

void sub_007AE31A(void) {
    /* ecx = *(ebp - 0x554); tail 0x005C8980 */
    cd_ebp_load(0x007AE31Au, -0x554, 0x005C8980u);
}

void sub_007AE325(void) {
    uint32_t _cf = 0;
    int _df = 1;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    uint32_t _itail_tgt = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x007AE325u);

L_007AE325:
    eax = MEM32(ebp + (-0x554)); /* 0x007AE325: mov eax, dword ptr [ebp - 0x554] */
    PUSH32(esp, eax); /* 0x007AE32B: push eax */
    RECOMP_ICALL(MEM32(0x7CC694)); /* 0x007AE32C: call dword ptr [0x7cc694] */
    RECOMP_FLAGS_IN();
    ecx = POP32_VAL(esp); /* 0x007AE332: pop ecx */
    RECOMP_FLAGS_OUT(); esp += 4; { RECOMP_REGS_OUT(); return; } /* 0x007AE333: ret  */
    RECOMP_REGS_OUT();
}

void sub_007AE334(void) {
    /* ecx = *(ebp - 0x558); tail 0x0040A000 */
    cd_ebp_load(0x007AE334u, -0x558, 0x0040A000u);
}

void sub_007AE33F(void) {
    /* ecx = *(ebp - 0x554); tail 0x0040A000 */
    cd_ebp_load(0x007AE33Fu, -0x554, 0x0040A000u);
}

void sub_007AE34A(void) {
    /* ecx = *(ebp - 0x558); tail 0x0040A000 */
    cd_ebp_load(0x007AE34Au, -0x558, 0x0040A000u);
}

void sub_007AE355(void) {
    /* GS cookies [edx - 0x560] and [edx - 0x8] from [edx - 0x55C], eax += 0xC, vtable 0x00837D00, tail deleting destructor */
    cd_gs_cookie2(0x007AE355u, -0x55C, -0x560, 0xC, -0x8, 0x00837D00u);
}

void sub_007AE390(void) {
    /* ecx = *(ebp - 0x14); tail 0x0040A000 */
    cd_ebp_load(0x007AE390u, -0x14, 0x0040A000u);
}

void sub_007AE398(void) {
    /* ecx = *(ebp - 0x18); tail 0x0040A000 */
    cd_ebp_load(0x007AE398u, -0x18, 0x0040A000u);
}

void sub_007AE3A0(void) {
    /* ecx = *(ebp - 0x10); tail 0x0063E070 */
    cd_ebp_load(0x007AE3A0u, -0x10, 0x0063E070u);
}

void sub_007AE3A8(void) {
    /* GS cookie [edx - 0x18] from [edx + 0xC], vtable 0x00837DC8, tail deleting destructor */
    cd_gs_cookie(0x007AE3A8u, 0xC, -0x18, 0x00837DC8u);
}

void sub_007AE3D0(void) {
    /* ecx = *(ebp - 0x18); tail 0x0040A000 */
    cd_ebp_load(0x007AE3D0u, -0x18, 0x0040A000u);
}

void sub_007AE3D8(void) {
    /* ecx = *(ebp - 0x1C); tail 0x0040A000 */
    cd_ebp_load(0x007AE3D8u, -0x1C, 0x0040A000u);
}

void sub_007AE3E0(void) {
    /* ecx = *(ebp - 0x1C); tail 0x0040A000 */
    cd_ebp_load(0x007AE3E0u, -0x1C, 0x0040A000u);
}

void sub_007AE3E8(void) {
    /* ecx = *(ebp - 0x18); tail 0x0040A000 */
    cd_ebp_load(0x007AE3E8u, -0x18, 0x0040A000u);
}

void sub_007AE3F0(void) {
    /* GS cookie [edx - 0x1C] from [edx + 0xC], vtable 0x00837E04, tail deleting destructor */
    cd_gs_cookie(0x007AE3F0u, 0xC, -0x1C, 0x00837E04u);
}

void sub_007AE410(void) {
    /* ecx = *(ebp - 0x10); tail 0x006377A0 */
    cd_ebp_load(0x007AE410u, -0x10, 0x006377A0u);
}

void sub_007AE418(void) {
    /* GS cookie [edx - 0x14] from [edx + 0xC], vtable 0x00837E48, tail deleting destructor */
    cd_gs_cookie(0x007AE418u, 0xC, -0x14, 0x00837E48u);
}

void sub_007AE440(void) {
    /* ecx = ebp - 0x28; tail 0x0040A000 */
    cd_ebp_lea(0x007AE440u, -0x28, 0x0040A000u);
}

void sub_007AE448(void) {
    /* ecx = *(ebp - 0x3C); tail 0x0040A000 */
    cd_ebp_load(0x007AE448u, -0x3C, 0x0040A000u);
}

void sub_007AE450(void) {
    /* ecx = *(ebp - 0x44); tail 0x0040A000 */
    cd_ebp_load(0x007AE450u, -0x44, 0x0040A000u);
}

void sub_007AE458(void) {
    /* GS cookies [edx - 0x54] and [edx - 0x4] from [edx + 0xC], eax += 0, vtable 0x00837E94, tail deleting destructor */
    cd_gs_cookie2(0x007AE458u, 0xC, -0x54, 0, -0x4, 0x00837E94u);
}

void sub_007AE480(void) {
    /* ecx = *(ebp - 0x18); tail 0x0040A000 */
    cd_ebp_load(0x007AE480u, -0x18, 0x0040A000u);
}

void sub_007AE488(void) {
    /* ecx = *(ebp - 0x14); tail 0x0040A000 */
    cd_ebp_load(0x007AE488u, -0x14, 0x0040A000u);
}

void sub_007AE490(void) {
    /* ecx = *(ebp - 0x14); tail 0x0040A000 */
    cd_ebp_load(0x007AE490u, -0x14, 0x0040A000u);
}

void sub_007AE498(void) {
    /* ecx = *(ebp - 0x18); tail 0x0040A000 */
    cd_ebp_load(0x007AE498u, -0x18, 0x0040A000u);
}

void sub_007AE4A0(void) {
    /* ecx = *(ebp - 0x14); tail 0x0040A000 */
    cd_ebp_load(0x007AE4A0u, -0x14, 0x0040A000u);
}

void sub_007AE4A8(void) {
    /* ecx = *(ebp - 0x18); tail 0x0040A000 */
    cd_ebp_load(0x007AE4A8u, -0x18, 0x0040A000u);
}

void sub_007AE4B0(void) {
    /* GS cookie [edx - 0x20] from [edx - 0x1C], vtable 0x00837ED0, tail deleting destructor */
    cd_gs_cookie(0x007AE4B0u, -0x1C, -0x20, 0x00837ED0u);
}

void sub_007AE4D0(void) {
    /* ecx = *(ebp - 0x134); tail 0x0063E070 */
    cd_ebp_load(0x007AE4D0u, -0x134, 0x0063E070u);
}

void sub_007AE4DB(void) {
    uint32_t _cf = 0;
    int _df = 1;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    uint32_t _itail_tgt = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x007AE4DBu);

L_007AE4DB:
    eax = MEM32(ebp + (-0x12C)); /* 0x007AE4DB: mov eax, dword ptr [ebp - 0x12c] */
    PUSH32(esp, eax); /* 0x007AE4E1: push eax */
    RECOMP_ICALL(MEM32(0x7CC6A8)); /* 0x007AE4E2: call dword ptr [0x7cc6a8] */
    RECOMP_FLAGS_IN();
    ecx = POP32_VAL(esp); /* 0x007AE4E8: pop ecx */
    RECOMP_FLAGS_OUT(); esp += 4; { RECOMP_REGS_OUT(); return; } /* 0x007AE4E9: ret  */
    RECOMP_REGS_OUT();
}

void sub_007AE4EA(void) {
    /* ecx = *(ebp - 0x12C); tail 0x0040A000 */
    cd_ebp_load(0x007AE4EAu, -0x12C, 0x0040A000u);
}

void sub_007AE4F5(void) {
    uint32_t _cf = 0;
    int _df = 1;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    uint32_t _itail_tgt = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x007AE4F5u);

L_007AE4F5:
    eax = MEM32(ebp + (-0x12C)); /* 0x007AE4F5: mov eax, dword ptr [ebp - 0x12c] */
    PUSH32(esp, eax); /* 0x007AE4FB: push eax */
    RECOMP_ICALL(MEM32(0x7CC6A8)); /* 0x007AE4FC: call dword ptr [0x7cc6a8] */
    RECOMP_FLAGS_IN();
    ecx = POP32_VAL(esp); /* 0x007AE502: pop ecx */
    RECOMP_FLAGS_OUT(); esp += 4; { RECOMP_REGS_OUT(); return; } /* 0x007AE503: ret  */
    RECOMP_REGS_OUT();
}

void sub_007AE504(void) {
    /* ecx = *(ebp - 0x12C); tail 0x0040A000 */
    cd_ebp_load(0x007AE504u, -0x12C, 0x0040A000u);
}

void sub_007AE50F(void) {
    uint32_t _cf = 0;
    int _df = 1;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    uint32_t _itail_tgt = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x007AE50Fu);

L_007AE50F:
    eax = MEM32(ebp + (-0x12C)); /* 0x007AE50F: mov eax, dword ptr [ebp - 0x12c] */
    PUSH32(esp, eax); /* 0x007AE515: push eax */
    RECOMP_ICALL(MEM32(0x7CC6A8)); /* 0x007AE516: call dword ptr [0x7cc6a8] */
    RECOMP_FLAGS_IN();
    ecx = POP32_VAL(esp); /* 0x007AE51C: pop ecx */
    RECOMP_FLAGS_OUT(); esp += 4; { RECOMP_REGS_OUT(); return; } /* 0x007AE51D: ret  */
    RECOMP_REGS_OUT();
}

void sub_007AE51E(void) {
    /* ecx = *(ebp - 0x12C); tail 0x0040A000 */
    cd_ebp_load(0x007AE51Eu, -0x12C, 0x0040A000u);
}

void sub_007AE529(void) {
    uint32_t _cf = 0;
    int _df = 1;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    uint32_t _itail_tgt = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x007AE529u);

L_007AE529:
    eax = MEM32(ebp + (-0x12C)); /* 0x007AE529: mov eax, dword ptr [ebp - 0x12c] */
    PUSH32(esp, eax); /* 0x007AE52F: push eax */
    RECOMP_ICALL(MEM32(0x7CC6A8)); /* 0x007AE530: call dword ptr [0x7cc6a8] */
    RECOMP_FLAGS_IN();
    ecx = POP32_VAL(esp); /* 0x007AE536: pop ecx */
    RECOMP_FLAGS_OUT(); esp += 4; { RECOMP_REGS_OUT(); return; } /* 0x007AE537: ret  */
    RECOMP_REGS_OUT();
}

void sub_007AE538(void) {
    /* ecx = *(ebp - 0x12C); tail 0x0040A000 */
    cd_ebp_load(0x007AE538u, -0x12C, 0x0040A000u);
}

void sub_007AE543(void) {
    uint32_t _cf = 0;
    int _df = 1;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    uint32_t _itail_tgt = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x007AE543u);

L_007AE543:
    eax = MEM32(ebp + (-0x12C)); /* 0x007AE543: mov eax, dword ptr [ebp - 0x12c] */
    PUSH32(esp, eax); /* 0x007AE549: push eax */
    RECOMP_ICALL(MEM32(0x7CC6A8)); /* 0x007AE54A: call dword ptr [0x7cc6a8] */
    RECOMP_FLAGS_IN();
    ecx = POP32_VAL(esp); /* 0x007AE550: pop ecx */
    RECOMP_FLAGS_OUT(); esp += 4; { RECOMP_REGS_OUT(); return; } /* 0x007AE551: ret  */
    RECOMP_REGS_OUT();
}

void sub_007AE552(void) {
    /* ecx = *(ebp - 0x12C); tail 0x0040A000 */
    cd_ebp_load(0x007AE552u, -0x12C, 0x0040A000u);
}

void sub_007AE55D(void) {
    uint32_t _cf = 0;
    int _df = 1;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    uint32_t _itail_tgt = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x007AE55Du);

L_007AE55D:
    eax = MEM32(ebp + (-0x12C)); /* 0x007AE55D: mov eax, dword ptr [ebp - 0x12c] */
    PUSH32(esp, eax); /* 0x007AE563: push eax */
    RECOMP_ICALL(MEM32(0x7CC6A8)); /* 0x007AE564: call dword ptr [0x7cc6a8] */
    RECOMP_FLAGS_IN();
    ecx = POP32_VAL(esp); /* 0x007AE56A: pop ecx */
    RECOMP_FLAGS_OUT(); esp += 4; { RECOMP_REGS_OUT(); return; } /* 0x007AE56B: ret  */
    RECOMP_REGS_OUT();
}

void sub_007AE56C(void) {
    /* ecx = *(ebp - 0x12C); tail 0x0040A000 */
    cd_ebp_load(0x007AE56Cu, -0x12C, 0x0040A000u);
}

void sub_007AE577(void) {
    /* ecx = ebp - 0x128; tail 0x0040A000 */
    cd_ebp_lea(0x007AE577u, -0x128, 0x0040A000u);
}

void sub_007AE582(void) {
    /* ecx = *(ebp - 0x12C); tail 0x0040A000 */
    cd_ebp_load(0x007AE582u, -0x12C, 0x0040A000u);
}

void sub_007AE58D(void) {
    /* ecx = *(ebp - 0x130); tail 0x0040A000 */
    cd_ebp_load(0x007AE58Du, -0x130, 0x0040A000u);
}

void sub_007AE598(void) {
    /* ecx = *(ebp - 0x130); tail 0x0040A000 */
    cd_ebp_load(0x007AE598u, -0x130, 0x0040A000u);
}

void sub_007AE5A3(void) {
    /* ecx = *(ebp - 0x12C); tail 0x0040A000 */
    cd_ebp_load(0x007AE5A3u, -0x12C, 0x0040A000u);
}

void sub_007AE5AE(void) {
    /* GS cookies [edx - 0x13C] and [edx - 0x4] from [edx + 0xC], eax += 0, vtable 0x00837F28, tail deleting destructor */
    cd_gs_cookie2(0x007AE5AEu, 0xC, -0x13C, 0, -0x4, 0x00837F28u);
}

void sub_007AE5E0(void) {
    /* ecx = ebp - 0x60; tail 0x0040A000 */
    cd_ebp_lea(0x007AE5E0u, -0x60, 0x0040A000u);
}

void sub_007AE5E8(void) {
    /* ecx = ebp - 0x78; tail 0x0040A000 */
    cd_ebp_lea(0x007AE5E8u, -0x78, 0x0040A000u);
}

void sub_007AE5F0(void) {
    /* ecx = ebp - 0x48; tail 0x0040A000 */
    cd_ebp_lea(0x007AE5F0u, -0x48, 0x0040A000u);
}

void sub_007AE5F8(void) {
    /* ecx = ebp - 0x48; tail 0x0040A000 */
    cd_ebp_lea(0x007AE5F8u, -0x48, 0x0040A000u);
}

void sub_007AE600(void) {
    /* GS cookies [edx - 0x84] and [edx - 0x4] from [edx + 0xC], eax += 0, vtable 0x00837FE0, tail deleting destructor */
    cd_gs_cookie2(0x007AE600u, 0xC, -0x84, 0, -0x4, 0x00837FE0u);
}

void sub_007AE630(void) {
    /* ecx = ebp - 0xB8; tail 0x004296F0 */
    cd_ebp_lea(0x007AE630u, -0xB8, 0x004296F0u);
}

void sub_007AE63B(void) {
    /* ecx = *(ebp - 0xC0); tail 0x0040A000 */
    cd_ebp_load(0x007AE63Bu, -0xC0, 0x0040A000u);
}

void sub_007AE646(void) {
    /* ecx = *(ebp - 0xBC); tail 0x0040A000 */
    cd_ebp_load(0x007AE646u, -0xBC, 0x0040A000u);
}

void sub_007AE651(void) {
    /* ecx = ebp - 0xB8; tail 0x0040A000 */
    cd_ebp_lea(0x007AE651u, -0xB8, 0x0040A000u);
}

void sub_007AE65C(void) {
    /* GS cookies [edx - 0xE0] and [edx - 0x8] from [edx - 0xDC], eax += 0x8, vtable 0x00838028, tail deleting destructor */
    cd_gs_cookie2(0x007AE65Cu, -0xDC, -0xE0, 0x8, -0x8, 0x00838028u);
}

void sub_007AE690(void) {
    /* ecx = *(ebp - 0x10); tail 0x006377A0 */
    cd_ebp_load(0x007AE690u, -0x10, 0x006377A0u);
}

void sub_007AE698(void) {
    /* ecx = *(ebp + 0x18); tail 0x0040A000 */
    cd_ebp_load(0x007AE698u, 0x18, 0x0040A000u);
}

void sub_007AE6A0(void) {
    /* ecx = *(ebp + 0xC); tail 0x0040A000 */
    cd_ebp_load(0x007AE6A0u, 0xC, 0x0040A000u);
}

void sub_007AE6A8(void) {
    /* GS cookie [edx - 0x10] from [edx + 0xC], vtable 0x008380A0, tail deleting destructor */
    cd_gs_cookie(0x007AE6A8u, 0xC, -0x10, 0x008380A0u);
}

void sub_007AE6D0(void) {
    /* ecx = *(ebp - 0x20); tail 0x0040A000 */
    cd_ebp_load(0x007AE6D0u, -0x20, 0x0040A000u);
}

void sub_007AE6D8(void) {
    /* ecx = *(ebp - 0x1C); tail 0x0040A000 */
    cd_ebp_load(0x007AE6D8u, -0x1C, 0x0040A000u);
}

void sub_007AE6E0(void) {
    /* GS cookie [edx - 0x3C] from [edx + 0xC], vtable 0x008380DC, tail deleting destructor */
    cd_gs_cookie(0x007AE6E0u, 0xC, -0x3C, 0x008380DCu);
}

void sub_007AE700(void) {
    /* ecx = ebp + 0x10; tail 0x0040A000 */
    cd_ebp_lea(0x007AE700u, 0x10, 0x0040A000u);
}

void sub_007AE708(void) {
    /* ecx = *(ebp - 0x7C); tail 0x0063E070 */
    cd_ebp_load(0x007AE708u, -0x7C, 0x0063E070u);
}

void sub_007AE710(void) {
    /* ecx = *(ebp - 0x74); tail 0x0040A000 */
    cd_ebp_load(0x007AE710u, -0x74, 0x0040A000u);
}

void sub_007AE718(void) {
    /* ecx = *(ebp - 0x78); tail 0x0040A000 */
    cd_ebp_load(0x007AE718u, -0x78, 0x0040A000u);
}

void sub_007AE720(void) {
    /* ecx = ebp - 0x58; tail 0x0040A000 */
    cd_ebp_lea(0x007AE720u, -0x58, 0x0040A000u);
}

void sub_007AE728(void) {
    /* ecx = *(ebp - 0x74); tail 0x0040A000 */
    cd_ebp_load(0x007AE728u, -0x74, 0x0040A000u);
}

void sub_007AE730(void) {
    /* ecx = *(ebp - 0x78); tail 0x0040A000 */
    cd_ebp_load(0x007AE730u, -0x78, 0x0040A000u);
}

void sub_007AE738(void) {
    /* ecx = ebp - 0x28; tail 0x0040A000 */
    cd_ebp_lea(0x007AE738u, -0x28, 0x0040A000u);
}

void sub_007AE740(void) {
    /* ecx = ebp - 0x40; tail 0x0040A000 */
    cd_ebp_lea(0x007AE740u, -0x40, 0x0040A000u);
}

void sub_007AE748(void) {
    /* ecx = ebp - 0x70; tail 0x0040A000 */
    cd_ebp_lea(0x007AE748u, -0x70, 0x0040A000u);
}

void sub_007AE750(void) {
    /* ecx = *(ebp - 0x74); tail 0x0040A000 */
    cd_ebp_load(0x007AE750u, -0x74, 0x0040A000u);
}

void sub_007AE758(void) {
    /* ecx = *(ebp - 0x78); tail 0x0040A000 */
    cd_ebp_load(0x007AE758u, -0x78, 0x0040A000u);
}

void sub_007AE760(void) {
    /* GS cookies [edx - 0x84] and [edx - 0x4] from [edx + 0xC], eax += 0, vtable 0x00838110, tail deleting destructor */
    cd_gs_cookie2(0x007AE760u, 0xC, -0x84, 0, -0x4, 0x00838110u);
}

void sub_007AE790(void) {
    /* ecx = *(ebp - 0x1C); tail 0x0040A000 */
    cd_ebp_load(0x007AE790u, -0x1C, 0x0040A000u);
}

void sub_007AE798(void) {
    /* ecx = *(ebp - 0x14); tail 0x0040A000 */
    cd_ebp_load(0x007AE798u, -0x14, 0x0040A000u);
}

void sub_007AE7A0(void) {
    /* GS cookie [edx - 0x28] from [edx - 0x24], vtable 0x00838198, tail deleting destructor */
    cd_gs_cookie(0x007AE7A0u, -0x24, -0x28, 0x00838198u);
}

void sub_007AE7C0(void) {
    /* ecx = *(ebp - 0x18); tail 0x006377A0 */
    cd_ebp_load(0x007AE7C0u, -0x18, 0x006377A0u);
}

void sub_007AE7C8(void) {
    /* ecx = *(ebp - 0x1C); tail 0x0040A000 */
    cd_ebp_load(0x007AE7C8u, -0x1C, 0x0040A000u);
}

void sub_007AE7D0(void) {
    /* ecx = *(ebp - 0x20); tail 0x0040A000 */
    cd_ebp_load(0x007AE7D0u, -0x20, 0x0040A000u);
}

void sub_007AE7D8(void) {
    /* ecx = *(ebp - 0x20); tail 0x0040A000 */
    cd_ebp_load(0x007AE7D8u, -0x20, 0x0040A000u);
}

void sub_007AE7E0(void) {
    /* ecx = *(ebp - 0x1C); tail 0x0040A000 */
    cd_ebp_load(0x007AE7E0u, -0x1C, 0x0040A000u);
}

void sub_007AE7E8(void) {
    /* GS cookie [edx - 0x20] from [edx + 0xC], vtable 0x008381DC, tail deleting destructor */
    cd_gs_cookie(0x007AE7E8u, 0xC, -0x20, 0x008381DCu);
}

void sub_007AE810(void) {
    /* ecx = *(ebp - 0x10); tail 0x004E3920 */
    cd_ebp_load(0x007AE810u, -0x10, 0x004E3920u);
}

void sub_007AE818(void) {
    /* GS cookie [edx - 0x10] from [edx + 0xC], vtable 0x00838228, tail deleting destructor */
    cd_gs_cookie(0x007AE818u, 0xC, -0x10, 0x00838228u);
}

void sub_007AE840(void) {
    /* ecx = *(ebp - 0x10); tail 0x004E3920 */
    cd_ebp_load(0x007AE840u, -0x10, 0x004E3920u);
}
