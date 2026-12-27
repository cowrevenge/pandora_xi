/* XiActor_XiActor_SetChair_10082850 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void XiActor_XiActor_SetChair(struct o_10082780_0 *param_1, uintptr_t param_2);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define XiActor_XiActor_SetChair(a0, a1) XiActor_XiActor_SetChair((struct o_10082780_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1))
#endif
