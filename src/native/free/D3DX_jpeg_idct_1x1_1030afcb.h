/* D3DX_jpeg_idct_1x1_1030afcb - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uint32_t D3DX_jpeg_idct_1x1(struct o_100013c0_t3 *arg4, uintptr_t arg5, struct o_1030afcb_2 *arg1, struct o_1030afcb_3 *arg2, uint16_t *arg3, uintptr_t *out_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define D3DX_jpeg_idct_1x1(a0, a1, a2, a3, a4, a5) D3DX_jpeg_idct_1x1((struct o_100013c0_t3 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (struct o_1030afcb_2 *)(uintptr_t)(a2), (struct o_1030afcb_3 *)(uintptr_t)(a3), (uint16_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5))
#endif
