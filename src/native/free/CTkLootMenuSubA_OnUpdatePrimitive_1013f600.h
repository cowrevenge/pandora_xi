/* CTkLootMenuSubA_OnUpdatePrimitive_1013f600 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uintptr_t CTkLootMenuSubA_OnUpdatePrimitive(uint32_t pnx_entry, struct o_1013f600_1 *self, uint32_t in_eax, uint32_t in_edx, uint32_t machine_eax, uintptr_t *out_ecx, uintptr_t *out_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define CTkLootMenuSubA_OnUpdatePrimitive(a0, a1, a2, a3, a4, a5, a6, a7) ((uint32_t)(uintptr_t)(XI_SP(a5) CTkLootMenuSubA_OnUpdatePrimitive(((a0) == 0x1013f607u ? 1u : (a0) == 0x1013f613u ? 2u : 0u), (struct o_1013f600_1 *)(uintptr_t)(a1), (a2), (a3), (a4), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7))))
#endif
