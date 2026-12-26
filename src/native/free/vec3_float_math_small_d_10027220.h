/* vec3_float_math_small_d_10027220 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void vec3_float_math_small_d(struct o_10027220_0 *param_1, struct o_10027220_1 *param_2, uint32_t param_3, struct o_10027220_1 **out_eax, struct o_10027220_0 **out_ecx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define vec3_float_math_small_d(a0, a1, a2, a3, a4) vec3_float_math_small_d((struct o_10027220_0 *)(uintptr_t)(a0), (struct o_10027220_1 *)(uintptr_t)(a1), (a2), (struct o_10027220_1 **)(uintptr_t)(a3), (struct o_10027220_0 **)(uintptr_t)(a4))
#endif
