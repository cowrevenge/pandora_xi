/* XiEvent_CodeGetAppFlag_100bba70 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void XiEvent_CodeGetAppFlag(struct o_100afee0_0 *self);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define XiEvent_CodeGetAppFlag(a0, a1) (XI_SP(a1) XiEvent_CodeGetAppFlag((struct o_100afee0_0 *)(uintptr_t)(a0)))
#endif
