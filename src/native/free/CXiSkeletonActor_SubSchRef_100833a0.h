/* CXiSkeletonActor_SubSchRef_100833a0 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void CXiSkeletonActor_SubSchRef(struct o_100833a0_0 *param_1);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define CXiSkeletonActor_SubSchRef(a0) CXiSkeletonActor_SubSchRef((struct o_100833a0_0 *)(uintptr_t)(a0))
#endif
