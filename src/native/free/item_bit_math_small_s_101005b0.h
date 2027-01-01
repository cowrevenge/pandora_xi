/* item_bit_math_small_s_101005b0 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uintptr_t item_bit_math_small_s(uint32_t eax, uint32_t edx, struct o_101003c0_1 *arg_0x4, uint32_t arg_0x8, uint32_t arg_0xc, uintptr_t *out_eax, uintptr_t *out_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define item_bit_math_small_s(a0, a1, a2, a3, a4, a5, a6, a7) ((uint32_t)(uintptr_t)item_bit_math_small_s((a0), (a1), (struct o_101003c0_1 *)(uintptr_t)(a3), (a4), (a5), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7)))
#endif
