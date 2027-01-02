/* XiSkeletonActor_XiSkeletonActor_clear_motion_queue_slot_100ce070 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void XiSkeletonActor_XiSkeletonActor_clear_motion_queue_slot(struct o_100cb390_0 *self, uintptr_t in_edx, uintptr_t *out_eax, uintptr_t *out_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define XiSkeletonActor_XiSkeletonActor_clear_motion_queue_slot(a0, a1, a2, a3, a4) XiSkeletonActor_XiSkeletonActor_clear_motion_queue_slot((struct o_100cb390_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4))
#endif
