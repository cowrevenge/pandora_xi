/* module_bit_math_small_a_100fe010 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void module_bit_math_small_a(uint32_t param_1, uint8_t *param_2, uint8_t *param_3, uint8_t **out_eax);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define module_bit_math_small_a(a0, a1, a2, a3) module_bit_math_small_a((a0), (uint8_t *)(uintptr_t)(a1), (uint8_t *)(uintptr_t)(a2), (uint8_t **)(uintptr_t)(a3))
#endif
