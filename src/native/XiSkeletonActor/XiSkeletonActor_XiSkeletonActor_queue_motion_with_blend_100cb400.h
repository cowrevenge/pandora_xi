/* XiSkeletonActor_XiSkeletonActor_queue_motion_with_blend_100cb400 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void XiSkeletonActor_XiSkeletonActor_queue_motion_with_blend(struct o_100cb390_0 *self, uintptr_t arg1, uintptr_t in_edx, uintptr_t in_fswx, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uintptr_t *out_eax, uintptr_t *out_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define XiSkeletonActor_XiSkeletonActor_queue_motion_with_blend(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9) (XI_SP(a4) XiSkeletonActor_XiSkeletonActor_queue_motion_with_blend((struct o_100cb390_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (a5), (a6), (a7), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9)))
#endif
