/* D3DX_default_decompress_parms_102ed251 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void D3DX_default_decompress_parms(uintptr_t in_edx, struct o_102ed251_1 *in_esi, uintptr_t *out_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define D3DX_default_decompress_parms(a0, a1, a2, a3) (XI_SP(a2) D3DX_default_decompress_parms((uintptr_t)(uintptr_t)(a0), (struct o_102ed251_1 *)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a3)))
#endif
