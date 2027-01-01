/* D3DX_fullsize_upsample_10305625 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void D3DX_fullsize_upsample(uint32_t param_1, uint32_t param_2, uint32_t param_3, struct o_100013c0_t3 *param_4);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define D3DX_fullsize_upsample(a0, a1, a2, a3) D3DX_fullsize_upsample((a0), (a1), (a2), (struct o_100013c0_t3 *)(uintptr_t)(a3))
#endif
