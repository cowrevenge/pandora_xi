/* D3DX_png_get_sRGB_102efdbf - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uint32_t D3DX_png_get_sRGB(uintptr_t arg1, struct o_102efdbf_1 *arg2, struct o_100013c0_t3 *arg3, uintptr_t in_edx, uintptr_t *out_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define D3DX_png_get_sRGB(a0, a1, a2, a3, a4) D3DX_png_get_sRGB((uintptr_t)(uintptr_t)(a0), (struct o_102efdbf_1 *)(uintptr_t)(a1), (struct o_100013c0_t3 *)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4))
#endif
