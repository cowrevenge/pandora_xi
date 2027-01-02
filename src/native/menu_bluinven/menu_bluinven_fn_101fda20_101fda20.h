/* menu_bluinven_fn_101fda20_101fda20 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void menu_bluinven_fn_101fda20(struct o_101fda20_0 *param_1, uint32_t param_2, uintptr_t *out_eax);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define menu_bluinven_fn_101fda20(a0, a1, a2) menu_bluinven_fn_101fda20((struct o_101fda20_0 *)(uintptr_t)(a0), (a1), (uintptr_t *)(uintptr_t)(a2))
#endif
