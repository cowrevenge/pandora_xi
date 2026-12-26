/* module_bit_math_small_e_100fe620 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uint32_t module_bit_math_small_e(uint32_t arg1, uint32_t arg2, struct o_100fe620_2 *arg3, struct o_100fe620_2 *in_edx, void *out_ecx, struct o_100fe620_2 **out_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define module_bit_math_small_e(a0, a1, a2, a3, a4, a5) module_bit_math_small_e((a0), (a1), (struct o_100fe620_2 *)(uintptr_t)(a2), (struct o_100fe620_2 *)(uintptr_t)(a3), (void *)(uintptr_t)(a4), (struct o_100fe620_2 **)(uintptr_t)(a5))
#endif
