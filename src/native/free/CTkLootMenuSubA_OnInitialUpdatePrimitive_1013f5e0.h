/* CTkLootMenuSubA_OnInitialUpdatePrimitive_1013f5e0 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void CTkLootMenuSubA_OnInitialUpdatePrimitive(uint32_t pnx_entry, struct o_1013f5e0_1 *self, uint32_t in_eax, uintptr_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, struct o_1013f5e0_6 *in_esi, uintptr_t *out_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define CTkLootMenuSubA_OnInitialUpdatePrimitive(a0, a1, a2, a3, a4, a5, a6, a7, a8) CTkLootMenuSubA_OnInitialUpdatePrimitive(((a0) == 0x1013f5f6u ? 1u : 0u), (struct o_1013f5e0_1 *)(uintptr_t)(a1), (a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (struct o_1013f5e0_6 *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a8))
#endif
