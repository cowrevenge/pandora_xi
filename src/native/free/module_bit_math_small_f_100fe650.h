/* module_bit_math_small_f_100fe650 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uint32_t module_bit_math_small_f(uint32_t arg1, uint32_t arg2, struct o_100fe5f0_2 *arg3, uint32_t in_edx, uintptr_t *out_ecx, uintptr_t *out_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define module_bit_math_small_f(a0, a1, a2, a3, a4, a5) module_bit_math_small_f((a0), (a1), (struct o_100fe5f0_2 *)(uintptr_t)(a2), (a3), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5))
#endif
