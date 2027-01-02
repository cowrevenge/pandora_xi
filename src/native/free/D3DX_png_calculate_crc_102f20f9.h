/* D3DX_png_calculate_crc_102f20f9 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void D3DX_png_calculate_crc(void *self, struct o_102f20f9_1 *arg1, uintptr_t arg2, uint32_t arg3, uintptr_t in_edx, uint32_t in_esi, uintptr_t *out_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define D3DX_png_calculate_crc(a0, a1, a2, a3, a4, a5, a6, a7) (XI_SP(a6) D3DX_png_calculate_crc((void *)(uintptr_t)(a0), (struct o_102f20f9_1 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (a3), (uintptr_t)(uintptr_t)(a4), (a5), (uintptr_t *)(uintptr_t)(a7)))
#endif
