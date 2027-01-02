/* D3DX_png_set_gAMA_102f1e01 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void D3DX_png_set_gAMA(uint32_t param_1, struct o_102f1e01_1 *param_2, uint32_t param_3, uint32_t arg_0x10);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define D3DX_png_set_gAMA(a0, a1, a2, a3) D3DX_png_set_gAMA((a0), (struct o_102f1e01_1 *)(uintptr_t)(a1), (a2), (a3))
#endif
