/* MenuPanelsSubD_OnDrawPrimitive_step_GetXY_10231c60 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void MenuPanelsSubD_OnDrawPrimitive_step_GetXY(uint32_t pnx_entry, struct o_10231c60_1 *self, uintptr_t in_eax, uintptr_t in_edx, uint32_t in_esi, struct o_10231c60_1 *machine_esi, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define MenuPanelsSubD_OnDrawPrimitive_step_GetXY(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9) (XI_SP(a6) MenuPanelsSubD_OnDrawPrimitive_step_GetXY(((a0) == 0x10231dcdu ? 1u : (a0) == 0x10231dd0u ? 2u : (a0) == 0x10231dd9u ? 3u : (a0) == 0x10231de0u ? 4u : (a0) == 0x10231de4u ? 5u : (a0) == 0x10231e04u ? 6u : 0u), (struct o_10231c60_1 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (a4), (struct o_10231c60_1 *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9)))
#endif
