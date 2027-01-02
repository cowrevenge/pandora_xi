/* CMediaSample_GetProperties_10263e80 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uint32_t CMediaSample_GetProperties_10263e80(uint32_t in_edx, uint32_t in_esi, uint32_t in_edi, struct o_10263e80_3 *arg_0x4, uint32_t arg_0x8, struct o_10001520_v178 *arg_0xc, uint32_t in_df, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi, uintptr_t *out_edi);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define CMediaSample_GetProperties_10263e80(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11) CMediaSample_GetProperties_10263e80((a0), (a1), (a2), (struct o_10263e80_3 *)(uintptr_t)(a3), (a4), (struct o_10001520_v178 *)(uintptr_t)(a5), (a6), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11))
#endif
