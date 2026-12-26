/* SqMatrix3_float_math_routine_b_10296910 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void SqMatrix3_float_math_routine_b(struct o_10296910_0 *param_1, struct o_10296910_1 *param_2, struct o_10296910_2 *param_3, struct o_10296910_1 **out_eax, struct o_10296910_2 **out_ecx, struct o_10296910_0 **out_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define SqMatrix3_float_math_routine_b(a0, a1, a2, a3, a4, a5) SqMatrix3_float_math_routine_b((struct o_10296910_0 *)(uintptr_t)(a0), (struct o_10296910_1 *)(uintptr_t)(a1), (struct o_10296910_2 *)(uintptr_t)(a2), (struct o_10296910_1 **)(uintptr_t)(a3), (struct o_10296910_2 **)(uintptr_t)(a4), (struct o_10296910_0 **)(uintptr_t)(a5))
#endif
