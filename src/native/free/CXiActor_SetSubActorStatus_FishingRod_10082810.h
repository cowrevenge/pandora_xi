/* CXiActor_SetSubActorStatus_FishingRod_10082810 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void CXiActor_SetSubActorStatus_FishingRod(struct o_100473f0_v49 *param_1, uint32_t param_2);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define CXiActor_SetSubActorStatus_FishingRod(a0, a1) CXiActor_SetSubActorStatus_FishingRod((struct o_100473f0_v49 *)(uintptr_t)(a0), (a1))
#endif
