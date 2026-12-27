/* D3DX_jpeg_get_large_103028e1 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void D3DX_jpeg_get_large(uintptr_t param_1, uintptr_t param_2);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define D3DX_jpeg_get_large(a0, a1, a2) (XI_SP(a2) D3DX_jpeg_get_large((uintptr_t)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1)))
#endif
