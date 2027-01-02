/* CD3DXCodecYUV_Encode_102e5c3a - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uint32_t CD3DXCodecYUV_Encode(uintptr_t self, uint32_t arg1, uint32_t arg2, uint32_t in_df, uint32_t in_ebx, uint32_t in_fswx, uintptr_t arg_0xc, uintptr_t *out_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define CD3DXCodecYUV_Encode(a0, a1, a2, a3, a4, a5, a6, a7, a8) (XI_SP(a6) CD3DXCodecYUV_Encode((uintptr_t)(uintptr_t)(a0), (a1), (a2), (a3), (a4), (a5), (uintptr_t)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8)))
#endif
