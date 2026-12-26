/* Vec3_float_math_small_100270d0 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void Vec3_float_math_small(struct o_100270d0_0 *param_1, struct o_100270d0_1 *param_2);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define Vec3_float_math_small(a0, a1) Vec3_float_math_small((struct o_100270d0_0 *)(uintptr_t)(a0), (struct o_100270d0_1 *)(uintptr_t)(a1))
#endif
