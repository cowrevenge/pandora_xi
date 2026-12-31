/* menu_abisortw_fn_10226ae0_10226ae0 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void menu_abisortw_fn_10226ae0(struct o_10226ae0_0 *self, uintptr_t arg1, uintptr_t arg2);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define menu_abisortw_fn_10226ae0(a0, a1, a2, a3) (XI_SP(a3) menu_abisortw_fn_10226ae0((struct o_10226ae0_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2)))
#endif
