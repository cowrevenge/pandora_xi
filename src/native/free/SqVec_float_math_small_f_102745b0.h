/* SqVec_float_math_small_f_102745b0 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void SqVec_float_math_small_f(struct o_102745b0_0 *param_1, struct o_102745b0_1 *param_2, struct o_102745b0_0 **out_eax, struct o_102745b0_1 **out_ecx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define SqVec_float_math_small_f(a0, a1, a2, a3) SqVec_float_math_small_f((struct o_102745b0_0 *)(uintptr_t)(a0), (struct o_102745b0_1 *)(uintptr_t)(a1), (struct o_102745b0_0 **)(uintptr_t)(a2), (struct o_102745b0_1 **)(uintptr_t)(a3))
#endif
