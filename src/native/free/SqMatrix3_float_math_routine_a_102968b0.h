/* SqMatrix3_float_math_routine_a_102968b0 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void SqMatrix3_float_math_routine_a(struct o_102968b0_0 *param_1, struct o_102968b0_1 *param_2);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define SqMatrix3_float_math_routine_a(a0, a1) SqMatrix3_float_math_routine_a((struct o_102968b0_0 *)(uintptr_t)(a0), (struct o_102968b0_1 *)(uintptr_t)(a1))
#endif
