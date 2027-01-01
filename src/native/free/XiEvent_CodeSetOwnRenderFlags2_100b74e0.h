/* XiEvent_CodeSetOwnRenderFlags2_100b74e0 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void XiEvent_CodeSetOwnRenderFlags2(struct o_100b5a40_0 *param_1);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define XiEvent_CodeSetOwnRenderFlags2(a0) XiEvent_CodeSetOwnRenderFlags2((struct o_100b5a40_0 *)(uintptr_t)(a0))
#endif
