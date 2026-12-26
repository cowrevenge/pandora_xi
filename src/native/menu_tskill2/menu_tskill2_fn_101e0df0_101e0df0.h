/* menu_tskill2_fn_101e0df0_101e0df0 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uint32_t menu_tskill2_fn_101e0df0(struct x_menu_tskill2 *self, uint32_t ch);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define menu_tskill2_fn_101e0df0(a0, a1) menu_tskill2_fn_101e0df0((struct x_menu_tskill2 *)(uintptr_t)(a0), (a1))
#endif
