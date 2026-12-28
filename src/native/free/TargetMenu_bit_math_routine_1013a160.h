/* TargetMenu_bit_math_routine_1013a160 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void TargetMenu_bit_math_routine(uint32_t pnx_entry, struct o_1013a160_1 *self, uintptr_t in_eax, uint32_t in_ebx, uintptr_t in_edx, uintptr_t machine_eax, uint32_t machine_ebx, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define TargetMenu_bit_math_routine(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11) (XI_SP(a7) TargetMenu_bit_math_routine(((a0) == 0x1013a16du ? 1u : (a0) == 0x1013a16fu ? 2u : (a0) == 0x1013a173u ? 3u : (a0) == 0x1013a17eu ? 4u : (a0) == 0x1013a186u ? 5u : (a0) == 0x1013a18cu ? 6u : (a0) == 0x1013a18eu ? 7u : (a0) == 0x1013a192u ? 8u : 0u), (struct o_1013a160_1 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (a6), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11)))
#endif
