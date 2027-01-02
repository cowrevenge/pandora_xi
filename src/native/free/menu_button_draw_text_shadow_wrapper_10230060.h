/* menu_button_draw_text_shadow_wrapper_10230060 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void menu_button_draw_text_shadow_wrapper(uint32_t pnx_entry, struct o_10230060_1 *self, uintptr_t in_edx, uint32_t in_esi, uint32_t machine_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define menu_button_draw_text_shadow_wrapper(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9) (XI_SP(a5) menu_button_draw_text_shadow_wrapper(((a0) == 0x10230067u ? 1u : (a0) == 0x1023008fu ? 2u : 0u), (struct o_10230060_1 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (a3), (a4), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9)))
#endif
