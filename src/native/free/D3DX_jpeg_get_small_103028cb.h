/* D3DX_jpeg_get_small_103028cb - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uintptr_t D3DX_jpeg_get_small(uintptr_t param1, uintptr_t param2, uintptr_t ecx, uintptr_t *out_ecx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define D3DX_jpeg_get_small(a0, a1, a2, a3, a4) ((uint32_t)(uintptr_t)(XI_SP(a3) D3DX_jpeg_get_small((uintptr_t)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a4))))
#endif
