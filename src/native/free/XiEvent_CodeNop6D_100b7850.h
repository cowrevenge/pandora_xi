/* XiEvent_CodeNop6D_100b7850 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void XiEvent_CodeNop6D(struct o_100b7850_0 *param_1);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define XiEvent_CodeNop6D(a0) XiEvent_CodeNop6D((struct o_100b7850_0 *)(uintptr_t)(a0))
#endif
