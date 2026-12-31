/* friend_bit_math_small_100e70b0 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void friend_bit_math_small(struct o_10038e10_v579 *param_1, struct o_10038e10_v579 *param_2, uintptr_t *out_eax);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define friend_bit_math_small(a0, a1, a2) friend_bit_math_small((struct o_10038e10_v579 *)(uintptr_t)(a0), (struct o_10038e10_v579 *)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2))
#endif
