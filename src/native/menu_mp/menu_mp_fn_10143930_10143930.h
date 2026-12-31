/* menu_mp_fn_10143930_10143930 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uint32_t menu_mp_fn_10143930(struct o_10143930_0 *self, uint32_t ch);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define menu_mp_fn_10143930(a0, a1) menu_mp_fn_10143930((struct o_10143930_0 *)(uintptr_t)(a0), (a1))
#endif
