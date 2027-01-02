/* D3DX_inflate_blocks_reset_103084da - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void D3DX_inflate_blocks_reset(uint32_t pnx_entry, void *self, struct o_103084da_2 *arg1, struct o_103084da_3 *arg2, uintptr_t *arg3, uint32_t in_ebx, uintptr_t in_edi, uintptr_t in_edx, uint32_t in_esi, uintptr_t *out_eax, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define D3DX_inflate_blocks_reset(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15) (XI_SP(a9) D3DX_inflate_blocks_reset(((a0) == 0x103084ebu ? 1u : (a0) == 0x103084f0u ? 2u : (a0) == 0x103084fbu ? 3u : (a0) == 0x10308500u ? 4u : (a0) == 0x1030850bu ? 5u : (a0) == 0x10308510u ? 6u : (a0) == 0x1030851bu ? 7u : (a0) == 0x10308533u ? 8u : (a0) == 0x10308541u ? 9u : 0u), (void *)(uintptr_t)(a1), (struct o_103084da_2 *)(uintptr_t)(a2), (struct o_103084da_3 *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4), (a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (a8), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15)))
#endif
