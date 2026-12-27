/* SqgxTexture_bit_math_small_10281b30 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uint32_t SqgxTexture_bit_math_small(uint32_t arg1, uint32_t *arg2, uint32_t *arg3, uintptr_t *out_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define SqgxTexture_bit_math_small(a0, a1, a2, a3) SqgxTexture_bit_math_small((a0), (uint32_t *)(uintptr_t)(a1), (uint32_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3))
#endif
