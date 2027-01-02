/* CTkEquip_do_moveCursor_10131840 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uintptr_t CTkEquip_do_moveCursor(uint32_t pnx_entry, struct o_10131840_1 *self, uintptr_t arg1, uint32_t in_zf, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define CTkEquip_do_moveCursor(a0, a1, a2, a3, a4, a5, a6, a7) ((uint32_t)(uintptr_t)(XI_SP(a4) CTkEquip_do_moveCursor(((a0) == 0x1013184fu ? 1u : (a0) == 0x10131856u ? 2u : (a0) == 0x10131868u ? 3u : (a0) == 0x1013186du ? 4u : (a0) == 0x1013186fu ? 5u : (a0) == 0x10131878u ? 6u : (a0) == 0x1013187bu ? 7u : (a0) == 0x10131886u ? 8u : (a0) == 0x10131889u ? 9u : (a0) == 0x1013189bu ? 10u : (a0) == 0x101318a0u ? 11u : (a0) == 0x101318a5u ? 12u : (a0) == 0x101318aeu ? 13u : (a0) == 0x101318b1u ? 14u : (a0) == 0x101318bcu ? 15u : (a0) == 0x101318bfu ? 16u : (a0) == 0x101318ccu ? 17u : (a0) == 0x101318d2u ? 18u : (a0) == 0x101318ddu ? 19u : (a0) == 0x101318e0u ? 20u : (a0) == 0x101318e6u ? 21u : (a0) == 0x101318f1u ? 22u : (a0) == 0x101318f4u ? 23u : (a0) == 0x10131901u ? 24u : (a0) == 0x10131907u ? 25u : (a0) == 0x10131912u ? 26u : (a0) == 0x10131915u ? 27u : (a0) == 0x1013191bu ? 28u : (a0) == 0x10131926u ? 29u : 0u), (struct o_10131840_1 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (a3), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7))))
#endif
