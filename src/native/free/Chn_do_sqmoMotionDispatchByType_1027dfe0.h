/* Chn_do_sqmoMotionDispatchByType_1027dfe0 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uint32_t Chn_do_sqmoMotionDispatchByType(struct o_1027cc40_t3 *arg1, struct o_1027dfe0_1 *arg2, struct o_1027dfe0_2 *arg3, uint32_t in_edi, uintptr_t in_edx, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define Chn_do_sqmoMotionDispatchByType(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11) (XI_SP(a5) Chn_do_sqmoMotionDispatchByType((struct o_1027cc40_t3 *)(uintptr_t)(a0), (struct o_1027dfe0_1 *)(uintptr_t)(a1), (struct o_1027dfe0_2 *)(uintptr_t)(a2), (a3), (uintptr_t)(uintptr_t)(a4), (a6), (a7), (a8), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11)))
#endif
