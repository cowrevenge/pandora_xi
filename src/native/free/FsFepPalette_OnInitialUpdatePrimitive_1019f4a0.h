/* FsFepPalette_OnInitialUpdatePrimitive_1019f4a0 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uintptr_t FsFepPalette_OnInitialUpdatePrimitive(uint32_t pnx_entry, struct o_1019f4a0_1 *self, uintptr_t in_ebp, uintptr_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, struct o_1019f4a0_1 *machine_esi, uintptr_t *out_eax, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define FsFepPalette_OnInitialUpdatePrimitive(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13) ((uint32_t)(uintptr_t)(XI_SP(a8) FsFepPalette_OnInitialUpdatePrimitive(((a0) == 0x1019f4ccu ? 1u : (a0) == 0x1019f4d1u ? 2u : (a0) == 0x1019f4d6u ? 3u : (a0) == 0x1019f4dau ? 4u : (a0) == 0x1019f4f0u ? 5u : (a0) == 0x1019f4ffu ? 6u : (a0) == 0x1019f535u ? 7u : 0u), (struct o_1019f4a0_1 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (a4), (a5), (a6), (struct o_1019f4a0_1 *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13))))
#endif
