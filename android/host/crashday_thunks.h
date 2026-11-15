#ifndef CRASHDAY_THUNKS_H
#define CRASHDAY_THUNKS_H

#include <stdint.h>

/* MSVC this-adjustment stubs. ecx is adjusted, then the real method is tail-
 * jumped: no guest return address is pushed. Flags are the caller's.
 * `entry` is the stub's guest VA so a diagnostic build still names it.
 * Add/sub adjustments are not here. A call would hide their flag kill from
 * tools/game_optimizations.py and flip profiled callers off RECOMP_CALL. */
void cd_tail(uint32_t entry, uint32_t target);
void cd_ebp_lea(uint32_t entry, int32_t disp, uint32_t target);
void cd_ebp_load(uint32_t entry, int32_t disp, uint32_t target);
void cd_ecx_set(uint32_t entry, uint32_t value, uint32_t target);

/* Scalar deleting destructor. eax starts at edx+eax_disp (the cookie the
 * compiler folded into this stub). One or two object fields are xored with
 * it and checked by __security_check_cookie (sub_0077F4C2). cookie2 adds
 * eax_add to the first check's eax before the second xor; that add's flags
 * die in the second xor. Then the vtable is published and the stub tails
 * through the deleting-destructor slot at guest 0x7CC670. Exactly one
 * RECOMP_BACKEDGE, matching the lifted backward edge. */
void cd_gs_cookie(uint32_t entry, int32_t eax_disp, int32_t obj_disp, uint32_t vtable);
void cd_gs_cookie2(uint32_t entry, int32_t eax_disp, int32_t obj_disp, int32_t eax_add,
    int32_t obj_disp2, uint32_t vtable);

#endif
