/* KO_MapLocation_fn_1000a5a0_1000a5a0 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void KO_MapLocation_fn_1000a5a0(struct o_1000a5a0_0 *self, struct o_1000a5a0_1 *arg4, uintptr_t arg1, uintptr_t arg2, struct o_1000a5a0_4 *arg3, uint32_t in_edi, uint32_t in_esi, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uintptr_t *out_eax, uintptr_t *out_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define KO_MapLocation_fn_1000a5a0(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12) (XI_SP(a7) KO_MapLocation_fn_1000a5a0((struct o_1000a5a0_0 *)(uintptr_t)(a0), (struct o_1000a5a0_1 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (struct o_1000a5a0_4 *)(uintptr_t)(a4), (a5), (a6), (a8), (a9), (a10), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12)))
#endif
