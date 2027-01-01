/* menu_mp_pmode_OnKeyDown_101417c0 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uintptr_t menu_mp_pmode_OnKeyDown(uint32_t pnx_entry, struct o_101417c0_1 *self, uint32_t arg1, uintptr_t arg2, uintptr_t in_edx, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define menu_mp_pmode_OnKeyDown(a0, a1, a2, a3, a4, a5, a6, a7, a8) ((uint32_t)(uintptr_t)(XI_SP(a5) menu_mp_pmode_OnKeyDown(((a0) == 0x101417cbu ? 1u : (a0) == 0x101417d2u ? 2u : (a0) == 0x101417dcu ? 3u : (a0) == 0x101417dfu ? 4u : (a0) == 0x101417e9u ? 5u : (a0) == 0x101417ecu ? 6u : (a0) == 0x101417f6u ? 7u : (a0) == 0x101417f9u ? 8u : (a0) == 0x10141803u ? 9u : (a0) == 0x10141806u ? 10u : (a0) == 0x10141810u ? 11u : (a0) == 0x10141813u ? 12u : (a0) == 0x1014181du ? 13u : (a0) == 0x10141820u ? 14u : (a0) == 0x1014182au ? 15u : 0u), (struct o_101417c0_1 *)(uintptr_t)(a1), (a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8))))
#endif
