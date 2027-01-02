/* D3DX_smoothing_ok_10303456 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uint32_t D3DX_smoothing_ok(uintptr_t in_eax, struct o_10303456_1 *in_esi, uintptr_t *out_eax);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define D3DX_smoothing_ok(a0, a1, a2, a3) (XI_SP(a2) D3DX_smoothing_ok((uintptr_t)(uintptr_t)(a0), (struct o_10303456_1 *)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a3)))
#endif
