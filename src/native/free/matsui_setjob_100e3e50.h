/* matsui_setjob_100e3e50 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void matsui_setjob(struct o_100db890_0 *param_1, uint32_t param_2);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define matsui_setjob(a0, a1) matsui_setjob((struct o_100db890_0 *)(uintptr_t)(a0), (a1))
#endif
