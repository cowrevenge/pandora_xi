/* D3DX_png_set_filler_102effbb - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uintptr_t D3DX_png_set_filler(uintptr_t self, struct o_102effbb_1 *arg1, uint32_t arg2, uint32_t arg3);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define D3DX_png_set_filler(a0, a1, a2, a3) ((uint32_t)(uintptr_t)D3DX_png_set_filler((uintptr_t)(uintptr_t)(a0), (struct o_102effbb_1 *)(uintptr_t)(a1), (a2), (a3)))
#endif
