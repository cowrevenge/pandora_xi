/* GammaRamp_BuildRamps_10017160 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void GammaRamp_BuildRamps(struct o_10017160_0 *param_1, uint32_t in_edi, struct o_10017160_2 *in_esi, uintptr_t in_fswx, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define GammaRamp_BuildRamps(a0, a1, a2, a3, a4, a5, a6, a7, a8) (XI_SP(a4) GammaRamp_BuildRamps((struct o_10017160_0 *)(uintptr_t)(a0), (a1), (struct o_10017160_2 *)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8)))
#endif
