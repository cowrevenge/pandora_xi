/* XiControlActor_Approach_100aa380 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void XiControlActor_Approach(struct o_100aa380_0 *param_1, uintptr_t param_2, uintptr_t param_3, uintptr_t param_4);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define XiControlActor_Approach(a0, a1, a2, a3) XiControlActor_Approach((struct o_100aa380_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3))
#endif
