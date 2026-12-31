/* CXiActor_NameCalc_100830c0 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uint32_t CXiActor_NameCalc(struct o_100830c0_0 *self, struct o_100830c0_1 *arg4, uintptr_t arg1, struct o_100830c0_3 *arg2, uintptr_t in_fswx, uintptr_t arg_0xc, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define CXiActor_NameCalc(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12) (XI_SP(a5) CXiActor_NameCalc((struct o_100830c0_0 *)(uintptr_t)(a0), (struct o_100830c0_1 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (struct o_100830c0_3 *)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a6), (a7), (a8), (a9), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12)))
#endif
