/* menu_button_rect_set_10117070 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uintptr_t menu_button_rect_set(struct o_10117070_0 *self, struct o_10117070_2 *arg_0x4, uintptr_t *out_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define menu_button_rect_set(a0, a1, a2, a3) ((uint32_t)(uintptr_t)(XI_SP(a1) menu_button_rect_set((struct o_10117070_0 *)(uintptr_t)(a0), (struct o_10117070_2 *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3))))
#endif
