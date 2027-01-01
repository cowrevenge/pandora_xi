/* BlueMagicSetListMenu_OnKeyDown_101fe290 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uintptr_t BlueMagicSetListMenu_OnKeyDown(uint32_t pnx_entry, struct o_101fe290_1 *self, uint32_t arg1, uint32_t arg2, uint32_t in_edx, uint32_t in_esi, struct o_101fe290_1 *machine_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define BlueMagicSetListMenu_OnKeyDown(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11) ((uint32_t)(uintptr_t)(XI_SP(a7) BlueMagicSetListMenu_OnKeyDown(((a0) == 0x101fe2a2u ? 1u : (a0) == 0x101fe2a9u ? 2u : (a0) == 0x101fe2ccu ? 3u : (a0) == 0x101fe2f1u ? 4u : (a0) == 0x101fe2fau ? 5u : (a0) == 0x101fe31fu ? 6u : (a0) == 0x101fe32au ? 7u : (a0) == 0x101fe339u ? 8u : (a0) == 0x101fe348u ? 9u : (a0) == 0x101fe357u ? 10u : (a0) == 0x101fe366u ? 11u : (a0) == 0x101fe389u ? 12u : 0u), (struct o_101fe290_1 *)(uintptr_t)(a1), (a2), (a3), (a4), (a5), (struct o_101fe290_1 *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11))))
#endif
