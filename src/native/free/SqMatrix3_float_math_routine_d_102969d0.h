/* SqMatrix3_float_math_routine_d_102969d0 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void SqMatrix3_float_math_routine_d(struct o_102969d0_0 *arg1, struct o_102969d0_1 *arg2, struct o_102969d0_2 *arg3, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, struct o_102969d0_0 **out_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define SqMatrix3_float_math_routine_d(a0, a1, a2, a3, a4, a5, a6) SqMatrix3_float_math_routine_d((struct o_102969d0_0 *)(uintptr_t)(a0), (struct o_102969d0_1 *)(uintptr_t)(a1), (struct o_102969d0_2 *)(uintptr_t)(a2), (a3), (a4), (a5), (struct o_102969d0_0 **)(uintptr_t)(a6))
#endif
