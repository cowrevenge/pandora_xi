/* vec3_float_math_small_i_100273b0 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void vec3_float_math_small_i(struct o_10021280_v129 *param_1, struct o_10021280_v129 *param_2);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define vec3_float_math_small_i(a0, a1) vec3_float_math_small_i((struct o_10021280_v129 *)(uintptr_t)(a0), (struct o_10021280_v129 *)(uintptr_t)(a1))
#endif
