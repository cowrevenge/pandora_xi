/* D3DX_png_get_gAMA_102efd96 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void D3DX_png_get_gAMA(uintptr_t param_1, struct o_102efd96_1 *param_2, double *param_3, uintptr_t *out_eax);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define D3DX_png_get_gAMA(a0, a1, a2, a3) D3DX_png_get_gAMA((uintptr_t)(uintptr_t)(a0), (struct o_102efd96_1 *)(uintptr_t)(a1), (double *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3))
#endif
