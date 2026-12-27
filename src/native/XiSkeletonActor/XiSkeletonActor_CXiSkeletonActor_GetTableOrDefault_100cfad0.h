/* XiSkeletonActor_CXiSkeletonActor_GetTableOrDefault_100cfad0 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void XiSkeletonActor_CXiSkeletonActor_GetTableOrDefault(uint32_t param_1, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define XiSkeletonActor_CXiSkeletonActor_GetTableOrDefault(a0, a1, a2, a3, a4) (XI_SP(a1) XiSkeletonActor_CXiSkeletonActor_GetTableOrDefault((a0), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4)))
#endif
