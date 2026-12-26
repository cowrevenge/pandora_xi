/* Mat4x4_float_math_routine_1027fee0 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void Mat4x4_float_math_routine(struct o_1027fee0_0 *arg1, struct o_1027fee0_1 *arg2, struct o_1027fee0_2 *arg3, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define Mat4x4_float_math_routine(a0, a1, a2, a3, a4, a5) Mat4x4_float_math_routine((struct o_1027fee0_0 *)(uintptr_t)(a0), (struct o_1027fee0_1 *)(uintptr_t)(a1), (struct o_1027fee0_2 *)(uintptr_t)(a2), (a3), (a4), (a5))
#endif
