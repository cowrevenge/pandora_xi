/* KaMenuAbilitySel_do_player_can_use_item_gate_101ae9d0 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uint32_t KaMenuAbilitySel_do_player_can_use_item_gate(void *self, uintptr_t in_edx, uintptr_t *out_ecx, uintptr_t *out_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define KaMenuAbilitySel_do_player_can_use_item_gate(a0, a1, a2, a3, a4) (XI_SP(a2) KaMenuAbilitySel_do_player_can_use_item_gate((void *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4)))
#endif
