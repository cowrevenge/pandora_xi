/* CD3DXCodecYUV_Decode_102e5d04 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uintptr_t CD3DXCodecYUV_Decode(struct o_102e5d04_0 *self, uint32_t arg1, uint32_t arg2, uintptr_t arg3, uint32_t in_df, uintptr_t in_ebx, uint32_t in_edx, uint32_t in_fswx, uintptr_t *out_eax, uintptr_t *out_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define CD3DXCodecYUV_Decode(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10) ((uint32_t)(uintptr_t)(XI_SP(a8) CD3DXCodecYUV_Decode((struct o_102e5d04_0 *)(uintptr_t)(a0), (a1), (a2), (uintptr_t)(uintptr_t)(a3), (a4), (uintptr_t)(uintptr_t)(a5), (a6), (a7), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10))))
#endif
