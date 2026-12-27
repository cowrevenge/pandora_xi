/* menu_bluinven_fn_101fd100_101fd100 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void menu_bluinven_fn_101fd100(struct o_101fd100_0 *self, uint32_t in_eax, uint32_t in_edx, uintptr_t *out_eax, uintptr_t *out_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define menu_bluinven_fn_101fd100(a0, a1, a2, a3, a4, a5) (XI_SP(a3) menu_bluinven_fn_101fd100((struct o_101fd100_0 *)(uintptr_t)(a0), (a1), (a2), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5)))
#endif
