/* XiSkeletonActor_IsAdjustDir_100d5490 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uint32_t XiSkeletonActor_IsAdjustDir(struct o_100d5490_0 *self, uint32_t arg1);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define XiSkeletonActor_IsAdjustDir(a0, a1) XiSkeletonActor_IsAdjustDir((struct o_100d5490_0 *)(uintptr_t)(a0), (a1))
#endif
