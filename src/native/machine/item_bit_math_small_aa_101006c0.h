/* item_bit_math_small_aa_101006c0 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uintptr_t item_bit_math_small_aa_101006c0(uint32_t self, uint32_t in_edx, struct o_101003c0_1 *arg_0x4, uint32_t arg_0x8, uint32_t arg_0xc, uintptr_t *out_ecx, uintptr_t *out_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define item_bit_math_small_aa_101006c0(a0, a1, a2, a3, a4, a5, a6, a7) ((uint32_t)(uintptr_t)item_bit_math_small_aa_101006c0((a0), (a1), (struct o_101003c0_1 *)(uintptr_t)(a2), (a3), (a4), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7)))
#endif
