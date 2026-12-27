/* XiSkeletonActor_XiSkeletonActor_SetAttack_100cf200 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uintptr_t XiSkeletonActor_XiSkeletonActor_SetAttack(struct o_100cf200_0 *self, uint32_t eax, uint32_t ecx, uint32_t edx, uint32_t arg_0x4, uintptr_t *out_eax);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define XiSkeletonActor_XiSkeletonActor_SetAttack(a0, a1, a2, a3, a4, a5, a6) ((uint32_t)(uintptr_t)(XI_SP(a4) XiSkeletonActor_XiSkeletonActor_SetAttack((struct o_100cf200_0 *)(uintptr_t)(a0), (a1), (a2), (a3), (a5), (uintptr_t *)(uintptr_t)(a6))))
#endif
