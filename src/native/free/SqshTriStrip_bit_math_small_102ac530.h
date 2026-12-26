/* SqshTriStrip_bit_math_small_102ac530 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void SqshTriStrip_bit_math_small(struct o_102ac530_0 *arg1, uint32_t arg2, struct o_102ac530_0 **out_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define SqshTriStrip_bit_math_small(a0, a1, a2) SqshTriStrip_bit_math_small((struct o_102ac530_0 *)(uintptr_t)(a0), (a1), (struct o_102ac530_0 **)(uintptr_t)(a2))
#endif
