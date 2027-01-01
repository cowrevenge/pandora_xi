/* D3DX_new_color_map_1_quant_1030843f - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uintptr_t D3DX_new_color_map_1_quant(struct o_101f2bb0_v462 **arg1, uint32_t in_edx, uintptr_t *out_eax, uintptr_t *out_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define D3DX_new_color_map_1_quant(a0, a1, a2, a3) ((uint32_t)(uintptr_t)D3DX_new_color_map_1_quant((struct o_101f2bb0_v462 **)(uintptr_t)(a0), (a1), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3)))
#endif
