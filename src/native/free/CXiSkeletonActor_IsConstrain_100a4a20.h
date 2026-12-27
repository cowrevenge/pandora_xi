/* CXiSkeletonActor_IsConstrain_100a4a20 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void CXiSkeletonActor_IsConstrain(struct o_100a4a20_0 *param_1, uintptr_t *out_eax);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define CXiSkeletonActor_IsConstrain(a0, a1) CXiSkeletonActor_IsConstrain((struct o_100a4a20_0 *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1))
#endif
