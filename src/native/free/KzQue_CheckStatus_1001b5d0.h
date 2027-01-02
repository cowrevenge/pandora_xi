/* KzQue_CheckStatus_1001b5d0 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
struct o_100141c0_0 *KzQue_CheckStatus(struct o_1001b5d0_0 *self, uintptr_t in_eax, uint32_t in_fswx, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uintptr_t *out_ecx, uintptr_t *out_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define KzQue_CheckStatus(a0, a1, a2, a3, a4, a5, a6, a7, a8) ((uint32_t)(uintptr_t)KzQue_CheckStatus((struct o_1001b5d0_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (a2), (a4), (a5), (a6), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8)))
#endif
