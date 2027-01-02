/* TextEntryPromptMenu_OnDrawPrimitive_10206640 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uintptr_t TextEntryPromptMenu_OnDrawPrimitive(uint32_t pnx_entry, struct o_10206640_1 *self, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, struct o_10206640_1 *machine_ebx, uint32_t machine_esi, uintptr_t *out_eax, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define TextEntryPromptMenu_OnDrawPrimitive(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15) ((uint32_t)(uintptr_t)(XI_SP(a9) TextEntryPromptMenu_OnDrawPrimitive(((a0) == 0x10206676u ? 1u : (a0) == 0x1020667bu ? 2u : (a0) == 0x10206682u ? 3u : (a0) == 0x102066d6u ? 4u : (a0) == 0x102066dbu ? 5u : (a0) == 0x102066e0u ? 6u : (a0) == 0x102066e9u ? 7u : (a0) == 0x102066f9u ? 8u : (a0) == 0x102066feu ? 9u : (a0) == 0x10206703u ? 10u : (a0) == 0x10206708u ? 11u : (a0) == 0x10206712u ? 12u : 0u), (struct o_10206640_1 *)(uintptr_t)(a1), (a2), (a3), (a4), (a5), (a6), (struct o_10206640_1 *)(uintptr_t)(a7), (a8), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15))))
#endif
