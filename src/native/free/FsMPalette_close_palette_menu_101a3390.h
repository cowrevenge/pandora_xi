/* FsMPalette_close_palette_menu_101a3390 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void FsMPalette_close_palette_menu(struct o_101a3390_0 *self, uint32_t arg1, uint32_t arg2, uintptr_t in_eax, uintptr_t *out_eax, uintptr_t *out_ecx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define FsMPalette_close_palette_menu(a0, a1, a2, a3, a4, a5, a6) (XI_SP(a4) FsMPalette_close_palette_menu((struct o_101a3390_0 *)(uintptr_t)(a0), (a1), (a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6)))
#endif
