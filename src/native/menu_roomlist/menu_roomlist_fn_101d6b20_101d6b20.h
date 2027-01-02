/* menu_roomlist_fn_101d6b20_101d6b20 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uint32_t menu_roomlist_fn_101d6b20(uint32_t pnx_entry, struct o_101d6b20_1 *self, uint32_t arg1, uint32_t arg2, uintptr_t in_edx, uint32_t in_esi, struct o_101d6b20_1 *machine_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define menu_roomlist_fn_101d6b20(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11) (XI_SP(a7) menu_roomlist_fn_101d6b20(((a0) == 0x101d6b28u ? 1u : (a0) == 0x101d6b2cu ? 2u : (a0) == 0x101d6b32u ? 3u : (a0) == 0x101d6b42u ? 4u : (a0) == 0x101d6b45u ? 5u : (a0) == 0x101d6b4cu ? 6u : (a0) == 0x101d6b52u ? 7u : (a0) == 0x101d6b56u ? 8u : (a0) == 0x101d6b5du ? 9u : (a0) == 0x101d6b63u ? 10u : (a0) == 0x101d6b6bu ? 11u : (a0) == 0x101d6b72u ? 12u : (a0) == 0x101d6b77u ? 13u : (a0) == 0x101d6b7du ? 14u : (a0) == 0x101d6b91u ? 15u : (a0) == 0x101d6ba7u ? 16u : (a0) == 0x101d6bacu ? 17u : 0u), (struct o_101d6b20_1 *)(uintptr_t)(a1), (a2), (a3), (uintptr_t)(uintptr_t)(a4), (a5), (struct o_101d6b20_1 *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11)))
#endif
