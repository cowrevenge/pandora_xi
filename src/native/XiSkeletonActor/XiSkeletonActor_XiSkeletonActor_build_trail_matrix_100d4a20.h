/* XiSkeletonActor_XiSkeletonActor_build_trail_matrix_100d4a20 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uint32_t XiSkeletonActor_XiSkeletonActor_build_trail_matrix(struct o_1001bc80_v587 *self, uintptr_t arg1, struct o_10003890_v407 *arg2, uint32_t in_ebx, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uintptr_t *out_eax, uintptr_t *out_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define XiSkeletonActor_XiSkeletonActor_build_trail_matrix(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9) (XI_SP(a7) XiSkeletonActor_XiSkeletonActor_build_trail_matrix((struct o_1001bc80_v587 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (struct o_10003890_v407 *)(uintptr_t)(a2), (a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9)))
#endif
