/* menu_itemyinf_fn_1013ab50_1013ab50 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void menu_itemyinf_fn_1013ab50(struct o_1036fd98 **out_eax);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define menu_itemyinf_fn_1013ab50(a0) menu_itemyinf_fn_1013ab50((struct o_1036fd98 **)(uintptr_t)(a0))
#endif
