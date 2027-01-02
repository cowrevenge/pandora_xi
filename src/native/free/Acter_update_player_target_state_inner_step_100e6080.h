/* Acter_update_player_target_state_inner_step_100e6080 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void Acter_update_player_target_state_inner_step(uint32_t pnx_entry, struct o_100e6080_1 *arg1, uint16_t *arg2, uint32_t arg3, uintptr_t in_df, uintptr_t in_eax, uintptr_t in_ebx, uintptr_t in_ecx, uintptr_t in_edi, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uintptr_t machine_ebx, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_edi, uintptr_t *out_esi);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define Acter_update_player_target_state_inner_step(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18) Acter_update_player_target_state_inner_step(((a0) == 0x100e60a4u ? 1u : (a0) == 0x100e60a9u ? 2u : (a0) == 0x100e60b2u ? 3u : (a0) == 0x100e60c4u ? 4u : (a0) == 0x100e60ccu ? 5u : (a0) == 0x100e60d1u ? 6u : (a0) == 0x100e60dcu ? 7u : (a0) == 0x100e60e1u ? 8u : (a0) == 0x100e60e2u ? 9u : 0u), (struct o_100e6080_1 *)(uintptr_t)(a1), (uint16_t *)(uintptr_t)(a2), (a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t)(uintptr_t)(a8), (a9), (a10), (a11), (a12), (uintptr_t)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a15), (uintptr_t *)(uintptr_t)(a16), (uintptr_t *)(uintptr_t)(a17), (uintptr_t *)(uintptr_t)(a18))
#endif
