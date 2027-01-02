/* CMediaSample_GetMediaType_10263de0 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uint32_t CMediaSample_GetMediaType(struct o_10263de0_0 *arg1, struct o_10005a40_v6732 *arg2, uint32_t in_edx, uintptr_t in_esi, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uintptr_t *out_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define CMediaSample_GetMediaType(a0, a1, a2, a3, a4, a5, a6, a7, a8) (XI_SP(a7) CMediaSample_GetMediaType((struct o_10263de0_0 *)(uintptr_t)(a0), (struct o_10005a40_v6732 *)(uintptr_t)(a1), (a2), (uintptr_t)(uintptr_t)(a3), (a4), (a5), (a6), (uintptr_t *)(uintptr_t)(a8)))
#endif
