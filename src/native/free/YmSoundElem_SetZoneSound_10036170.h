/* YmSoundElem_SetZoneSound_10036170 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void YmSoundElem_SetZoneSound(struct o_1000b460_v72 *arg1, uintptr_t in_eax, uintptr_t in_edx, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uintptr_t *out_ecx, uintptr_t *out_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define YmSoundElem_SetZoneSound(a0, a1, a2, a3, a4, a5, a6, a7, a8) (XI_SP(a3) YmSoundElem_SetZoneSound((struct o_1000b460_v72 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (a4), (a5), (a6), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8)))
#endif
