/* D3DX_init_error_limit_1030776e - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uintptr_t D3DX_init_error_limit(struct o_1030776e_0 *in_eax, uintptr_t *out_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define D3DX_init_error_limit(a0, a1, a2) ((uint32_t)(uintptr_t)(XI_SP(a1) D3DX_init_error_limit((struct o_1030776e_0 *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a2))))
#endif
