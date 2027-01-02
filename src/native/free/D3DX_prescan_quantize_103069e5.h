/* D3DX_prescan_quantize_103069e5 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uintptr_t D3DX_prescan_quantize(uint32_t arg4, struct o_10005a40_v6162 **arg2, uint32_t in_edx, uintptr_t arg_0x4, uintptr_t *out_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define D3DX_prescan_quantize(a0, a1, a2, a3, a4, a5) ((uint32_t)(uintptr_t)D3DX_prescan_quantize((a0), (struct o_10005a40_v6162 **)(uintptr_t)(a1), (a2), (uintptr_t)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5)))
#endif
