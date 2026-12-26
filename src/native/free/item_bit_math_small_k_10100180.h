/* item_bit_math_small_k_10100180 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void item_bit_math_small_k(struct o_10100180_0 *param_1, uint32_t param_2, uint32_t param_3, struct o_10100180_0 **out_eax, uint32_t *out_ecx, uint32_t *out_edx, uint32_t *out_esi);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define item_bit_math_small_k(a0, a1, a2, a3, a4, a5, a6) item_bit_math_small_k((struct o_10100180_0 *)(uintptr_t)(a0), (a1), (a2), (struct o_10100180_0 **)(uintptr_t)(a3), (a4), (a5), (a6))
#endif
