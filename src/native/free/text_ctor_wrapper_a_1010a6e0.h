/* text_ctor_wrapper_a_1010a6e0 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void text_ctor_wrapper_a(struct o_10022fd0_0 *param_1, struct o_10023290_v4 *param_2, struct o_1010a6b0_1 *in_esi, uintptr_t *out_eax, uintptr_t *out_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define text_ctor_wrapper_a(a0, a1, a2, a3, a4, a5) (XI_SP(a3) text_ctor_wrapper_a((struct o_10022fd0_0 *)(uintptr_t)(a0), (struct o_10023290_v4 *)(uintptr_t)(a1), (struct o_1010a6b0_1 *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5)))
#endif
