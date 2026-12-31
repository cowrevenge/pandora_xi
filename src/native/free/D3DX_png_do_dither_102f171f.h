/* D3DX_png_do_dither_102f171f - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uintptr_t D3DX_png_do_dither(uintptr_t self, uint8_t *arg4, uintptr_t arg2, uint8_t *arg3, uintptr_t in_edx, uintptr_t arg_0x4, uintptr_t *out_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define D3DX_png_do_dither(a0, a1, a2, a3, a4, a5, a6, a7) ((uint32_t)(uintptr_t)D3DX_png_do_dither((uintptr_t)(uintptr_t)(a0), (uint8_t *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uint8_t *)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7)))
#endif
