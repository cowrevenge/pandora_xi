/* CTkMenuMng_fn_10126700_10126700 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void CTkMenuMng_fn_10126700(struct o_101266b0_0 *param_1, struct o_1003b210_v268 **param_2, uintptr_t param_3, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define CTkMenuMng_fn_10126700(a0, a1, a2, a3, a4, a5, a6, a7) (XI_SP(a3) CTkMenuMng_fn_10126700((struct o_101266b0_0 *)(uintptr_t)(a0), (struct o_1003b210_v268 **)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7)))
#endif
