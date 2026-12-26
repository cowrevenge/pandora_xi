/* menu_cmbhwin_fn_101e2e40_101e2e40 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void menu_cmbhwin_fn_101e2e40(struct o_1037f290 **out_eax);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define menu_cmbhwin_fn_101e2e40(a0) menu_cmbhwin_fn_101e2e40((struct o_1037f290 **)(uintptr_t)(a0))
#endif
