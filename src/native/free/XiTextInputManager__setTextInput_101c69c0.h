/* XiTextInputManager__setTextInput_101c69c0 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void XiTextInputManager__setTextInput(uint32_t pnx_entry, struct o_101c69c0_1 *self, struct o_101c69c0_2 *arg1, uintptr_t in_edi, uintptr_t in_esi, struct o_101c69c0_1 *machine_edi, uintptr_t *out_eax, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define XiTextInputManager__setTextInput(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10) (XI_SP(a6) XiTextInputManager__setTextInput(((a0) == 0x101c69d0u ? 1u : (a0) == 0x101c69ddu ? 2u : (a0) == 0x101c69e4u ? 3u : (a0) == 0x101c6a01u ? 4u : (a0) == 0x101c6a03u ? 5u : (a0) == 0x101c6a27u ? 6u : (a0) == 0x101c6a44u ? 7u : (a0) == 0x101c6a46u ? 8u : (a0) == 0x101c6a6au ? 9u : (a0) == 0x101c6a8cu ? 10u : (a0) == 0x101c6aabu ? 11u : (a0) == 0x101c6acdu ? 12u : (a0) == 0x101c6aefu ? 13u : (a0) == 0x101c6b11u ? 14u : (a0) == 0x101c6b33u ? 15u : (a0) == 0x101c6b55u ? 16u : (a0) == 0x101c6b79u ? 17u : (a0) == 0x101c6b9du ? 18u : (a0) == 0x101c6bc2u ? 19u : 0u), (struct o_101c69c0_1 *)(uintptr_t)(a1), (struct o_101c69c0_2 *)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (struct o_101c69c0_1 *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10)))
#endif
