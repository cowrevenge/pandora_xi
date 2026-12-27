/* D3DXCOLOR_ctor_102d2a17 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void D3DXCOLOR_ctor(uint32_t param_1, uint32_t in_ecx, uintptr_t *out_eax);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define D3DXCOLOR_ctor(a0, a1, a2) D3DXCOLOR_ctor((a0), (a1), (uintptr_t *)(uintptr_t)(a2))
#endif
