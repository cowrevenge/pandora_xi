/* menu_keylayou_fn_1019b5c0_1019b5c0 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uint32_t menu_keylayou_fn_1019b5c0(struct x_menu_keylayou *self, uint32_t arg, uint32_t in_eax);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define menu_keylayou_fn_1019b5c0(a0, a1, a2) menu_keylayou_fn_1019b5c0((struct x_menu_keylayou *)(uintptr_t)(a0), (a1), (a2))
#endif
