/* YkCommon_bit_math_routine_101c8b30 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uint32_t YkCommon_bit_math_routine(uintptr_t self, struct o_10065250_v108 *arg1, struct o_10065250_v108 *arg2, uint32_t in_eax, uint32_t in_ebx, uint32_t in_edx, uintptr_t *out_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define YkCommon_bit_math_routine(a0, a1, a2, a3, a4, a5, a6) YkCommon_bit_math_routine((uintptr_t)(uintptr_t)(a0), (struct o_10065250_v108 *)(uintptr_t)(a1), (struct o_10065250_v108 *)(uintptr_t)(a2), (a3), (a4), (a5), (uintptr_t *)(uintptr_t)(a6))
#endif
