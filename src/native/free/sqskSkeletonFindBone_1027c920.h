/* sqskSkeletonFindBone_1027c920 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void sqskSkeletonFindBone(struct o_1027c920_0 *param_1, struct o_1027c920_1 *param_2, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define sqskSkeletonFindBone(a0, a1, a2, a3, a4, a5) (XI_SP(a2) sqskSkeletonFindBone((struct o_1027c920_0 *)(uintptr_t)(a0), (struct o_1027c920_1 *)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5)))
#endif
