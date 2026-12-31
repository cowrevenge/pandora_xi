/* CMediaSample_SetMediaType_10263e20 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void CMediaSample_SetMediaType(struct o_10263e20_0 *param_1, struct o_10263de0_v3 *param_2, uintptr_t in_esi, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define CMediaSample_SetMediaType(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9) (XI_SP(a6) CMediaSample_SetMediaType((struct o_10263e20_0 *)(uintptr_t)(a0), (struct o_10263de0_v3 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (a3), (a4), (a5), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9)))
#endif
