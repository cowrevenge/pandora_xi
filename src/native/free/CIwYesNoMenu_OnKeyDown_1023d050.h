/* CIwYesNoMenu_OnKeyDown_1023d050 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void CIwYesNoMenu_OnKeyDown(uint32_t pnx_entry, uintptr_t self, uint32_t in_edi, uint32_t in_esi, uint32_t arg_0x4, uint32_t arg_0x8, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define CIwYesNoMenu_OnKeyDown(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11) (XI_SP(a4) CIwYesNoMenu_OnKeyDown(((a0) == 0x1023d05eu ? 1u : (a0) == 0x1023d069u ? 2u : (a0) == 0x1023d070u ? 3u : (a0) == 0x1023d07cu ? 4u : (a0) == 0x1023d07fu ? 5u : (a0) == 0x1023d089u ? 6u : (a0) == 0x1023d090u ? 7u : (a0) == 0x1023d095u ? 8u : (a0) == 0x1023d09fu ? 9u : (a0) == 0x1023d0a9u ? 10u : (a0) == 0x1023d0b5u ? 11u : (a0) == 0x1023d0c1u ? 12u : (a0) == 0x1023d0c4u ? 13u : (a0) == 0x1023d0deu ? 14u : (a0) == 0x1023d0e3u ? 15u : (a0) == 0x1023d0efu ? 16u : (a0) == 0x1023d0fbu ? 17u : (a0) == 0x1023d100u ? 18u : (a0) == 0x1023d105u ? 19u : (a0) == 0x1023d142u ? 20u : (a0) == 0x1023d147u ? 21u : (a0) == 0x1023d14cu ? 22u : (a0) == 0x1023d15au ? 23u : 0u), (uintptr_t)(uintptr_t)(a1), (a2), (a3), (a5), (a6), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11)))
#endif
