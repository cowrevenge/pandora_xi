/* XiSkeletonActor_bit_math_routine_100223e0 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uint32_t XiSkeletonActor_bit_math_routine(struct o_100223e0_0 *self, uint32_t arg1, uintptr_t *out_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define XiSkeletonActor_bit_math_routine(a0, a1, a2) XiSkeletonActor_bit_math_routine((struct o_100223e0_0 *)(uintptr_t)(a0), (a1), (uintptr_t *)(uintptr_t)(a2))
#endif
