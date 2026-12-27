/* XiSkeletonActor_XiSkeletonActor_HideWeapon_wrapper_100d60c0 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void XiSkeletonActor_XiSkeletonActor_HideWeapon_wrapper(struct o_100d60c0_0 *self, uint32_t arg1, uint32_t in_eax, uint32_t in_edx, uintptr_t *out_eax, uintptr_t *out_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define XiSkeletonActor_XiSkeletonActor_HideWeapon_wrapper(a0, a1, a2, a3, a4, a5, a6) (XI_SP(a4) XiSkeletonActor_XiSkeletonActor_HideWeapon_wrapper((struct o_100d60c0_0 *)(uintptr_t)(a0), (a1), (a2), (a3), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6)))
#endif
