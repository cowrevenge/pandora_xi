/* module_bit_math_routine_a_100fe570 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void module_bit_math_routine_a(uint32_t param_1, uint32_t param_2, uintptr_t *out_eax);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define module_bit_math_routine_a(a0, a1, a2) module_bit_math_routine_a((a0), (a1), (uintptr_t *)(uintptr_t)(a2))
#endif
