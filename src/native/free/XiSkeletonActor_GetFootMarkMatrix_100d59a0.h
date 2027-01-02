/* XiSkeletonActor_GetFootMarkMatrix_100d59a0 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void XiSkeletonActor_GetFootMarkMatrix(struct o_100d59a0_v6 **self, struct o_100d59a0_1 *arg1, uintptr_t in_edx, uintptr_t in_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define XiSkeletonActor_GetFootMarkMatrix(a0, a1, a2, a3, a4, a5, a6, a7, a8) (XI_SP(a4) XiSkeletonActor_GetFootMarkMatrix((struct o_100d59a0_v6 **)(uintptr_t)(a0), (struct o_100d59a0_1 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8)))
#endif
