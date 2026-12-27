/* CXiSkeletonActor_IsConstrain_Set_100a4a30 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uint32_t CXiSkeletonActor_IsConstrain_Set(struct o_100a4a30_0 *self, uint32_t arg0, uint32_t arg1, uint32_t eax, uintptr_t *out_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define CXiSkeletonActor_IsConstrain_Set(a0, a1, a2, a3, a4) CXiSkeletonActor_IsConstrain_Set((struct o_100a4a30_0 *)(uintptr_t)(a0), (a1), (a2), (a3), (uintptr_t *)(uintptr_t)(a4))
#endif
