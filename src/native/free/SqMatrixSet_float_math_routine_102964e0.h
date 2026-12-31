/* SqMatrixSet_float_math_routine_102964e0 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uintptr_t SqMatrixSet_float_math_routine(struct o_1027a9f0_0 *arg1, float arg_0x8, float arg_0xc, float arg_0x10, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define SqMatrixSet_float_math_routine(a0, a1, a2, a3, a4, a5, a6, a7) ((uint32_t)(uintptr_t)SqMatrixSet_float_math_routine((struct o_1027a9f0_0 *)(uintptr_t)(a0), (a2), (a3), (a4), (a5), (a6), (a7)))
#endif
