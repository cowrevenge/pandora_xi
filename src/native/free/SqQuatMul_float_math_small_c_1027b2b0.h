/* SqQuatMul_float_math_small_c_1027b2b0 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void SqQuatMul_float_math_small_c(struct o_1027b2b0_0 *param_1, struct o_1027b2b0_1 *param_2, struct o_1027b2b0_0 **out_eax, struct o_1027b2b0_1 **out_ecx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define SqQuatMul_float_math_small_c(a0, a1, a2, a3) SqQuatMul_float_math_small_c((struct o_1027b2b0_0 *)(uintptr_t)(a0), (struct o_1027b2b0_1 *)(uintptr_t)(a1), (struct o_1027b2b0_0 **)(uintptr_t)(a2), (struct o_1027b2b0_1 **)(uintptr_t)(a3))
#endif
