/* FDtSubSlot_fn_10110bc0_10110bc0 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void FDtSubSlot_fn_10110bc0(struct o_10110bc0_0 *param_1, uintptr_t param_2, struct o_10110970_v53 *param_3, uintptr_t param_4, uintptr_t in_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define FDtSubSlot_fn_10110bc0(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9) (XI_SP(a5) FDtSubSlot_fn_10110bc0((struct o_10110bc0_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (struct o_10110970_v53 *)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9)))
#endif
