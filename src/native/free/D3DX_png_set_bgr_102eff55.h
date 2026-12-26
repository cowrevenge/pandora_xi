/* D3DX_png_set_bgr_102eff55 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void D3DX_png_set_bgr(struct o_102eff55_0 *param_1, struct o_102eff55_0 **out_eax);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define D3DX_png_set_bgr(a0, a1) D3DX_png_set_bgr((struct o_102eff55_0 *)(uintptr_t)(a0), (struct o_102eff55_0 **)(uintptr_t)(a1))
#endif
