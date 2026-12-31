/* D3DX_png_get_valid_102efd3a - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uint32_t D3DX_png_get_valid(uint32_t arg3, uint32_t edx0, uint32_t arg_0x4, struct o_10038e10_v579 *arg_0x8, uintptr_t *out_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define D3DX_png_get_valid(a0, a1, a2, a3, a4, a5) D3DX_png_get_valid((a0), (a1), (a3), (struct o_10038e10_v579 *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5))
#endif
