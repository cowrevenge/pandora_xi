/* D3DX_png_set_interlace_handling_102effa2 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void D3DX_png_set_interlace_handling(struct o_102effa2_0 *param_1, uintptr_t *out_eax);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define D3DX_png_set_interlace_handling(a0, a1) D3DX_png_set_interlace_handling((struct o_102effa2_0 *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1))
#endif
