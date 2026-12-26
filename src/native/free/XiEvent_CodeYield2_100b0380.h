/* XiEvent_CodeYield2_100b0380 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void XiEvent_CodeYield2(struct o_100b0380_0 *param_1);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define XiEvent_CodeYield2(a0) XiEvent_CodeYield2((struct o_100b0380_0 *)(uintptr_t)(a0))
#endif
