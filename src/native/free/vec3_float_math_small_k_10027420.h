/* vec3_float_math_small_k_10027420 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uintptr_t vec3_float_math_small_k(struct o_10026ef0_0 *arg1, struct o_10003890_v392 *arg2, float arg_0xc, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define vec3_float_math_small_k(a0, a1, a2, a3, a4, a5, a6) ((uint32_t)(uintptr_t)vec3_float_math_small_k((struct o_10026ef0_0 *)(uintptr_t)(a0), (struct o_10003890_v392 *)(uintptr_t)(a1), (a3), (a4), (a5), (a6)))
#endif
