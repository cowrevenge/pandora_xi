/* Sky_bit_math_small_1003de10 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uintptr_t Sky_bit_math_small(uint32_t pnx_entry, struct o_10001e70_v187 *self, uint32_t arg1, struct o_10001e70_v187 *in_eax, uintptr_t *out_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define Sky_bit_math_small(a0, a1, a2, a3, a4) ((uint32_t)(uintptr_t)Sky_bit_math_small(((a0) == 0x1003de16u ? 1u : (a0) == 0x1003de1cu ? 2u : (a0) == 0x1003de29u ? 3u : (a0) == 0x1003de35u ? 4u : (a0) == 0x1003de38u ? 5u : (a0) == 0x1003de3au ? 6u : 0u), (struct o_10001e70_v187 *)(uintptr_t)(a1), (a2), (struct o_10001e70_v187 *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4)))
#endif
