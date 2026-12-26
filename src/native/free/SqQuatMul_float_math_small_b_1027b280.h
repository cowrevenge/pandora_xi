/* SqQuatMul_float_math_small_b_1027b280 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void SqQuatMul_float_math_small_b(struct o_1027b280_0 *param_1, struct o_1027b280_1 *param_2, struct o_1027b280_2 *param_3, struct o_1027b280_1 **out_eax, struct o_1027b280_2 **out_ecx, struct o_1027b280_0 **out_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define SqQuatMul_float_math_small_b(a0, a1, a2, a3, a4, a5) SqQuatMul_float_math_small_b((struct o_1027b280_0 *)(uintptr_t)(a0), (struct o_1027b280_1 *)(uintptr_t)(a1), (struct o_1027b280_2 *)(uintptr_t)(a2), (struct o_1027b280_1 **)(uintptr_t)(a3), (struct o_1027b280_2 **)(uintptr_t)(a4), (struct o_1027b280_0 **)(uintptr_t)(a5))
#endif
