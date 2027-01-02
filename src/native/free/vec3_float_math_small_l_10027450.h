/* vec3_float_math_small_l_10027450 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uintptr_t vec3_float_math_small_l(struct o_10003890_v392 *arg1, float arg_0x8, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define vec3_float_math_small_l(a0, a1, a2, a3, a4, a5) ((uint32_t)(uintptr_t)vec3_float_math_small_l((struct o_10003890_v392 *)(uintptr_t)(a0), (a2), (a3), (a4), (a5)))
#endif
