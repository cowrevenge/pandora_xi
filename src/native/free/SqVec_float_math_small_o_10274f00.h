/* SqVec_float_math_small_o_10274f00 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void SqVec_float_math_small_o(struct o_10274f00_0 *param_1, struct o_10274f00_1 *param_2);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define SqVec_float_math_small_o(a0, a1) SqVec_float_math_small_o((struct o_10274f00_0 *)(uintptr_t)(a0), (struct o_10274f00_1 *)(uintptr_t)(a1))
#endif
