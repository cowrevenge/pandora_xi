/* SqVec_float_math_small_b_102744e0 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void SqVec_float_math_small_b(struct o_102744e0_0 *arg1);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define SqVec_float_math_small_b(a0) SqVec_float_math_small_b((struct o_102744e0_0 *)(uintptr_t)(a0))
#endif
