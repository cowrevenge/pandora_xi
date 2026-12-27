/* vec3_float_math_small_h_10027390 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void vec3_float_math_small_h(struct o_10026f50_0 *param_1, struct o_10026f50_0 *param_2, uint32_t param_3, uintptr_t *out_eax, uintptr_t *out_ecx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define vec3_float_math_small_h(a0, a1, a2, a3, a4) vec3_float_math_small_h((struct o_10026f50_0 *)(uintptr_t)(a0), (struct o_10026f50_0 *)(uintptr_t)(a1), (a2), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4))
#endif
