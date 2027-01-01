/* XiSkeletonActor_XiSkeletonActor_build_trail_matrix_100d4a20 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uint32_t XiSkeletonActor_XiSkeletonActor_build_trail_matrix(struct o_100d4a20_0 *self, uintptr_t arg1, struct o_100279b0_0 *arg2, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uintptr_t *out_eax, uintptr_t *out_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define XiSkeletonActor_XiSkeletonActor_build_trail_matrix(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9) (XI_SP(a7) XiSkeletonActor_XiSkeletonActor_build_trail_matrix((struct o_100d4a20_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (struct o_100279b0_0 *)(uintptr_t)(a2), (a3), (a4), (a5), (a6), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9)))
#endif
