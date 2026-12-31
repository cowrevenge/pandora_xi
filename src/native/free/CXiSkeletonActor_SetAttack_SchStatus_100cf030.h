/* CXiSkeletonActor_SetAttack_SchStatus_100cf030 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uintptr_t CXiSkeletonActor_SetAttack_SchStatus(struct o_1008b060_v22 **self, struct o_100cf030_1 *arg1, uint32_t in_edx, uintptr_t *out_eax, uintptr_t *out_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define CXiSkeletonActor_SetAttack_SchStatus(a0, a1, a2, a3, a4, a5) ((uint32_t)(uintptr_t)(XI_SP(a3) CXiSkeletonActor_SetAttack_SchStatus((struct o_1008b060_v22 **)(uintptr_t)(a0), (struct o_100cf030_1 *)(uintptr_t)(a1), (a2), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5))))
#endif
