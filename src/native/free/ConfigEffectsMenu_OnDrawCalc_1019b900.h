/* ConfigEffectsMenu_OnDrawCalc_1019b900 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uint32_t ConfigEffectsMenu_OnDrawCalc(struct x_menu_conf12wi *self, uintptr_t in_edx, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define ConfigEffectsMenu_OnDrawCalc(a0, a1, a2, a3, a4, a5) (XI_SP(a2) ConfigEffectsMenu_OnDrawCalc((struct x_menu_conf12wi *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5)))
#endif
