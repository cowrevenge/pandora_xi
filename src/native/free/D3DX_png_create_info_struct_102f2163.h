/* D3DX_png_create_info_struct_102f2163 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
struct o_102dc58d_v574 *D3DX_png_create_info_struct(uintptr_t arg1, uint32_t in_df, uintptr_t *out_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define D3DX_png_create_info_struct(a0, a1, a2, a3) ((uint32_t)(uintptr_t)(XI_SP(a2) D3DX_png_create_info_struct((uintptr_t)(uintptr_t)(a0), (a1), (uintptr_t *)(uintptr_t)(a3))))
#endif
