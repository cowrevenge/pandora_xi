/* D3DX_jpeg_input_complete_102ed45e - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uint32_t D3DX_jpeg_input_complete(uint32_t pnx_entry, struct o_102ed45e_1 *arg1, uint32_t in_eax, uint32_t in_edx, uint32_t in_esi, uintptr_t *out_edx, uintptr_t *out_esi);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define D3DX_jpeg_input_complete(a0, a1, a2, a3, a4, a5, a6, a7) (XI_SP(a5) D3DX_jpeg_input_complete(((a0) == 0x102ed46du ? 1u : (a0) == 0x102ed474u ? 2u : (a0) == 0x102ed48bu ? 3u : 0u), (struct o_102ed45e_1 *)(uintptr_t)(a1), (a2), (a3), (a4), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7)))
#endif
