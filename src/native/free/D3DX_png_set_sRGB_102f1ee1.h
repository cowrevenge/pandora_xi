/* D3DX_png_set_sRGB_102f1ee1 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uintptr_t D3DX_png_set_sRGB(uintptr_t entry_eax, uintptr_t arg1, struct o_102f1ee1_2 *arg2, uintptr_t arg3, uintptr_t *out_ecx, uintptr_t *out_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define D3DX_png_set_sRGB(a0, a1, a2, a3, a4, a5) ((uint32_t)(uintptr_t)D3DX_png_set_sRGB((uintptr_t)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (struct o_102f1ee1_2 *)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5)))
#endif
