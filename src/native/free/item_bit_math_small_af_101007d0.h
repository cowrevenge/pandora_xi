/* item_bit_math_small_af_101007d0 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
struct o_101007d0_0 *item_bit_math_small_af(struct o_101007d0_0 *param1, uint32_t param2, uint32_t param3, uint32_t *out_ecx, uint32_t *out_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define item_bit_math_small_af(a0, a1, a2, a3, a4) ((uint32_t)(uintptr_t)item_bit_math_small_af((struct o_101007d0_0 *)(uintptr_t)(a0), (a1), (a2), (a3), (a4)))
#endif
