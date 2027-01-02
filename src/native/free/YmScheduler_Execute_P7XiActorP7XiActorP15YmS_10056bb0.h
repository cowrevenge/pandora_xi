/* YmScheduler_Execute_P7XiActorP7XiActorP15YmS_10056bb0 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uintptr_t YmScheduler_Execute_P7XiActorP7XiActorP15YmS(struct o_10056bb0_0 *self, uintptr_t arg1, uintptr_t arg2, struct o_10056bb0_3 *arg3, uintptr_t in_eax, uintptr_t in_edx, uintptr_t in_esi, uintptr_t in_fswx, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uintptr_t *out_ecx, uintptr_t *out_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define YmScheduler_Execute_P7XiActorP7XiActorP15YmS(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13) ((uint32_t)(uintptr_t)(XI_SP(a8) YmScheduler_Execute_P7XiActorP7XiActorP15YmS((struct o_10056bb0_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (struct o_10056bb0_3 *)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (a9), (a10), (a11), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13))))
#endif
