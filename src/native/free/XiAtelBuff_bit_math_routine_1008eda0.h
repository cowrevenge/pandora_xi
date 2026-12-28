/* XiAtelBuff_bit_math_routine_1008eda0 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uintptr_t XiAtelBuff_bit_math_routine(struct o_1008eda0_0 *self, uint32_t in_eax, uintptr_t *out_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define XiAtelBuff_bit_math_routine(a0, a1, a2) ((uint32_t)(uintptr_t)XiAtelBuff_bit_math_routine((struct o_1008eda0_0 *)(uintptr_t)(a0), (a1), (uintptr_t *)(uintptr_t)(a2)))
#endif
