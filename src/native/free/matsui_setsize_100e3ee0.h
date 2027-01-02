/* matsui_setsize_100e3ee0 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void matsui_setsize(struct o_100d2220_v29 *param_1, uintptr_t param_2);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define matsui_setsize(a0, a1) matsui_setsize((struct o_100d2220_v29 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1))
#endif
