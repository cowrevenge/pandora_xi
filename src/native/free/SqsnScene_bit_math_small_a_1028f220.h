/* SqsnScene_bit_math_small_a_1028f220 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uint32_t SqsnScene_bit_math_small_a(struct o_1028f220_0 *arg1, uint32_t arg2, float arg_0xc, uintptr_t *out_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define SqsnScene_bit_math_small_a(a0, a1, a2, a3, a4) SqsnScene_bit_math_small_a((struct o_1028f220_0 *)(uintptr_t)(a0), (a1), (a3), (uintptr_t *)(uintptr_t)(a4))
#endif
