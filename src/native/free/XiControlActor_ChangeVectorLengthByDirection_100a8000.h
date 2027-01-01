/* XiControlActor_ChangeVectorLengthByDirection_100a8000 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uint32_t XiControlActor_ChangeVectorLengthByDirection(struct o_100a8000_0 *self, uintptr_t in_edx, uintptr_t arg_0x4, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uintptr_t *out_ecx, uintptr_t *out_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define XiControlActor_ChangeVectorLengthByDirection(a0, a1, a2, a3, a4, a5, a6, a7, a8) (XI_SP(a2) XiControlActor_ChangeVectorLengthByDirection((struct o_100a8000_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a3), (a4), (a5), (a6), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8)))
#endif
