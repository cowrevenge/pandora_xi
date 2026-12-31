/* item_bit_math_routine_c_10101070 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uintptr_t item_bit_math_routine_c(void *self, struct o_10101070_1 *arg1, struct o_10101070_2 *arg2, uint32_t in_edx, uintptr_t *out_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define item_bit_math_routine_c(a0, a1, a2, a3, a4) ((uint32_t)(uintptr_t)item_bit_math_routine_c((void *)(uintptr_t)(a0), (struct o_10101070_1 *)(uintptr_t)(a1), (struct o_10101070_2 *)(uintptr_t)(a2), (a3), (uintptr_t *)(uintptr_t)(a4)))
#endif
