/* D3DX_d3dx_png_read_fn_102dc53d - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uint32_t D3DX_d3dx_png_read_fn(void *self, struct o_102dc53d_1 *arg1, struct o_10001e70_v183 *arg2, uint32_t arg3, uint32_t in_df, uint32_t in_eax, uintptr_t in_edx, uintptr_t *out_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define D3DX_d3dx_png_read_fn(a0, a1, a2, a3, a4, a5, a6, a7, a8) (XI_SP(a7) D3DX_d3dx_png_read_fn((void *)(uintptr_t)(a0), (struct o_102dc53d_1 *)(uintptr_t)(a1), (struct o_10001e70_v183 *)(uintptr_t)(a2), (a3), (a4), (a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a8)))
#endif
