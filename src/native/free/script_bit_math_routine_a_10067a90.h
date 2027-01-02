/* script_bit_math_routine_a_10067a90 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uintptr_t script_bit_math_routine_a(uint32_t pnx_entry, struct o_10067a30_1 *self, uint32_t arg1, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, struct o_10067a30_1 *machine_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define script_bit_math_routine_a(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12) ((uint32_t)(uintptr_t)(XI_SP(a7) script_bit_math_routine_a(((a0) == 0x10067a9bu ? 1u : (a0) == 0x10067aa4u ? 2u : (a0) == 0x10067abdu ? 3u : (a0) == 0x10067aceu ? 4u : 0u), (struct o_10067a30_1 *)(uintptr_t)(a1), (a2), (a3), (a4), (a5), (struct o_10067a30_1 *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12))))
#endif
