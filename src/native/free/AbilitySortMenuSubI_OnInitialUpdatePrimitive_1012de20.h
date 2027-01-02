/* AbilitySortMenuSubI_OnInitialUpdatePrimitive_1012de20 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uint32_t AbilitySortMenuSubI_OnInitialUpdatePrimitive(uint32_t pnx_entry, struct o_1012de20_1 *self, uint32_t in_edx, uintptr_t in_esi, struct o_1012de20_1 *machine_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define AbilitySortMenuSubI_OnInitialUpdatePrimitive(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9) (XI_SP(a5) AbilitySortMenuSubI_OnInitialUpdatePrimitive(((a0) == 0x10080ca0u ? 1u : (a0) == 0x1012de32u ? 2u : (a0) == 0x1012de37u ? 3u : (a0) == 0x1012de3cu ? 4u : (a0) == 0x1012de40u ? 5u : (a0) == 0x1012de48u ? 6u : (a0) == 0x1012de5cu ? 7u : (a0) == 0x1012de97u ? 8u : 0u), (struct o_1012de20_1 *)(uintptr_t)(a1), (a2), (uintptr_t)(uintptr_t)(a3), (struct o_1012de20_1 *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9)))
#endif
