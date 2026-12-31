/* module_bit_math_small_i_100fe740 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uint32_t module_bit_math_small_i(uint16_t *arg4, uint32_t arg1, uint32_t arg3, uintptr_t in_eax);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define module_bit_math_small_i(a0, a1, a2, a3) module_bit_math_small_i((uint16_t *)(uintptr_t)(a0), (a1), (a2), (uintptr_t)(uintptr_t)(a3))
#endif
