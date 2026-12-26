/* SqVec_float_math_routine_f_10274fe0 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void SqVec_float_math_routine_f(struct o_10274fe0_0 *arg4, struct o_10274fe0_1 *arg1, struct o_10274fe0_2 *arg2, float arg_0xc, float arg_0x14, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, struct o_10274fe0_1 **out_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define SqVec_float_math_routine_f(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9) SqVec_float_math_routine_f((struct o_10274fe0_0 *)(uintptr_t)(a0), (struct o_10274fe0_1 *)(uintptr_t)(a1), (struct o_10274fe0_2 *)(uintptr_t)(a2), (a4), (a5), (a6), (a7), (a8), (struct o_10274fe0_1 **)(uintptr_t)(a9))
#endif
