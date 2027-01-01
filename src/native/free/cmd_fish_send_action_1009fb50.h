/* cmd_fish_send_action_1009fb50 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uintptr_t cmd_fish_send_action(uint32_t pnx_entry, uint32_t in_eax, uintptr_t in_edx, uintptr_t in_esi, uintptr_t machine_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define cmd_fish_send_action(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9) ((uint32_t)(uintptr_t)(XI_SP(a5) cmd_fish_send_action(((a0) == 0x1009fb65u ? 1u : (a0) == 0x1009fb69u ? 2u : (a0) == 0x1009fb75u ? 3u : (a0) == 0x1009fb84u ? 4u : (a0) == 0x1009fb8du ? 5u : (a0) == 0x1009fb9cu ? 6u : (a0) == 0x1009fba5u ? 7u : (a0) == 0x1009fbb4u ? 8u : (a0) == 0x1009fbbdu ? 9u : (a0) == 0x1009fbccu ? 10u : 0u), (a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9))))
#endif
