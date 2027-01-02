/* D3DX_png_chunk_error_102ef267 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void D3DX_png_chunk_error(uint32_t pnx_entry, uint32_t in_ebp, uintptr_t in_edx, struct o_102bc97e_7 *arg_0x4, struct o_10001520_v178 *arg_0x8, uintptr_t *out_ecx, uintptr_t *out_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define D3DX_png_chunk_error(a0, a1, a2, a3, a4, a5, a6, a7) (XI_SP(a3) D3DX_png_chunk_error(((a0) == 0x102ef27bu ? 1u : 0u), (a1), (uintptr_t)(uintptr_t)(a2), (struct o_102bc97e_7 *)(uintptr_t)(a4), (struct o_10001520_v178 *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7)))
#endif
