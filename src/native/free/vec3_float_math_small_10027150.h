/* vec3_float_math_small_10027150 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void vec3_float_math_small(struct o_10021280_v129 *param_1, struct o_10021280_v129 *param_2, struct o_10021280_v129 *param_3);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define vec3_float_math_small(a0, a1, a2) vec3_float_math_small((struct o_10021280_v129 *)(uintptr_t)(a0), (struct o_10021280_v129 *)(uintptr_t)(a1), (struct o_10021280_v129 *)(uintptr_t)(a2))
#endif
