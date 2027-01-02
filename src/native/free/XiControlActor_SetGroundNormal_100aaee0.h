/* XiControlActor_SetGroundNormal_100aaee0 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uint32_t XiControlActor_SetGroundNormal(struct o_10023700_16 *param_1, uintptr_t param_2);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define XiControlActor_SetGroundNormal(a0, a1) XiControlActor_SetGroundNormal((struct o_10023700_16 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1))
#endif
