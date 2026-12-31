/* D3DX_png_do_bgr_102f0035 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void D3DX_png_do_bgr(uintptr_t arg1, struct o_102c3440_1 *arg2, uintptr_t in_edx, uintptr_t *out_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define D3DX_png_do_bgr(a0, a1, a2, a3) D3DX_png_do_bgr((uintptr_t)(uintptr_t)(a0), (struct o_102c3440_1 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3))
#endif
