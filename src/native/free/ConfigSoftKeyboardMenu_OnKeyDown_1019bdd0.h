/* ConfigSoftKeyboardMenu_OnKeyDown_1019bdd0 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uintptr_t ConfigSoftKeyboardMenu_OnKeyDown(uint32_t pnx_entry, struct x_menu_conf13wi *self, uint32_t arg1, uint32_t arg2, uint32_t in_eax, uintptr_t in_edx, uint32_t in_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define ConfigSoftKeyboardMenu_OnKeyDown(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11) ((uint32_t)(uintptr_t)(XI_SP(a7) ConfigSoftKeyboardMenu_OnKeyDown(((a0) == 0x1019bde2u ? 1u : (a0) == 0x1019bdf1u ? 2u : (a0) == 0x1019bdf8u ? 3u : (a0) == 0x1019be0bu ? 4u : (a0) == 0x1019be1eu ? 5u : (a0) == 0x1019be31u ? 6u : (a0) == 0x1019be4bu ? 7u : (a0) == 0x1019be65u ? 8u : (a0) == 0x1019be94u ? 9u : 0u), (struct x_menu_conf13wi *)(uintptr_t)(a1), (a2), (a3), (a4), (uintptr_t)(uintptr_t)(a5), (a6), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11))))
#endif
