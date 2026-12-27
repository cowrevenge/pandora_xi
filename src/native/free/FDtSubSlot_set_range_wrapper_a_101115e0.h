/* FDtSubSlot_set_range_wrapper_a_101115e0 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void FDtSubSlot_set_range_wrapper_a(struct o_101115e0_0 *param_1, struct o_1010b6d0_v19 *param_2, struct o_101115e0_2 *param_3, uintptr_t in_eax, uintptr_t *out_ecx, uintptr_t *out_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define FDtSubSlot_set_range_wrapper_a(a0, a1, a2, a3, a4, a5) FDtSubSlot_set_range_wrapper_a((struct o_101115e0_0 *)(uintptr_t)(a0), (struct o_1010b6d0_v19 *)(uintptr_t)(a1), (struct o_101115e0_2 *)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5))
#endif
