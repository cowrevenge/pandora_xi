/* XiSkeletonActor_XiSkeletonActor_GetCameraDistance_100a4850 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void XiSkeletonActor_XiSkeletonActor_GetCameraDistance(struct o_100a4850_0 *param_1, uintptr_t *out_eax);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define XiSkeletonActor_XiSkeletonActor_GetCameraDistance(a0, a1) XiSkeletonActor_XiSkeletonActor_GetCameraDistance((struct o_100a4850_0 *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1))
#endif
