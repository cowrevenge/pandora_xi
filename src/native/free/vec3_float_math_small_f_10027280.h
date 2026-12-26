/* vec3_float_math_small_f_10027280 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void vec3_float_math_small_f(struct o_10027280_0 *arg1, struct o_10027280_1 *arg2, struct o_10027280_2 *arg3, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, struct o_10027280_0 **out_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define vec3_float_math_small_f(a0, a1, a2, a3, a4, a5, a6) vec3_float_math_small_f((struct o_10027280_0 *)(uintptr_t)(a0), (struct o_10027280_1 *)(uintptr_t)(a1), (struct o_10027280_2 *)(uintptr_t)(a2), (a3), (a4), (a5), (struct o_10027280_0 **)(uintptr_t)(a6))
#endif
