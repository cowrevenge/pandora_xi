/* FFWCaParse_bit_math_routine_10104000 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uint32_t FFWCaParse_bit_math_routine(struct o_10104000_0 *arg1, uint32_t arg2, uint32_t in_edx, uintptr_t *out_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define FFWCaParse_bit_math_routine(a0, a1, a2, a3) FFWCaParse_bit_math_routine((struct o_10104000_0 *)(uintptr_t)(a0), (a1), (a2), (uintptr_t *)(uintptr_t)(a3))
#endif
