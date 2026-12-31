/* D3DX_png_read_data_102f1f8f - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void D3DX_png_read_data(uint32_t pnx_entry, struct o_102f1f8f_1 *arg1, uintptr_t arg2, uint32_t arg3, uint32_t in_eax, uintptr_t in_edx, uintptr_t *out_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define D3DX_png_read_data(a0, a1, a2, a3, a4, a5, a6, a7) (XI_SP(a6) D3DX_png_read_data(((a0) == 0x102f1f9au ? 1u : (a0) == 0x102f1fa9u ? 2u : 0u), (struct o_102f1f8f_1 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (a3), (a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a7)))
#endif
