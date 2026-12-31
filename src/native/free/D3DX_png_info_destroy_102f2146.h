/* D3DX_png_info_destroy_102f2146 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uint32_t D3DX_png_info_destroy(uint32_t param_1, struct o_10001e70_v183 *param_2, uint32_t edx, uintptr_t *out_ecx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define D3DX_png_info_destroy(a0, a1, a2, a3) D3DX_png_info_destroy((a0), (struct o_10001e70_v183 *)(uintptr_t)(a1), (a2), (uintptr_t *)(uintptr_t)(a3))
#endif
