/* menu_itemctrl_fn_1020f6c0_1020f6c0 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uintptr_t menu_itemctrl_fn_1020f6c0(struct o_101deac0_0 *self, uint32_t *arg1, struct o_100013c0_t3 *arg2, uint32_t in_edx, uintptr_t *out_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define menu_itemctrl_fn_1020f6c0(a0, a1, a2, a3, a4) ((uint32_t)(uintptr_t)menu_itemctrl_fn_1020f6c0((struct o_101deac0_0 *)(uintptr_t)(a0), (uint32_t *)(uintptr_t)(a1), (struct o_100013c0_t3 *)(uintptr_t)(a2), (a3), (uintptr_t *)(uintptr_t)(a4)))
#endif
