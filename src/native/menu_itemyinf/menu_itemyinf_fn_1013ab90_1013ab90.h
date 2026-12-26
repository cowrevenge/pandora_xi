/* menu_itemyinf_fn_1013ab90_1013ab90 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void menu_itemyinf_fn_1013ab90(struct o_1036fbb0 **out_eax);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define menu_itemyinf_fn_1013ab90(a0) menu_itemyinf_fn_1013ab90((struct o_1036fbb0 **)(uintptr_t)(a0))
#endif
