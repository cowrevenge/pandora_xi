/* blowfish_bit_math_routine_a_100dc970 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uint32_t blowfish_bit_math_routine_a(struct o_100dc970_0 *arg1, uint32_t *arg2, uint32_t *arg3, uintptr_t *out_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define blowfish_bit_math_routine_a(a0, a1, a2, a3) blowfish_bit_math_routine_a((struct o_100dc970_0 *)(uintptr_t)(a0), (uint32_t *)(uintptr_t)(a1), (uint32_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3))
#endif
