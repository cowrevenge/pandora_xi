/* XiSkeletonActor_fn_100d71d0_100d71d0 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void XiSkeletonActor_fn_100d71d0(struct o_100d71d0_0 *param_1, uintptr_t param_2, struct o_100d71d0_2 *param_3, uint32_t param_4, uint32_t in_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define XiSkeletonActor_fn_100d71d0(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9) (XI_SP(a5) XiSkeletonActor_fn_100d71d0((struct o_100d71d0_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (struct o_100d71d0_2 *)(uintptr_t)(a2), (a3), (a4), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9)))
#endif
