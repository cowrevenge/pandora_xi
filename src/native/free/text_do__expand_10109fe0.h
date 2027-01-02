/* text_do__expand_10109fe0 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void text_do__expand(struct o_10109160_4 *self, uintptr_t arg1, uintptr_t arg2, uint32_t arg3, uint32_t in_af, uint32_t in_cf, uintptr_t in_df, uint32_t in_eax, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define text_do__expand(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14) (XI_SP(a14) text_do__expand((struct o_10109160_4 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (a3), (a4), (a5), (uintptr_t)(uintptr_t)(a6), (a7), (a8), (a9), (a10), (a11), (a12), (a13)))
#endif
