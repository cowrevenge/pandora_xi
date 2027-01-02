/* D3DX_noop_upsample_10305630 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uintptr_t D3DX_noop_upsample_10305630(uint32_t arg_0x4, uint32_t arg_0x8, uint32_t arg_0xc, struct o_100013c0_t3 *arg_0x10, uintptr_t *out_ecx, uintptr_t *out_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define D3DX_noop_upsample_10305630(a0, a1, a2, a3, a4, a5, a6) ((uint32_t)(uintptr_t)D3DX_noop_upsample_10305630((a0), (a1), (a2), (struct o_100013c0_t3 *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6)))
#endif
