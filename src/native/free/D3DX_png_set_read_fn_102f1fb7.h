/* D3DX_png_set_read_fn_102f1fb7 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void D3DX_png_set_read_fn(struct o_102f1fb7_0 *param_1, uintptr_t param_2, uintptr_t param_3, struct o_102ef28c_0 *in_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define D3DX_png_set_read_fn(a0, a1, a2, a3, a4, a5, a6, a7) (XI_SP(a4) D3DX_png_set_read_fn((struct o_102f1fb7_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (struct o_102ef28c_0 *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7)))
#endif
