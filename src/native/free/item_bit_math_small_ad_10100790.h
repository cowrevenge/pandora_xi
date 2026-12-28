/* item_bit_math_small_ad_10100790 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uintptr_t item_bit_math_small_ad(void *self, uint32_t in_edx, struct o_1006b270_1 *arg_0x4, uint32_t arg_0x8, uint32_t arg_0xc);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define item_bit_math_small_ad(a0, a1, a2, a3, a4, a5) ((uint32_t)(uintptr_t)item_bit_math_small_ad((void *)(uintptr_t)(a0), (a1), (struct o_1006b270_1 *)(uintptr_t)(a3), (a4), (a5)))
#endif
