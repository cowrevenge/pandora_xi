/* Chasm_float_math_routine_10273f60 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uint32_t Chasm_float_math_routine(uint32_t pnx_entry, struct o_10273f60_1 *arg1, uintptr_t in_esi, struct x_menu_lnowin *machine_esi, uintptr_t arg_0x8, float arg_0xc, uintptr_t *out_edx, uintptr_t *out_esi);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define Chasm_float_math_routine(a0, a1, a2, a3, a4, a5, a6, a7, a8) (XI_SP(a4) Chasm_float_math_routine(((a0) == 0x10273f79u ? 1u : (a0) == 0x10273f8du ? 2u : (a0) == 0x10273fabu ? 3u : (a0) == 0x10273fb8u ? 4u : 0u), (struct o_10273f60_1 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (struct x_menu_lnowin *)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a5), (a6), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8)))
#endif
