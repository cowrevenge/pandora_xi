/* D3DX_png_read_filter_row_102f7cc9 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void D3DX_png_read_filter_row(uintptr_t arg4, struct o_102ef28c_0 *arg1, struct o_102c69ef_1 *arg2, uint8_t *arg3, uint32_t in_eax, uintptr_t in_edx, uintptr_t arg_0x14, uintptr_t *out_ecx, uintptr_t *out_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define D3DX_png_read_filter_row(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9) (XI_SP(a6) D3DX_png_read_filter_row((uintptr_t)(uintptr_t)(a0), (struct o_102ef28c_0 *)(uintptr_t)(a1), (struct o_102c69ef_1 *)(uintptr_t)(a2), (uint8_t *)(uintptr_t)(a3), (a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9)))
#endif
