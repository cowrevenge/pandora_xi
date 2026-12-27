/* D3DX_png_set_tRNS_102f1f35 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void D3DX_png_set_tRNS(uintptr_t arg5, uint32_t arg1, struct o_102f1f35_2 *arg2, uint32_t arg3, uint32_t in_df, uint32_t arg_0x10);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define D3DX_png_set_tRNS(a0, a1, a2, a3, a4, a5, a6) D3DX_png_set_tRNS((uintptr_t)(uintptr_t)(a0), (a1), (struct o_102f1f35_2 *)(uintptr_t)(a2), (a3), (a4), (a6))
#endif
