/* SqVec_float_math_routine_e_10274f90 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void SqVec_float_math_routine_e(struct o_10274f90_0 *arg1, struct o_10274f90_1 *arg2, struct o_10274f90_2 *arg3, float arg_0x10, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, struct o_10274f90_0 **out_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define SqVec_float_math_routine_e(a0, a1, a2, a3, a4, a5, a6, a7, a8) SqVec_float_math_routine_e((struct o_10274f90_0 *)(uintptr_t)(a0), (struct o_10274f90_1 *)(uintptr_t)(a1), (struct o_10274f90_2 *)(uintptr_t)(a2), (a4), (a5), (a6), (a7), (struct o_10274f90_0 **)(uintptr_t)(a8))
#endif
