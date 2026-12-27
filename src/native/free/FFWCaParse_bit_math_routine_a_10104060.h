/* FFWCaParse_bit_math_routine_a_10104060 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uint32_t FFWCaParse_bit_math_routine_a(uint32_t arg4, struct o_10104060_1 *arg1, uint32_t arg2, uint32_t arg3, uint32_t in_esi, uintptr_t *out_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define FFWCaParse_bit_math_routine_a(a0, a1, a2, a3, a4, a5) FFWCaParse_bit_math_routine_a((a0), (struct o_10104060_1 *)(uintptr_t)(a1), (a2), (a3), (a4), (uintptr_t *)(uintptr_t)(a5))
#endif
