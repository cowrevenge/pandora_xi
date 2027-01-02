/* D3DX_png_get_channels_102efd6a - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void D3DX_png_get_channels(uintptr_t param_1, struct o_102efd6a_1 *param_2, uintptr_t *out_eax);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define D3DX_png_get_channels(a0, a1, a2) D3DX_png_get_channels((uintptr_t)(uintptr_t)(a0), (struct o_102efd6a_1 *)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2))
#endif
