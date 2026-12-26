/* XiAtelBuff_bit_math_small_h_100a4330 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uintptr_t XiAtelBuff_bit_math_small_h(uintptr_t *self, struct o_100a4330_1 *arg1, uint32_t *out_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define XiAtelBuff_bit_math_small_h(a0, a1, a2) ((uint32_t)(uintptr_t)XiAtelBuff_bit_math_small_h((uintptr_t *)(uintptr_t)(a0), (struct o_100a4330_1 *)(uintptr_t)(a1), (a2)))
#endif
