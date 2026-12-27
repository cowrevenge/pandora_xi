/* menu_arealist_fn_1020ede0_1020ede0 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void menu_arealist_fn_1020ede0(struct o_1020ede0_0 *param_1, uint32_t in_eax, uintptr_t *out_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define menu_arealist_fn_1020ede0(a0, a1, a2) menu_arealist_fn_1020ede0((struct o_1020ede0_0 *)(uintptr_t)(a0), (a1), (uintptr_t *)(uintptr_t)(a2))
#endif
