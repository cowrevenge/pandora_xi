/* SqVec_float_math_small_p_10274f30 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void SqVec_float_math_small_p(struct o_10274f30_0 *param_1, struct o_10274f30_1 *param_2, struct o_10274f30_2 *param_3);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define SqVec_float_math_small_p(a0, a1, a2) SqVec_float_math_small_p((struct o_10274f30_0 *)(uintptr_t)(a0), (struct o_10274f30_1 *)(uintptr_t)(a1), (struct o_10274f30_2 *)(uintptr_t)(a2))
#endif
