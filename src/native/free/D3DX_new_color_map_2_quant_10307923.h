/* D3DX_new_color_map_2_quant_10307923 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void D3DX_new_color_map_2_quant(struct o_10307923_0 *param_1, struct o_10307923_0 **out_eax);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define D3DX_new_color_map_2_quant(a0, a1) D3DX_new_color_map_2_quant((struct o_10307923_0 *)(uintptr_t)(a0), (struct o_10307923_0 **)(uintptr_t)(a1))
#endif
