/* XiSkeletonActor_XiSkeletonActor_part_flag_is_set_100d61f0 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void XiSkeletonActor_XiSkeletonActor_part_flag_is_set(struct o_100cf0b0_0 *param_1, uint32_t param_2, struct o_10001e70_v183 *in_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define XiSkeletonActor_XiSkeletonActor_part_flag_is_set(a0, a1, a2, a3, a4, a5, a6, a7) (XI_SP(a3) XiSkeletonActor_XiSkeletonActor_part_flag_is_set((struct o_100cf0b0_0 *)(uintptr_t)(a0), (a1), (struct o_10001e70_v183 *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7)))
#endif
