/* matsui_settownno_100e3e70 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void matsui_settownno(struct o_100e3e70_0 *arg1, uintptr_t arg2, uintptr_t in_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define matsui_settownno(a0, a1, a2) matsui_settownno((struct o_100e3e70_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2))
#endif
