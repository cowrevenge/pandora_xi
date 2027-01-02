/* D3DX_png_get_tRNS_102efeee - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uintptr_t D3DX_png_get_tRNS(struct o_100013c0_t3 *arg4, struct o_10005a40_v6732 *arg5, uintptr_t arg1, struct o_102efeee_3 *arg2, struct o_10004ed0_0 *arg3, uintptr_t in_edx, uintptr_t *out_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define D3DX_png_get_tRNS(a0, a1, a2, a3, a4, a5, a6) ((uint32_t)(uintptr_t)D3DX_png_get_tRNS((struct o_100013c0_t3 *)(uintptr_t)(a0), (struct o_10005a40_v6732 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (struct o_102efeee_3 *)(uintptr_t)(a3), (struct o_10004ed0_0 *)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6)))
#endif
