/* png_bit_math_small_a_10254740 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uint32_t png_bit_math_small_a(struct o_10254740_0 *self, uintptr_t *out_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define png_bit_math_small_a(a0, a1) png_bit_math_small_a((struct o_10254740_0 *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1))
#endif
