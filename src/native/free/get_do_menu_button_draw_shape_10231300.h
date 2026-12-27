/* get_do_menu_button_draw_shape_10231300 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void get_do_menu_button_draw_shape(struct o_1022f5c0_1 *arg4, uint32_t arg1, uintptr_t arg2, uintptr_t arg3, uintptr_t *out_eax);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define get_do_menu_button_draw_shape(a0, a1, a2, a3, a4, a5) (XI_SP(a4) get_do_menu_button_draw_shape((struct o_1022f5c0_1 *)(uintptr_t)(a0), (a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a5)))
#endif
