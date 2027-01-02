/* D3DX_quantize3_ord_dither_103080bb - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uintptr_t D3DX_quantize3_ord_dither(uint32_t pnx_entry, uint32_t arg2, uintptr_t arg3, struct o_103080bb_3 *in_eax, uintptr_t in_ecx, uint32_t in_edi, uintptr_t *in_esi, uintptr_t arg_0x4, uintptr_t arg_0x10, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define D3DX_quantize3_ord_dither(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14) ((uint32_t)(uintptr_t)D3DX_quantize3_ord_dither(((a0) == 0x103080f0u ? 1u : (a0) == 0x10308105u ? 2u : (a0) == 0x10308108u ? 3u : (a0) == 0x1030813cu ? 4u : (a0) == 0x10308141u ? 5u : (a0) == 0x10308144u ? 6u : (a0) == 0x1030819eu ? 7u : (a0) == 0x103081b5u ? 8u : (a0) == 0x103081b7u ? 9u : 0u), (a1), (uintptr_t)(uintptr_t)(a2), (struct o_103080bb_3 *)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (a5), (uintptr_t *)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a8), (uintptr_t)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14)))
#endif
