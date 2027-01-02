/* CXiAtelActor_SetAtelType2_100829b0 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void CXiAtelActor_SetAtelType2(struct o_100473f0_v49 *param_1, uint32_t param_2);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define CXiAtelActor_SetAtelType2(a0, a1) CXiAtelActor_SetAtelType2((struct o_100473f0_v49 *)(uintptr_t)(a0), (a1))
#endif
