/* menu_abisortw_fn_1021e830_1021e830 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uintptr_t menu_abisortw_fn_1021e830(struct o_1021e830_0 *self);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define menu_abisortw_fn_1021e830(a0, a1) ((uint32_t)(uintptr_t)(XI_SP(a1) menu_abisortw_fn_1021e830((struct o_1021e830_0 *)(uintptr_t)(a0))))
#endif
