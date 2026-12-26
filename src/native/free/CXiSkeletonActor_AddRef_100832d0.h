/* CXiSkeletonActor_AddRef_100832d0 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void CXiSkeletonActor_AddRef(struct o_100832d0_0 *param_1);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define CXiSkeletonActor_AddRef(a0) CXiSkeletonActor_AddRef((struct o_100832d0_0 *)(uintptr_t)(a0))
#endif
