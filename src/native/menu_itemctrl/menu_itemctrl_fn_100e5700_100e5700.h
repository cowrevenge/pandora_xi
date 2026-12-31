/* menu_itemctrl_fn_100e5700_100e5700 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void menu_itemctrl_fn_100e5700(uintptr_t *out_eax);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define menu_itemctrl_fn_100e5700(a0) menu_itemctrl_fn_100e5700((uintptr_t *)(uintptr_t)(a0))
#endif
