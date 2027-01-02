/* SynthFavoriteToggleMenu_update_cursor_help_inner_step_101e27d0 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void SynthFavoriteToggleMenu_update_cursor_help_inner_step(struct o_101e1b10_v8 *self, struct o_1018d6e0_v70 *arg1, uint32_t in_esi, uintptr_t *out_eax, uintptr_t *out_edx, uintptr_t *out_esi);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define SynthFavoriteToggleMenu_update_cursor_help_inner_step(a0, a1, a2, a3, a4, a5, a6) (XI_SP(a3) SynthFavoriteToggleMenu_update_cursor_help_inner_step((struct o_101e1b10_v8 *)(uintptr_t)(a0), (struct o_1018d6e0_v70 *)(uintptr_t)(a1), (a2), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6)))
#endif
