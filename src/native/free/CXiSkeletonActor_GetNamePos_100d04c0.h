/* CXiSkeletonActor_GetNamePos_100d04c0 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void CXiSkeletonActor_GetNamePos(struct o_100d04c0_0 *self, struct o_100277c0_0 *arg1, struct o_10001e70_v187 *arg2, struct o_10004eb0_0 *arg3, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uintptr_t *out_eax, uintptr_t *out_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define CXiSkeletonActor_GetNamePos(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13) (XI_SP(a8) CXiSkeletonActor_GetNamePos((struct o_100d04c0_0 *)(uintptr_t)(a0), (struct o_100277c0_0 *)(uintptr_t)(a1), (struct o_10001e70_v187 *)(uintptr_t)(a2), (struct o_10004eb0_0 *)(uintptr_t)(a3), (a4), (a5), (a6), (a7), (a9), (a10), (a11), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13)))
#endif
