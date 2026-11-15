#define RECOMP_GENERATED_CODE

#include "functions.h"
#include "crashday_thunks.h"

void sub_007B80B0(void) {
    /* tail 0x00409980 */
    cd_tail(0x007B80B0u, 0x00409980u);
}

void sub_007B80B5(void) {
    /* GS cookie [edx - 0x18] from [edx + 0xC], vtable 0x0084210C, tail deleting destructor */
    cd_gs_cookie(0x007B80B5u, 0xC, -0x18, 0x0084210Cu);
}

void sub_007B80D0(void) {
    /* GS cookie [edx - 0x1C] from [edx + 0xC], vtable 0x0084216C, tail deleting destructor */
    cd_gs_cookie(0x007B80D0u, 0xC, -0x1C, 0x0084216Cu);
}

void sub_007B80F0(void) {
    /* tail 0x00409980 */
    cd_tail(0x007B80F0u, 0x00409980u);
}

void sub_007B80F5(void) {
    /* ecx = *(ebp - 0x18); tail 0x0040A000 */
    cd_ebp_load(0x007B80F5u, -0x18, 0x0040A000u);
}

void sub_007B80FD(void) {
    uint32_t _cf = 0;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x007B80FDu);
    ecx = MEM32(ebp + (-0x18)); /* 0x007B80FD: mov ecx, dword ptr [ebp - 0x18] */
    _flag_a = (uint32_t)(ecx); _flag_b = (uint32_t)(0x18u);
    _cf = (uint32_t)((uint32_t)(_flag_a + _flag_b) < (uint32_t)_flag_a);
    ecx = ecx + 0x18u; /* 0x007B8100: add ecx, 0x18 */
    _flag_k = FK_ADD;
    RECOMP_ITAIL(0x0040A000u); { RECOMP_REGS_OUT(); return; }
}

void sub_007B8108(void) {
    /* GS cookie [edx - 0x20] from [edx + 0xC], vtable 0x008421C4, tail deleting destructor */
    cd_gs_cookie(0x007B8108u, 0xC, -0x20, 0x008421C4u);
}

void sub_007B8130(void) {
    /* GS cookie [edx - 0x18] from [edx + 0xC], vtable 0x00842234, tail deleting destructor */
    cd_gs_cookie(0x007B8130u, 0xC, -0x18, 0x00842234u);
}

void sub_007B8150(void) {
    /* GS cookie [edx - 0x18] from [edx + 0xC], vtable 0x0084228C, tail deleting destructor */
    cd_gs_cookie(0x007B8150u, 0xC, -0x18, 0x0084228Cu);
}

void sub_007B8170(void) {
    /* GS cookie [edx - 0x18] from [edx + 0xC], vtable 0x008422E4, tail deleting destructor */
    cd_gs_cookie(0x007B8170u, 0xC, -0x18, 0x008422E4u);
}

void sub_007B8190(void) {
    /* tail 0x00409980 */
    cd_tail(0x007B8190u, 0x00409980u);
}

void sub_007B8195(void) {
    uint32_t _cf = 0;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x007B8195u);
    ecx = MEM32(ebp + (-0x18)); /* 0x007B8195: mov ecx, dword ptr [ebp - 0x18] */
    _flag_a = (uint32_t)(ecx); _flag_b = (uint32_t)(8);
    _cf = (uint32_t)((uint32_t)(_flag_a + _flag_b) < (uint32_t)_flag_a);
    ecx = ecx + 8; /* 0x007B8198: add ecx, 8 */
    _flag_k = FK_ADD;
    RECOMP_ITAIL(0x0040A000u); { RECOMP_REGS_OUT(); return; }
}

void sub_007B81A0(void) {
    /* GS cookie [edx - 0x1C] from [edx + 0xC], vtable 0x0084233C, tail deleting destructor */
    cd_gs_cookie(0x007B81A0u, 0xC, -0x1C, 0x0084233Cu);
}

void sub_007B81C0(void) {
    /* GS cookie [edx - 0x18] from [edx + 0xC], vtable 0x008423A4, tail deleting destructor */
    cd_gs_cookie(0x007B81C0u, 0xC, -0x18, 0x008423A4u);
}

void sub_007B81E0(void) {
    /* GS cookie [edx - 0x18] from [edx + 0xC], vtable 0x008423FC, tail deleting destructor */
    cd_gs_cookie(0x007B81E0u, 0xC, -0x18, 0x008423FCu);
}

void sub_007B8200(void) {
    /* ecx = 0x00920060; tail 0x0060CF00 */
    cd_ecx_set(0x007B8200u, 0x00920060u, 0x0060CF00u);
}

void sub_007B820A(void) {
    /* GS cookie [edx - 0xC] from [edx + 0xC], vtable 0x00842454, tail deleting destructor */
    cd_gs_cookie(0x007B820Au, 0xC, -0xC, 0x00842454u);
}

void sub_007B8230(void) {
    /* ecx = 0x00920060; tail 0x0060CF00 */
    cd_ecx_set(0x007B8230u, 0x00920060u, 0x0060CF00u);
}

void sub_007B823A(void) {
    /* GS cookie [edx - 0x4] from [edx + 0xC], vtable 0x00842480, tail deleting destructor */
    cd_gs_cookie(0x007B823Au, 0xC, -0x4, 0x00842480u);
}

void sub_007B8260(void) {
    uint32_t _cf = 0;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x007B8260u);
    ecx = MEM32(ebp + (-0x14)); /* 0x007B8260: mov ecx, dword ptr [ebp - 0x14] */
    _flag_a = (uint32_t)(ecx); _flag_b = (uint32_t)(8);
    _cf = (uint32_t)((uint32_t)(_flag_a + _flag_b) < (uint32_t)_flag_a);
    ecx = ecx + 8; /* 0x007B8263: add ecx, 8 */
    _flag_k = FK_ADD;
    RECOMP_ITAIL(0x0040A000u); { RECOMP_REGS_OUT(); return; }
}

void sub_007B826B(void) {
    uint32_t _cf = 0;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x007B826Bu);
    ecx = MEM32(ebp + (-0x14)); /* 0x007B826B: mov ecx, dword ptr [ebp - 0x14] */
    _flag_a = (uint32_t)(ecx); _flag_b = (uint32_t)(0x28u);
    _cf = (uint32_t)((uint32_t)(_flag_a + _flag_b) < (uint32_t)_flag_a);
    ecx = ecx + 0x28u; /* 0x007B826E: add ecx, 0x28 */
    _flag_k = FK_ADD;
    RECOMP_ITAIL(0x0040A000u); { RECOMP_REGS_OUT(); return; }
}

void sub_007B8276(void) {
    uint32_t _cf = 0;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x007B8276u);
    ecx = MEM32(ebp + (-0x14)); /* 0x007B8276: mov ecx, dword ptr [ebp - 0x14] */
    _flag_a = (uint32_t)(ecx); _flag_b = (uint32_t)(0x40u);
    _cf = (uint32_t)((uint32_t)(_flag_a + _flag_b) < (uint32_t)_flag_a);
    ecx = ecx + 0x40u; /* 0x007B8279: add ecx, 0x40 */
    _flag_k = FK_ADD;
    RECOMP_ITAIL(0x0040A000u); { RECOMP_REGS_OUT(); return; }
}

void sub_007B8281(void) {
    uint32_t _cf = 0;
    int _df = 1;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    uint32_t _itail_tgt = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x007B8281u);

L_007B8281:
    PUSH32(esp, 0x0040A000u); /* 0x007B8281: push 0x40a000 */
    PUSH32(esp, 4); /* 0x007B8286: push 4 */
    PUSH32(esp, 0x18u); /* 0x007B8288: push 0x18 */
    eax = MEM32(ebp + (-0x14)); /* 0x007B828A: mov eax, dword ptr [ebp - 0x14] */
    _flag_a = (uint32_t)(eax); _flag_b = (uint32_t)(0x80u);
    _cf = (uint32_t)((uint32_t)(_flag_a + _flag_b) < (uint32_t)_flag_a);
    eax = eax + 0x80u; /* 0x007B828D: add eax, 0x80 */
    _flag_k = FK_ADD;
    PUSH32(esp, eax); /* 0x007B8292: push eax */
    RECOMP_CALL(sub_0077F628); /* 0x007B8293: call 0x77f628 */
    RECOMP_FLAGS_IN();
    RECOMP_FLAGS_OUT(); esp += 4; { RECOMP_REGS_OUT(); return; } /* 0x007B8298: ret  */
    RECOMP_REGS_OUT();
}

void sub_007B8299(void) {
    uint32_t _cf = 0;
    int _df = 1;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    uint32_t _itail_tgt = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x007B8299u);

L_007B8299:
    PUSH32(esp, 0x00489930u); /* 0x007B8299: push 0x489930 */
    PUSH32(esp, 0x80u); /* 0x007B829E: push 0x80 */
    PUSH32(esp, 0x5Cu); /* 0x007B82A3: push 0x5c */
    eax = MEM32(ebp + (-0x14)); /* 0x007B82A5: mov eax, dword ptr [ebp - 0x14] */
    _flag_a = (uint32_t)(eax); _flag_b = (uint32_t)(0x4FCu);
    _cf = (uint32_t)((uint32_t)(_flag_a + _flag_b) < (uint32_t)_flag_a);
    eax = eax + 0x4FCu; /* 0x007B82A8: add eax, 0x4fc */
    _flag_k = FK_ADD;
    PUSH32(esp, eax); /* 0x007B82AD: push eax */
    RECOMP_CALL(sub_0077F628); /* 0x007B82AE: call 0x77f628 */
    RECOMP_FLAGS_IN();
    RECOMP_FLAGS_OUT(); esp += 4; { RECOMP_REGS_OUT(); return; } /* 0x007B82B3: ret  */
    RECOMP_REGS_OUT();
}

void sub_007B82B4(void) {
    uint32_t _cf = 0;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x007B82B4u);
    ecx = MEM32(ebp + (-0x14)); /* 0x007B82B4: mov ecx, dword ptr [ebp - 0x14] */
    _flag_a = (uint32_t)(ecx); _flag_b = (uint32_t)(0x3314u);
    _cf = (uint32_t)((uint32_t)(_flag_a + _flag_b) < (uint32_t)_flag_a);
    ecx = ecx + 0x3314u; /* 0x007B82B7: add ecx, 0x3314 */
    _flag_k = FK_ADD;
    RECOMP_ITAIL(0x006308E0u); { RECOMP_REGS_OUT(); return; }
}

void sub_007B82C2(void) {
    /* ecx = *(ebp + 0x8); tail 0x0040A000 */
    cd_ebp_load(0x007B82C2u, 0x8, 0x0040A000u);
}

void sub_007B82CA(void) {
    /* ecx = *(ebp - 0x18); tail 0x0040A000 */
    cd_ebp_load(0x007B82CAu, -0x18, 0x0040A000u);
}

void sub_007B82D2(void) {
    uint32_t _cf = 0;
    int _df = 1;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    uint32_t _itail_tgt = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x007B82D2u);

L_007B82D2:
    eax = MEM32(ebp + 0x8); /* 0x007B82D2: mov eax, dword ptr [ebp + 8] */
    PUSH32(esp, eax); /* 0x007B82D5: push eax */
    RECOMP_ICALL(MEM32(0x7CC694)); /* 0x007B82D6: call dword ptr [0x7cc694] */
    RECOMP_FLAGS_IN();
    ecx = POP32_VAL(esp); /* 0x007B82DC: pop ecx */
    RECOMP_FLAGS_OUT(); esp += 4; { RECOMP_REGS_OUT(); return; } /* 0x007B82DD: ret  */
    RECOMP_REGS_OUT();
}

void sub_007B82DE(void) {
    /* GS cookie [edx - 0x28] from [edx + 0xC], vtable 0x008424B0, tail deleting destructor */
    cd_gs_cookie(0x007B82DEu, 0xC, -0x28, 0x008424B0u);
}

void sub_007B8300(void) {
    uint32_t _cf = 0;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x007B8300u);
    ecx = MEM32(ebp + (-0x10)); /* 0x007B8300: mov ecx, dword ptr [ebp - 0x10] */
    _flag_a = (uint32_t)(ecx); _flag_b = (uint32_t)(4);
    _cf = (uint32_t)((uint32_t)(_flag_a + _flag_b) < (uint32_t)_flag_a);
    ecx = ecx + 4; /* 0x007B8303: add ecx, 4 */
    _flag_k = FK_ADD;
    RECOMP_ITAIL(0x0040A000u); { RECOMP_REGS_OUT(); return; }
}

void sub_007B830B(void) {
    /* GS cookie [edx - 0x8] from [edx + 0xC], vtable 0x00842520, tail deleting destructor */
    cd_gs_cookie(0x007B830Bu, 0xC, -0x8, 0x00842520u);
}

void sub_007B8330(void) {
    uint32_t _cf = 0;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x007B8330u);
    ecx = MEM32(ebp + (-0x10)); /* 0x007B8330: mov ecx, dword ptr [ebp - 0x10] */
    _flag_a = (uint32_t)(ecx); _flag_b = (uint32_t)(8);
    _cf = (uint32_t)((uint32_t)(_flag_a + _flag_b) < (uint32_t)_flag_a);
    ecx = ecx + 8; /* 0x007B8333: add ecx, 8 */
    _flag_k = FK_ADD;
    RECOMP_ITAIL(0x0040A000u); { RECOMP_REGS_OUT(); return; }
}

void sub_007B833B(void) {
    uint32_t _cf = 0;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x007B833Bu);
    ecx = MEM32(ebp + (-0x10)); /* 0x007B833B: mov ecx, dword ptr [ebp - 0x10] */
    _flag_a = (uint32_t)(ecx); _flag_b = (uint32_t)(0x28u);
    _cf = (uint32_t)((uint32_t)(_flag_a + _flag_b) < (uint32_t)_flag_a);
    ecx = ecx + 0x28u; /* 0x007B833E: add ecx, 0x28 */
    _flag_k = FK_ADD;
    RECOMP_ITAIL(0x0040A000u); { RECOMP_REGS_OUT(); return; }
}

void sub_007B8346(void) {
    uint32_t _cf = 0;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x007B8346u);
    ecx = MEM32(ebp + (-0x10)); /* 0x007B8346: mov ecx, dword ptr [ebp - 0x10] */
    _flag_a = (uint32_t)(ecx); _flag_b = (uint32_t)(0x40u);
    _cf = (uint32_t)((uint32_t)(_flag_a + _flag_b) < (uint32_t)_flag_a);
    ecx = ecx + 0x40u; /* 0x007B8349: add ecx, 0x40 */
    _flag_k = FK_ADD;
    RECOMP_ITAIL(0x0040A000u); { RECOMP_REGS_OUT(); return; }
}

void sub_007B8351(void) {
    uint32_t _cf = 0;
    int _df = 1;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    uint32_t _itail_tgt = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x007B8351u);

L_007B8351:
    PUSH32(esp, 0x0040A000u); /* 0x007B8351: push 0x40a000 */
    PUSH32(esp, 4); /* 0x007B8356: push 4 */
    PUSH32(esp, 0x18u); /* 0x007B8358: push 0x18 */
    eax = MEM32(ebp + (-0x10)); /* 0x007B835A: mov eax, dword ptr [ebp - 0x10] */
    _flag_a = (uint32_t)(eax); _flag_b = (uint32_t)(0x80u);
    _cf = (uint32_t)((uint32_t)(_flag_a + _flag_b) < (uint32_t)_flag_a);
    eax = eax + 0x80u; /* 0x007B835D: add eax, 0x80 */
    _flag_k = FK_ADD;
    PUSH32(esp, eax); /* 0x007B8362: push eax */
    RECOMP_CALL(sub_0077F628); /* 0x007B8363: call 0x77f628 */
    RECOMP_FLAGS_IN();
    RECOMP_FLAGS_OUT(); esp += 4; { RECOMP_REGS_OUT(); return; } /* 0x007B8368: ret  */
    RECOMP_REGS_OUT();
}

void sub_007B8369(void) {
    uint32_t _cf = 0;
    int _df = 1;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    uint32_t _itail_tgt = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x007B8369u);

L_007B8369:
    PUSH32(esp, 0x00489930u); /* 0x007B8369: push 0x489930 */
    PUSH32(esp, 0x80u); /* 0x007B836E: push 0x80 */
    PUSH32(esp, 0x5Cu); /* 0x007B8373: push 0x5c */
    eax = MEM32(ebp + (-0x10)); /* 0x007B8375: mov eax, dword ptr [ebp - 0x10] */
    _flag_a = (uint32_t)(eax); _flag_b = (uint32_t)(0x4FCu);
    _cf = (uint32_t)((uint32_t)(_flag_a + _flag_b) < (uint32_t)_flag_a);
    eax = eax + 0x4FCu; /* 0x007B8378: add eax, 0x4fc */
    _flag_k = FK_ADD;
    PUSH32(esp, eax); /* 0x007B837D: push eax */
    RECOMP_CALL(sub_0077F628); /* 0x007B837E: call 0x77f628 */
    RECOMP_FLAGS_IN();
    RECOMP_FLAGS_OUT(); esp += 4; { RECOMP_REGS_OUT(); return; } /* 0x007B8383: ret  */
    RECOMP_REGS_OUT();
}

void sub_007B8384(void) {
    uint32_t _cf = 0;
    uint32_t _flag_k = FK_NONE;
    uint32_t _flag_a = 0, _flag_b = 0;
    RECOMP_REGS_LOCALS
    RECOMP_ENTER(0x007B8384u);
    ecx = MEM32(ebp + (-0x10)); /* 0x007B8384: mov ecx, dword ptr [ebp - 0x10] */
    _flag_a = (uint32_t)(ecx); _flag_b = (uint32_t)(0x3314u);
    _cf = (uint32_t)((uint32_t)(_flag_a + _flag_b) < (uint32_t)_flag_a);
    ecx = ecx + 0x3314u; /* 0x007B8387: add ecx, 0x3314 */
    _flag_k = FK_ADD;
    RECOMP_ITAIL(0x006308E0u); { RECOMP_REGS_OUT(); return; }
}

void sub_007B8392(void) {
    /* GS cookie [edx - 0x14] from [edx + 0xC], vtable 0x0084254C, tail deleting destructor */
    cd_gs_cookie(0x007B8392u, 0xC, -0x14, 0x0084254Cu);
}

void sub_007B83B0(void) {
    /* ecx = ebp - 0x28; tail 0x0040A000 */
    cd_ebp_lea(0x007B83B0u, -0x28, 0x0040A000u);
}

void sub_007B83B8(void) {
    /* ecx = ebp - 0xD0; tail 0x0052D890 */
    cd_ebp_lea(0x007B83B8u, -0xD0, 0x0052D890u);
}

void sub_007B83C3(void) {
    /* ecx = ebp - 0x40; tail 0x0040A000 */
    cd_ebp_lea(0x007B83C3u, -0x40, 0x0040A000u);
}

void sub_007B83CB(void) {
    /* ecx = ebp - 0x28; tail 0x0040A000 */
    cd_ebp_lea(0x007B83CBu, -0x28, 0x0040A000u);
}

void sub_007B83D3(void) {
    /* ecx = ebp - 0x40; tail 0x0040A000 */
    cd_ebp_lea(0x007B83D3u, -0x40, 0x0040A000u);
}

void sub_007B83DB(void) {
    /* ecx = ebp - 0x28; tail 0x0040A000 */
    cd_ebp_lea(0x007B83DBu, -0x28, 0x0040A000u);
}

void sub_007B83E3(void) {
    /* ecx = ebp - 0x40; tail 0x0040A000 */
    cd_ebp_lea(0x007B83E3u, -0x40, 0x0040A000u);
}

void sub_007B83EB(void) {
    /* ecx = ebp - 0x28; tail 0x0040A000 */
    cd_ebp_lea(0x007B83EBu, -0x28, 0x0040A000u);
}

void sub_007B83F3(void) {
    /* ecx = ebp - 0x40; tail 0x0040A000 */
    cd_ebp_lea(0x007B83F3u, -0x40, 0x0040A000u);
}

void sub_007B83FB(void) {
    /* ecx = ebp - 0x28; tail 0x0040A000 */
    cd_ebp_lea(0x007B83FBu, -0x28, 0x0040A000u);
}

void sub_007B8403(void) {
    /* ecx = ebp - 0x40; tail 0x0040A000 */
    cd_ebp_lea(0x007B8403u, -0x40, 0x0040A000u);
}

void sub_007B840B(void) {
    /* ecx = ebp - 0x58; tail 0x0040A000 */
    cd_ebp_lea(0x007B840Bu, -0x58, 0x0040A000u);
}

void sub_007B8413(void) {
    /* ecx = ebp - 0x28; tail 0x0040A000 */
    cd_ebp_lea(0x007B8413u, -0x28, 0x0040A000u);
}

void sub_007B841B(void) {
    /* ecx = ebp - 0x58; tail 0x0040A000 */
    cd_ebp_lea(0x007B841Bu, -0x58, 0x0040A000u);
}

void sub_007B8423(void) {
    /* ecx = ebp - 0x58; tail 0x0040A000 */
    cd_ebp_lea(0x007B8423u, -0x58, 0x0040A000u);
}

void sub_007B842B(void) {
    /* ecx = ebp - 0x58; tail 0x0040A000 */
    cd_ebp_lea(0x007B842Bu, -0x58, 0x0040A000u);
}

void sub_007B8433(void) {
    /* ecx = ebp - 0x58; tail 0x0040A000 */
    cd_ebp_lea(0x007B8433u, -0x58, 0x0040A000u);
}

void sub_007B843B(void) {
    /* GS cookies [edx - 0xD4] and [edx - 0x4] from [edx + 0xC], eax += 0, vtable 0x008425A0, tail deleting destructor */
    cd_gs_cookie2(0x007B843Bu, 0xC, -0xD4, 0, -0x4, 0x008425A0u);
}

void sub_007B8470(void) {
    /* ecx = ebp - 0x28; tail 0x0040A000 */
    cd_ebp_lea(0x007B8470u, -0x28, 0x0040A000u);
}

void sub_007B8478(void) {
    /* ecx = ebp - 0x40; tail 0x0040A000 */
    cd_ebp_lea(0x007B8478u, -0x40, 0x0040A000u);
}

void sub_007B8480(void) {
    /* ecx = ebp - 0x90; tail 0x0053C8D0 */
    cd_ebp_lea(0x007B8480u, -0x90, 0x0053C8D0u);
}

void sub_007B848B(void) {
    /* ecx = ebp - 0x90; tail 0x00540E10 */
    cd_ebp_lea(0x007B848Bu, -0x90, 0x00540E10u);
}

void sub_007B8496(void) {
    /* ecx = ebp - 0x28; tail 0x0040A000 */
    cd_ebp_lea(0x007B8496u, -0x28, 0x0040A000u);
}

void sub_007B849E(void) {
    /* ecx = ebp - 0x40; tail 0x0040A000 */
    cd_ebp_lea(0x007B849Eu, -0x40, 0x0040A000u);
}

void sub_007B84A6(void) {
    /* ecx = ebp - 0x28; tail 0x0040A000 */
    cd_ebp_lea(0x007B84A6u, -0x28, 0x0040A000u);
}

void sub_007B84AE(void) {
    /* ecx = ebp - 0x40; tail 0x0040A000 */
    cd_ebp_lea(0x007B84AEu, -0x40, 0x0040A000u);
}

void sub_007B84B6(void) {
    /* ecx = ebp - 0x28; tail 0x0040A000 */
    cd_ebp_lea(0x007B84B6u, -0x28, 0x0040A000u);
}

void sub_007B84BE(void) {
    /* ecx = ebp - 0x40; tail 0x0040A000 */
    cd_ebp_lea(0x007B84BEu, -0x40, 0x0040A000u);
}

void sub_007B84C6(void) {
    /* ecx = ebp - 0x28; tail 0x0040A000 */
    cd_ebp_lea(0x007B84C6u, -0x28, 0x0040A000u);
}

void sub_007B84CE(void) {
    /* ecx = ebp - 0x40; tail 0x0040A000 */
    cd_ebp_lea(0x007B84CEu, -0x40, 0x0040A000u);
}

void sub_007B84D6(void) {
    /* ecx = ebp - 0x28; tail 0x0040A000 */
    cd_ebp_lea(0x007B84D6u, -0x28, 0x0040A000u);
}

void sub_007B84DE(void) {
    /* ecx = ebp - 0x40; tail 0x0040A000 */
    cd_ebp_lea(0x007B84DEu, -0x40, 0x0040A000u);
}

void sub_007B84E6(void) {
    /* ecx = ebp - 0x28; tail 0x0040A000 */
    cd_ebp_lea(0x007B84E6u, -0x28, 0x0040A000u);
}

void sub_007B84EE(void) {
    /* ecx = ebp - 0x40; tail 0x0040A000 */
    cd_ebp_lea(0x007B84EEu, -0x40, 0x0040A000u);
}

void sub_007B84F6(void) {
    /* ecx = ebp - 0x58; tail 0x0040A000 */
    cd_ebp_lea(0x007B84F6u, -0x58, 0x0040A000u);
}

void sub_007B84FE(void) {
    /* ecx = ebp - 0x28; tail 0x0040A000 */
    cd_ebp_lea(0x007B84FEu, -0x28, 0x0040A000u);
}

void sub_007B8506(void) {
    /* ecx = ebp - 0x40; tail 0x0040A000 */
    cd_ebp_lea(0x007B8506u, -0x40, 0x0040A000u);
}

void sub_007B850E(void) {
    /* ecx = ebp - 0x28; tail 0x0040A000 */
    cd_ebp_lea(0x007B850Eu, -0x28, 0x0040A000u);
}

void sub_007B8516(void) {
    /* ecx = ebp - 0x58; tail 0x0040A000 */
    cd_ebp_lea(0x007B8516u, -0x58, 0x0040A000u);
}

void sub_007B851E(void) {
    /* ecx = ebp - 0x40; tail 0x0040A000 */
    cd_ebp_lea(0x007B851Eu, -0x40, 0x0040A000u);
}

void sub_007B8526(void) {
    /* ecx = ebp - 0x28; tail 0x0040A000 */
    cd_ebp_lea(0x007B8526u, -0x28, 0x0040A000u);
}

void sub_007B852E(void) {
    /* ecx = ebp - 0x58; tail 0x0040A000 */
    cd_ebp_lea(0x007B852Eu, -0x58, 0x0040A000u);
}

void sub_007B8536(void) {
    /* ecx = ebp - 0x40; tail 0x0040A000 */
    cd_ebp_lea(0x007B8536u, -0x40, 0x0040A000u);
}

void sub_007B853E(void) {
    /* GS cookies [edx - 0x9C] and [edx - 0x4] from [edx + 0xC], eax += 0, vtable 0x00842650, tail deleting destructor */
    cd_gs_cookie2(0x007B853Eu, 0xC, -0x9C, 0, -0x4, 0x00842650u);
}

void sub_007B8570(void) {
    /* ecx = ebp - 0x28; tail 0x0040A000 */
    cd_ebp_lea(0x007B8570u, -0x28, 0x0040A000u);
}

void sub_007B8578(void) {
    /* ecx = ebp - 0xD0; tail 0x0052D890 */
    cd_ebp_lea(0x007B8578u, -0xD0, 0x0052D890u);
}

void sub_007B8583(void) {
    /* ecx = ebp - 0x58; tail 0x0040A000 */
    cd_ebp_lea(0x007B8583u, -0x58, 0x0040A000u);
}

void sub_007B858B(void) {
    /* ecx = ebp - 0x28; tail 0x0040A000 */
    cd_ebp_lea(0x007B858Bu, -0x28, 0x0040A000u);
}

void sub_007B8593(void) {
    /* ecx = ebp - 0x58; tail 0x0040A000 */
    cd_ebp_lea(0x007B8593u, -0x58, 0x0040A000u);
}

void sub_007B859B(void) {
    /* ecx = ebp - 0x28; tail 0x0040A000 */
    cd_ebp_lea(0x007B859Bu, -0x28, 0x0040A000u);
}

void sub_007B85A3(void) {
    /* ecx = ebp - 0x40; tail 0x0040A000 */
    cd_ebp_lea(0x007B85A3u, -0x40, 0x0040A000u);
}

void sub_007B85AB(void) {
    /* ecx = ebp - 0x58; tail 0x0040A000 */
    cd_ebp_lea(0x007B85ABu, -0x58, 0x0040A000u);
}

void sub_007B85B3(void) {
    /* ecx = ebp - 0x28; tail 0x0040A000 */
    cd_ebp_lea(0x007B85B3u, -0x28, 0x0040A000u);
}

void sub_007B85BB(void) {
    /* ecx = ebp - 0x58; tail 0x0040A000 */
    cd_ebp_lea(0x007B85BBu, -0x58, 0x0040A000u);
}

void sub_007B85C3(void) {
    /* ecx = ebp - 0x28; tail 0x0040A000 */
    cd_ebp_lea(0x007B85C3u, -0x28, 0x0040A000u);
}

void sub_007B85CB(void) {
    /* ecx = ebp - 0x40; tail 0x0040A000 */
    cd_ebp_lea(0x007B85CBu, -0x40, 0x0040A000u);
}

void sub_007B85D3(void) {
    /* ecx = ebp - 0x28; tail 0x0040A000 */
    cd_ebp_lea(0x007B85D3u, -0x28, 0x0040A000u);
}

void sub_007B85DB(void) {
    /* ecx = ebp - 0x40; tail 0x0040A000 */
    cd_ebp_lea(0x007B85DBu, -0x40, 0x0040A000u);
}

void sub_007B85E3(void) {
    /* ecx = ebp - 0x28; tail 0x0040A000 */
    cd_ebp_lea(0x007B85E3u, -0x28, 0x0040A000u);
}

void sub_007B85EB(void) {
    /* ecx = ebp - 0x28; tail 0x0040A000 */
    cd_ebp_lea(0x007B85EBu, -0x28, 0x0040A000u);
}

void sub_007B85F3(void) {
    /* ecx = ebp - 0x40; tail 0x0040A000 */
    cd_ebp_lea(0x007B85F3u, -0x40, 0x0040A000u);
}

void sub_007B85FB(void) {
    /* ecx = ebp - 0x40; tail 0x0040A000 */
    cd_ebp_lea(0x007B85FBu, -0x40, 0x0040A000u);
}
