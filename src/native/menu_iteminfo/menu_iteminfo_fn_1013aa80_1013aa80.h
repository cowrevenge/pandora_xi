/* menu_iteminfo_fn_1013aa80_1013aa80 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void menu_iteminfo_fn_1013aa80(struct o_1036f854 **out_eax);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define menu_iteminfo_fn_1013aa80(a0) menu_iteminfo_fn_1013aa80((struct o_1036f854 **)(uintptr_t)(a0))
#endif
