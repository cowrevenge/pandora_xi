/* CXiSkeletonActor_do_IsFloatClassAccepted_100553c0 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void CXiSkeletonActor_do_IsFloatClassAccepted(struct o_100553c0_0 *self, uintptr_t in_edi, uintptr_t in_esi, uintptr_t in_fswx, uintptr_t arg_0x4, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uintptr_t *out_eax);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define CXiSkeletonActor_do_IsFloatClassAccepted(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9) (XI_SP(a4) CXiSkeletonActor_do_IsFloatClassAccepted((struct o_100553c0_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a5), (a6), (a7), (a8), (uintptr_t *)(uintptr_t)(a9)))
#endif
