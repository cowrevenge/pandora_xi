/* TargetMenu_bit_math_small_10153050 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uint32_t TargetMenu_bit_math_small(uint32_t param1, struct o_10152ff0_v24 *param2, uint32_t eax, uint32_t ecx, uint32_t entry_eax, uint32_t entry_edx, uintptr_t *out_ecx, uintptr_t *out_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define TargetMenu_bit_math_small(a0, a1, a2, a3, a4, a5, a6, a7) TargetMenu_bit_math_small((a0), (struct o_10152ff0_v24 *)(uintptr_t)(a1), (a2), (a3), (a4), (a5), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7))
#endif
