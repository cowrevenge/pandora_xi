/* XiDancerActor_CXiDancerActor_SetAnglesWrapped_100ab880 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void XiDancerActor_CXiDancerActor_SetAnglesWrapped(struct o_100ab880_0 *self, struct o_10052800_0 *arg1, uintptr_t in_eax, uintptr_t in_fswx, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define XiDancerActor_CXiDancerActor_SetAnglesWrapped(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10) (XI_SP(a4) XiDancerActor_CXiDancerActor_SetAnglesWrapped((struct o_100ab880_0 *)(uintptr_t)(a0), (struct o_10052800_0 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (a5), (a6), (a7), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10)))
#endif
