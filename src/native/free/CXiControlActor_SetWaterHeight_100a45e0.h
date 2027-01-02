/* CXiControlActor_SetWaterHeight_100a45e0 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void CXiControlActor_SetWaterHeight(struct o_10057fb0_v32952 *param_1, uint32_t param_2);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define CXiControlActor_SetWaterHeight(a0, a1) CXiControlActor_SetWaterHeight((struct o_10057fb0_v32952 *)(uintptr_t)(a0), (a1))
#endif
