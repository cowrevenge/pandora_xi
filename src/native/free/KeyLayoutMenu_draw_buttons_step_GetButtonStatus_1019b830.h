/* KeyLayoutMenu_draw_buttons_step_GetButtonStatus_1019b830 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void KeyLayoutMenu_draw_buttons_step_GetButtonStatus(struct o_1000f790_v123 *self, uintptr_t arg1, uintptr_t in_edx, uintptr_t *out_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define KeyLayoutMenu_draw_buttons_step_GetButtonStatus(a0, a1, a2, a3, a4) (XI_SP(a3) KeyLayoutMenu_draw_buttons_step_GetButtonStatus((struct o_1000f790_v123 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a4)))
#endif
