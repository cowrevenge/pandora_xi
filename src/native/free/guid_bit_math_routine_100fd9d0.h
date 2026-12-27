/* guid_bit_math_routine_100fd9d0 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uint32_t guid_bit_math_routine(uintptr_t self, struct o_100fd9d0_1 *arg1, uint32_t in_eax, uint32_t in_esi, uintptr_t *out_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define guid_bit_math_routine(a0, a1, a2, a3, a4) guid_bit_math_routine((uintptr_t)(uintptr_t)(a0), (struct o_100fd9d0_1 *)(uintptr_t)(a1), (a2), (a3), (uintptr_t *)(uintptr_t)(a4))
#endif
