/* atrac3_dec_imdct_x87_102cea40 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uintptr_t atrac3_dec_imdct_x87(uint32_t pnx_entry, struct o_102cea40_1 *in_eax, uintptr_t in_ebx, struct o_10003710_t3 *in_ecx, struct o_10001e70_v183 *in_edi, struct o_10001e70_v183 *in_esi, uintptr_t arg_0x4, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uintptr_t *out_ebx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define atrac3_dec_imdct_x87(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14) ((uint32_t)(uintptr_t)atrac3_dec_imdct_x87(((a0) == 0x102cea50u ? 1u : (a0) == 0x102ceaf2u ? 2u : (a0) == 0x102ceb22u ? 3u : (a0) == 0x102ceba3u ? 4u : (a0) == 0x102cebd3u ? 5u : (a0) == 0x102cebfbu ? 6u : 0u), (struct o_102cea40_1 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (struct o_10003710_t3 *)(uintptr_t)(a3), (struct o_10001e70_v183 *)(uintptr_t)(a4), (struct o_10001e70_v183 *)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a7), (a8), (a9), (a10), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14)))
#endif
