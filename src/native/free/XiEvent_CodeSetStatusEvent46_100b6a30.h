/* XiEvent_CodeSetStatusEvent46_100b6a30 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void XiEvent_CodeSetStatusEvent46(struct o_100b3540_0 *param_1);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define XiEvent_CodeSetStatusEvent46(a0) XiEvent_CodeSetStatusEvent46((struct o_100b3540_0 *)(uintptr_t)(a0))
#endif
