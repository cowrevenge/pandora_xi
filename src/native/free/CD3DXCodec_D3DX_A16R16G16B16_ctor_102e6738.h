/* CD3DXCodec_D3DX_A16R16G16B16_ctor_102e6738 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void CD3DXCodec_D3DX_A16R16G16B16_ctor(struct o_102e622d_0 *param_1, struct o_102e53e6_1 *param_2, uintptr_t *out_eax, uintptr_t *out_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define CD3DXCodec_D3DX_A16R16G16B16_ctor(a0, a1, a2, a3, a4) (XI_SP(a2) CD3DXCodec_D3DX_A16R16G16B16_ctor((struct o_102e622d_0 *)(uintptr_t)(a0), (struct o_102e53e6_1 *)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4)))
#endif
