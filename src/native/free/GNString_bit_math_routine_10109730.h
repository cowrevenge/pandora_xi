/* GNString_bit_math_routine_10109730 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uint32_t GNString_bit_math_routine(uintptr_t self, uint8_t *arg1, uint32_t in_edx, uintptr_t *out_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define GNString_bit_math_routine(a0, a1, a2, a3) GNString_bit_math_routine((uintptr_t)(uintptr_t)(a0), (uint8_t *)(uintptr_t)(a1), (a2), (uintptr_t *)(uintptr_t)(a3))
#endif
