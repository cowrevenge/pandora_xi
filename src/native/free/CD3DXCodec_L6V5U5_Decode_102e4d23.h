/* CD3DXCodec_L6V5U5_Decode_102e4d23 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uintptr_t CD3DXCodec_L6V5U5_Decode(struct o_102e4281_1 *self, uint32_t arg1, uint32_t arg2, uint32_t in_ebx, uintptr_t arg_0xc, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uintptr_t *out_eax, uintptr_t *out_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define CD3DXCodec_L6V5U5_Decode(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10) ((uint32_t)(uintptr_t)CD3DXCodec_L6V5U5_Decode((struct o_102e4281_1 *)(uintptr_t)(a0), (a1), (a2), (a3), (uintptr_t)(uintptr_t)(a5), (a6), (a7), (a8), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10)))
#endif
