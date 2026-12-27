/* D3DX_empty_ctor_return_this_102d6740 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void D3DX_empty_ctor_return_this(uint32_t param_1, uint32_t in_ecx, uintptr_t *out_eax);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define D3DX_empty_ctor_return_this(a0, a1, a2) D3DX_empty_ctor_return_this((a0), (a1), (uintptr_t *)(uintptr_t)(a2))
#endif
