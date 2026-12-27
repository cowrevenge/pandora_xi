/* D3DX_jpeg_finish_pass1_quant_native_10306a51 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uint32_t D3DX_jpeg_finish_pass1_quant_native(uint32_t pnx_entry, struct o_100dd590_0 *self, uint32_t in_eax, struct o_100dd590_0 *in_ecx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t machine_eax, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define D3DX_jpeg_finish_pass1_quant_native(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11) D3DX_jpeg_finish_pass1_quant_native(((a0) == 0x10306a5du ? 1u : (a0) == 0x10306a60u ? 2u : (a0) == 0x10306a66u ? 3u : (a0) == 0x10306a6cu ? 4u : (a0) == 0x10306a71u ? 5u : (a0) == 0x10306a77u ? 6u : 0u), (struct o_100dd590_0 *)(uintptr_t)(a1), (a2), (struct o_100dd590_0 *)(uintptr_t)(a3), (a4), (a5), (a6), (a7), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11))
#endif
