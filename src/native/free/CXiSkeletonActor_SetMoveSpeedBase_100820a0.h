/* CXiSkeletonActor_SetMoveSpeedBase_100820a0 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void CXiSkeletonActor_SetMoveSpeedBase(struct o_10046070_v371 *param_1, uint32_t param_2);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define CXiSkeletonActor_SetMoveSpeedBase(a0, a1) CXiSkeletonActor_SetMoveSpeedBase((struct o_10046070_v371 *)(uintptr_t)(a0), (a1))
#endif
