/* XiSkeletonActor_CXiSkeletonActor_OnSkeletonLoaded_100d2f40 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void XiSkeletonActor_CXiSkeletonActor_OnSkeletonLoaded(struct o_100d2f40_0 *param_1, struct o_10026c70_v26 *param_2, uintptr_t in_ebp, uintptr_t in_ebx, uint32_t in_edi, uintptr_t in_esi, uintptr_t in_fswx, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define XiSkeletonActor_CXiSkeletonActor_OnSkeletonLoaded(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10) (XI_SP(a7) XiSkeletonActor_CXiSkeletonActor_OnSkeletonLoaded((struct o_100d2f40_0 *)(uintptr_t)(a0), (struct o_10026c70_v26 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10)))
#endif
