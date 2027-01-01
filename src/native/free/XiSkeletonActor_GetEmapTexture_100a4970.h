/* XiSkeletonActor_GetEmapTexture_100a4970 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void XiSkeletonActor_GetEmapTexture(struct o_100a4970_0 *param_1, struct o_100013c0_t3 *param_2);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define XiSkeletonActor_GetEmapTexture(a0, a1) XiSkeletonActor_GetEmapTexture((struct o_100a4970_0 *)(uintptr_t)(a0), (struct o_100013c0_t3 *)(uintptr_t)(a1))
#endif
