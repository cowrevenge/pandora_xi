/* D3DX_png_memset_check_102f76a9 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void D3DX_png_memset_check(uintptr_t param_1, struct o_10001e70_v187 *param_2, uint32_t param_3, uint32_t param_4, uintptr_t *out_eax);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define D3DX_png_memset_check(a0, a1, a2, a3, a4) D3DX_png_memset_check((uintptr_t)(uintptr_t)(a0), (struct o_10001e70_v187 *)(uintptr_t)(a1), (a2), (a3), (uintptr_t *)(uintptr_t)(a4))
#endif
