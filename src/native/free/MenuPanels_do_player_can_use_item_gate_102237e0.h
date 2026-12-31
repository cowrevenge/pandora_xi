/* MenuPanels_do_player_can_use_item_gate_102237e0 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uintptr_t MenuPanels_do_player_can_use_item_gate(uint8_t *arg4, uint16_t *arg5, uintptr_t *arg6, uint8_t *arg7, uint8_t *arg8, uintptr_t arg1, uint8_t *arg2, uint8_t *arg3, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_esi, uintptr_t *out_eax, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define MenuPanels_do_player_can_use_item_gate(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15) ((uint32_t)(uintptr_t)(XI_SP(a11) MenuPanels_do_player_can_use_item_gate((uint8_t *)(uintptr_t)(a0), (uint16_t *)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2), (uint8_t *)(uintptr_t)(a3), (uint8_t *)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uint8_t *)(uintptr_t)(a6), (uint8_t *)(uintptr_t)(a7), (uintptr_t)(uintptr_t)(a8), (uintptr_t)(uintptr_t)(a9), (uintptr_t)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15))))
#endif
