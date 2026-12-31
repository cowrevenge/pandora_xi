/* game_global_state_routine_a_102a8270 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uintptr_t game_global_state_routine_a(uint32_t pnx_entry, uint32_t in_eax, uint32_t in_ebx, uint32_t in_ecx, uint32_t in_edi, uint32_t in_esi, struct o_10003710_t3 *machine_eax, uint32_t machine_ebx, uintptr_t arg_0x4, uint32_t arg_0x8, uintptr_t *out_ebx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define game_global_state_routine_a(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14) ((uint32_t)(uintptr_t)game_global_state_routine_a(((a0) == 0x102a828du ? 1u : (a0) == 0x102a8299u ? 2u : (a0) == 0x102a82a4u ? 3u : (a0) == 0x102a82c8u ? 4u : (a0) == 0x102a82ccu ? 5u : (a0) == 0x102a82d2u ? 6u : (a0) == 0x102a82e9u ? 7u : (a0) == 0x102a8326u ? 8u : (a0) == 0x102a832au ? 9u : (a0) == 0x102a8331u ? 10u : (a0) == 0x102a8334u ? 11u : (a0) == 0x102a8337u ? 12u : (a0) == 0x102a833eu ? 13u : (a0) == 0x102a8358u ? 14u : (a0) == 0x102a836fu ? 15u : (a0) == 0x102a8386u ? 16u : (a0) == 0x102a8394u ? 17u : 0u), (a1), (a2), (a3), (a4), (a5), (struct o_10003710_t3 *)(uintptr_t)(a6), (a7), (uintptr_t)(uintptr_t)(a9), (a10), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14)))
#endif
