/* D3DX_h2v2_fancy_upsample_1030587a - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uintptr_t D3DX_h2v2_fancy_upsample(struct o_1030555f_v82 *arg1, struct o_1009b550_v2061 *arg2, struct o_1030587a_2 *arg3, uint32_t in_edx, uintptr_t arg_0x10, uintptr_t *out_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define D3DX_h2v2_fancy_upsample(a0, a1, a2, a3, a4, a5, a6) ((uint32_t)(uintptr_t)D3DX_h2v2_fancy_upsample((struct o_1030555f_v82 *)(uintptr_t)(a0), (struct o_1009b550_v2061 *)(uintptr_t)(a1), (struct o_1030587a_2 *)(uintptr_t)(a2), (a3), (uintptr_t)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6)))
#endif
