/* D3DX_start_pass_upsample_10305545 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uint32_t D3DX_start_pass_upsample(struct o_10305545_0 *param, uintptr_t *out_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define D3DX_start_pass_upsample(a0, a1) D3DX_start_pass_upsample((struct o_10305545_0 *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1))
#endif
