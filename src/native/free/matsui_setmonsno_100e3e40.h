/* matsui_setmonsno_100e3e40 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void matsui_setmonsno(struct o_100af180_3 *param_1, uintptr_t param_2);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define matsui_setmonsno(a0, a1) matsui_setmonsno((struct o_100af180_3 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1))
#endif
