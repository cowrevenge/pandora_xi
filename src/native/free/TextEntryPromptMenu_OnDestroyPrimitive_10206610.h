/* TextEntryPromptMenu_OnDestroyPrimitive_10206610 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uintptr_t TextEntryPromptMenu_OnDestroyPrimitive(uint32_t pnx_entry, struct o_10206610_1 *self, uint32_t in_eax, uint32_t in_edx, uintptr_t in_esi, uintptr_t *out_ecx, uintptr_t *out_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define TextEntryPromptMenu_OnDestroyPrimitive(a0, a1, a2, a3, a4, a5, a6, a7) ((uint32_t)(uintptr_t)(XI_SP(a5) TextEntryPromptMenu_OnDestroyPrimitive(((a0) == 0x1020661cu ? 1u : (a0) == 0x1020662du ? 2u : 0u), (struct o_10206610_1 *)(uintptr_t)(a1), (a2), (a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7))))
#endif
