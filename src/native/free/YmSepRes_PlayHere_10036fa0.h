/* YmSepRes_PlayHere_10036fa0 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void YmSepRes_PlayHere(struct o_100363b0_v12 *self, uint32_t arg4, uint32_t arg6, struct o_10023290_v29 *arg1, uintptr_t arg2, uint32_t arg3, uint32_t in_esi, uint32_t arg_0x14, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uintptr_t *out_ecx, uintptr_t *out_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define YmSepRes_PlayHere(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13) (XI_SP(a7) YmSepRes_PlayHere((struct o_100363b0_v12 *)(uintptr_t)(a0), (a1), (a2), (struct o_10023290_v29 *)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (a5), (a6), (a8), (a9), (a10), (a11), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13)))
#endif
