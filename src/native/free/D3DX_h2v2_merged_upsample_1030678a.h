/* D3DX_h2v2_merged_upsample_1030678a - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uintptr_t D3DX_h2v2_merged_upsample(uint32_t pnx_entry, struct o_1030678a_1 *arg1, uintptr_t in_eax, uint32_t in_ebx, uint32_t in_ecx, uint32_t in_edi, uint32_t in_esi, uintptr_t arg_0x8, uintptr_t arg_0xc, uintptr_t arg_0x10, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define D3DX_h2v2_merged_upsample(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15) ((uint32_t)(uintptr_t)D3DX_h2v2_merged_upsample(((a0) == 0x103067f2u ? 1u : (a0) == 0x103067f5u ? 2u : (a0) == 0x103068e8u ? 3u : (a0) == 0x103068f1u ? 4u : (a0) == 0x1030696bu ? 5u : 0u), (struct o_1030678a_1 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (a3), (a4), (a5), (a6), (uintptr_t)(uintptr_t)(a8), (uintptr_t)(uintptr_t)(a9), (uintptr_t)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15)))
#endif
