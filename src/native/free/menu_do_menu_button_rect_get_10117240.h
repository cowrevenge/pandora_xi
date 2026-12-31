/* menu_do_menu_button_rect_get_10117240 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void menu_do_menu_button_rect_get(struct o_10117020_0 *self, uint32_t arg4, uintptr_t arg5, uintptr_t arg6, uint32_t arg1, uint32_t arg2, uintptr_t arg3);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define menu_do_menu_button_rect_get(a0, a1, a2, a3, a4, a5, a6, a7) (XI_SP(a7) menu_do_menu_button_rect_get((struct o_10117020_0 *)(uintptr_t)(a0), (a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (a4), (a5), (uintptr_t)(uintptr_t)(a6)))
#endif
