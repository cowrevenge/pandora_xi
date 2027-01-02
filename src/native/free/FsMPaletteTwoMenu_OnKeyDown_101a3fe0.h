/* FsMPaletteTwoMenu_OnKeyDown_101a3fe0 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uint32_t FsMPaletteTwoMenu_OnKeyDown(uint32_t pnx_entry, uintptr_t self, uintptr_t in_edx, uint32_t in_esi, uintptr_t machine_esi, uintptr_t arg_0x4, uintptr_t arg_0x8, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define FsMPaletteTwoMenu_OnKeyDown(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11) (XI_SP(a5) FsMPaletteTwoMenu_OnKeyDown(((a0) == 0x101a3ff2u ? 1u : (a0) == 0x101a3ff9u ? 2u : (a0) == 0x101a4016u ? 3u : (a0) == 0x101a4043u ? 4u : (a0) == 0x101a404au ? 5u : (a0) == 0x101a4068u ? 6u : (a0) == 0x101a406fu ? 7u : (a0) == 0x101a4089u ? 8u : 0u), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11)))
#endif
