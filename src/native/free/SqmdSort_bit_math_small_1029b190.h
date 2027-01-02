/* SqmdSort_bit_math_small_1029b190 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void SqmdSort_bit_math_small(struct o_1016fcd0_v2032 *param_1, uintptr_t *out_eax);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define SqmdSort_bit_math_small(a0, a1) SqmdSort_bit_math_small((struct o_1016fcd0_v2032 *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1))
#endif
