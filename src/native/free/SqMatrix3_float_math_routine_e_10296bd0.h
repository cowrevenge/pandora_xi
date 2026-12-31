/* SqMatrix3_float_math_routine_e_10296bd0 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uintptr_t SqMatrix3_float_math_routine_e(struct o_1027a9f0_0 *arg1, struct o_1027a9f0_0 *arg2, float arg_0xc, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define SqMatrix3_float_math_routine_e(a0, a1, a2, a3, a4, a5, a6) ((uint32_t)(uintptr_t)SqMatrix3_float_math_routine_e((struct o_1027a9f0_0 *)(uintptr_t)(a0), (struct o_1027a9f0_0 *)(uintptr_t)(a1), (a3), (a4), (a5), (a6)))
#endif
