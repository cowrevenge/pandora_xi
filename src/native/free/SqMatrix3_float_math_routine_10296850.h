/* SqMatrix3_float_math_routine_10296850 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void SqMatrix3_float_math_routine(struct o_10296850_0 *param_1, struct o_10296850_1 *param_2, struct o_10296850_2 *param_3, struct o_10296850_1 **out_eax, struct o_10296850_2 **out_ecx, struct o_10296850_0 **out_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define SqMatrix3_float_math_routine(a0, a1, a2, a3, a4, a5) SqMatrix3_float_math_routine((struct o_10296850_0 *)(uintptr_t)(a0), (struct o_10296850_1 *)(uintptr_t)(a1), (struct o_10296850_2 *)(uintptr_t)(a2), (struct o_10296850_1 **)(uintptr_t)(a3), (struct o_10296850_2 **)(uintptr_t)(a4), (struct o_10296850_0 **)(uintptr_t)(a5))
#endif
