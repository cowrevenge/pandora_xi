/* std_logic_error_dtor_10326f48 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void std_logic_error_dtor(struct o_10326f48_0 *self, uintptr_t in_ebp, uintptr_t in_edx, uintptr_t in_esi, struct o_10005a40_v6732 *in_fs_base, uintptr_t *out_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define std_logic_error_dtor(a0, a1, a2, a3, a4, a5, a6) (XI_SP(a5) std_logic_error_dtor((struct o_10326f48_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (struct o_10005a40_v6732 *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a6)))
#endif
