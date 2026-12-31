/* D3DX_png_memcpy_check_102f7686 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uintptr_t D3DX_png_memcpy_check(uint32_t arg4, struct o_10001e70_v183 *arg2, struct o_10001e70_v183 *arg3, uint32_t in_df, uintptr_t *out_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define D3DX_png_memcpy_check(a0, a1, a2, a3, a4) ((uint32_t)(uintptr_t)D3DX_png_memcpy_check((a0), (struct o_10001e70_v183 *)(uintptr_t)(a1), (struct o_10001e70_v183 *)(uintptr_t)(a2), (a3), (uintptr_t *)(uintptr_t)(a4)))
#endif
