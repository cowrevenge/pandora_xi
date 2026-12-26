/* SqMat44_float_math_routine_102805c0 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void SqMat44_float_math_routine(struct o_102805c0_0 *param_1, struct o_102805c0_1 *param_2, uint32_t param_3, struct o_102805c0_1 **out_eax, struct o_102805c0_0 **out_ecx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define SqMat44_float_math_routine(a0, a1, a2, a3, a4) SqMat44_float_math_routine((struct o_102805c0_0 *)(uintptr_t)(a0), (struct o_102805c0_1 *)(uintptr_t)(a1), (a2), (struct o_102805c0_1 **)(uintptr_t)(a3), (struct o_102805c0_0 **)(uintptr_t)(a4))
#endif
