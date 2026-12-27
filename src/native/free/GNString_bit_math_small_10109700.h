/* GNString_bit_math_small_10109700 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uint32_t GNString_bit_math_small(struct o_1002d980_2 *self, uint32_t in_cf, uint32_t in_ebx, struct o_1002d980_2 *in_edi, struct o_10109700_4 *in_edx, struct o_1002d980_2 *in_esi, uintptr_t arg_0x4);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define GNString_bit_math_small(a0, a1, a2, a3, a4, a5, a6, a7) GNString_bit_math_small((struct o_1002d980_2 *)(uintptr_t)(a0), (a1), (a2), (struct o_1002d980_2 *)(uintptr_t)(a3), (struct o_10109700_4 *)(uintptr_t)(a4), (struct o_1002d980_2 *)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a7))
#endif
