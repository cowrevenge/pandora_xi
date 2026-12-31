/* D3DX_png_set_tRNS_to_alpha_102f0820 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void D3DX_png_set_tRNS_to_alpha(struct o_10131b70_v192 *param_1);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define D3DX_png_set_tRNS_to_alpha(a0) D3DX_png_set_tRNS_to_alpha((struct o_10131b70_v192 *)(uintptr_t)(a0))
#endif
