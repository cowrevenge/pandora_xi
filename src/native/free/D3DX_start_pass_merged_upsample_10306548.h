/* D3DX_start_pass_merged_upsample_10306548 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void D3DX_start_pass_merged_upsample(struct o_10306548_0 *param_1, uintptr_t *out_ecx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define D3DX_start_pass_merged_upsample(a0, a1) D3DX_start_pass_merged_upsample((struct o_10306548_0 *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1))
#endif
