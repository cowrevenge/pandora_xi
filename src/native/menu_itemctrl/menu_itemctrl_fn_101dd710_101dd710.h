/* menu_itemctrl_fn_101dd710_101dd710 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void menu_itemctrl_fn_101dd710(uintptr_t param_1, uintptr_t param_2, uint32_t param_3, uintptr_t in_ecx, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ebx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define menu_itemctrl_fn_101dd710(a0, a1, a2, a3, a4, a5, a6) menu_itemctrl_fn_101dd710((uintptr_t)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6))
#endif
