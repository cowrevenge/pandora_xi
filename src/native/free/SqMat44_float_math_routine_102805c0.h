/* SqMat44_float_math_routine_102805c0 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void SqMat44_float_math_routine(struct o_10027e90_1 *param_1, struct o_10027e90_1 *param_2, float param_3, uintptr_t *out_eax, uintptr_t *out_ecx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define SqMat44_float_math_routine(a0, a1, a2, a3, a4) SqMat44_float_math_routine((struct o_10027e90_1 *)(uintptr_t)(a0), (struct o_10027e90_1 *)(uintptr_t)(a1), (a2), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4))
#endif
