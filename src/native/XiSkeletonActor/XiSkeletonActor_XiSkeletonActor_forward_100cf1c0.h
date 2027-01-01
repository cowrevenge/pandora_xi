/* XiSkeletonActor_XiSkeletonActor_forward_100cf1c0 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void XiSkeletonActor_XiSkeletonActor_forward(struct o_1008c480_6 *self, uintptr_t in_eax, uintptr_t in_edx, uintptr_t arg_0x4);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define XiSkeletonActor_XiSkeletonActor_forward(a0, a1, a2, a3, a4) (XI_SP(a3) XiSkeletonActor_XiSkeletonActor_forward((struct o_1008c480_6 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a4)))
#endif
