/* SqVec_float_math_small_k_10274a10 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void SqVec_float_math_small_k(struct o_10274a10_0 *param_1, struct o_10274a10_1 *param_2, struct o_10274a10_0 **out_eax, struct o_10274a10_1 **out_ecx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define SqVec_float_math_small_k(a0, a1, a2, a3) SqVec_float_math_small_k((struct o_10274a10_0 *)(uintptr_t)(a0), (struct o_10274a10_1 *)(uintptr_t)(a1), (struct o_10274a10_0 **)(uintptr_t)(a2), (struct o_10274a10_1 **)(uintptr_t)(a3))
#endif
