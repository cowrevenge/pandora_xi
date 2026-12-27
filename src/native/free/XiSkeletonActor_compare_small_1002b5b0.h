/* XiSkeletonActor_compare_small_1002b5b0 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uintptr_t XiSkeletonActor_compare_small(struct o_1002b5b0_0 *self, uint32_t in_edx, uintptr_t *out_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define XiSkeletonActor_compare_small(a0, a1, a2) ((uint32_t)(uintptr_t)XiSkeletonActor_compare_small((struct o_1002b5b0_0 *)(uintptr_t)(a0), (a1), (uintptr_t *)(uintptr_t)(a2)))
#endif
