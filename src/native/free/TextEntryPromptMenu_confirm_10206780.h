/* TextEntryPromptMenu_confirm_10206780 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uintptr_t TextEntryPromptMenu_confirm(uint32_t pnx_entry, struct o_10206780_1 *self, uint32_t arg1, uintptr_t in_edx, uintptr_t in_esi, struct o_10206780_1 *machine_esi, uintptr_t *out_eax, uintptr_t *out_edx, uintptr_t *out_esi);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define TextEntryPromptMenu_confirm(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9) ((uint32_t)(uintptr_t)(XI_SP(a6) TextEntryPromptMenu_confirm(((a0) == 0x10206790u ? 1u : (a0) == 0x1020679fu ? 2u : (a0) == 0x102067a8u ? 3u : (a0) == 0x102067afu ? 4u : (a0) == 0x102067b9u ? 5u : (a0) == 0x102067bcu ? 6u : (a0) == 0x102067c3u ? 7u : (a0) == 0x102067d3u ? 8u : (a0) == 0x102067d7u ? 9u : (a0) == 0x102067e4u ? 10u : (a0) == 0x102067e8u ? 11u : (a0) == 0x102067f5u ? 12u : (a0) == 0x102067f9u ? 13u : (a0) == 0x10206806u ? 14u : 0u), (struct o_10206780_1 *)(uintptr_t)(a1), (a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (struct o_10206780_1 *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9))))
#endif
