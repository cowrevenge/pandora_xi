/* D3DX_png_set_swap_102eff5e - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void D3DX_png_set_swap(struct o_102eff5e_0 *param_1);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define D3DX_png_set_swap(a0) D3DX_png_set_swap((struct o_102eff5e_0 *)(uintptr_t)(a0))
#endif
