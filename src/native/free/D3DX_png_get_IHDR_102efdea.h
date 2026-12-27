/* D3DX_png_get_IHDR_102efdea - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uint32_t D3DX_png_get_IHDR(uint32_t *arg4, uint32_t *arg5, uint32_t *arg6, uint32_t *arg7, uint32_t *arg8, uint32_t *arg9, struct o_102efdea_6 *arg1, struct o_102efdea_7 *arg2, uint32_t *arg3, uintptr_t in_eax, uint32_t in_edx, uintptr_t *out_ecx, uintptr_t *out_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define D3DX_png_get_IHDR(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13) (XI_SP(a11) D3DX_png_get_IHDR((uint32_t *)(uintptr_t)(a0), (uint32_t *)(uintptr_t)(a1), (uint32_t *)(uintptr_t)(a2), (uint32_t *)(uintptr_t)(a3), (uint32_t *)(uintptr_t)(a4), (uint32_t *)(uintptr_t)(a5), (struct o_102efdea_6 *)(uintptr_t)(a6), (struct o_102efdea_7 *)(uintptr_t)(a7), (uint32_t *)(uintptr_t)(a8), (uintptr_t)(uintptr_t)(a9), (a10), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13)))
#endif
