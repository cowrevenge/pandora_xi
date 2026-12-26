/* vec3_float_math_small_b_100271a0 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void vec3_float_math_small_b(struct o_100271a0_0 *param_1, uint32_t param_2, struct o_100271a0_0 **out_eax);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define vec3_float_math_small_b(a0, a1, a2) vec3_float_math_small_b((struct o_100271a0_0 *)(uintptr_t)(a0), (a1), (struct o_100271a0_0 **)(uintptr_t)(a2))
#endif
