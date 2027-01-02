/* D3DX_pidct8x8llm_1030c075 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uintptr_t D3DX_pidct8x8llm(uint32_t pnx_entry, uintptr_t arg4, uintptr_t arg5, uint8_t *arg6, struct o_1030b0a0_11 *arg1, struct o_1030c075_5 *arg2, struct o_1030c075_6 *arg3, uintptr_t in_eax, uintptr_t in_ebx, uintptr_t in_ecx, uintptr_t in_edx, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_edi, uintptr_t *out_esi);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define D3DX_pidct8x8llm(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15) ((uint32_t)(uintptr_t)D3DX_pidct8x8llm(((a0) == 0x1030c0adu ? 1u : (a0) == 0x1030c2cfu ? 2u : (a0) == 0x1030c2e3u ? 3u : (a0) == 0x1030c4d2u ? 4u : 0u), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uint8_t *)(uintptr_t)(a3), (struct o_1030b0a0_11 *)(uintptr_t)(a4), (struct o_1030c075_5 *)(uintptr_t)(a5), (struct o_1030c075_6 *)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t)(uintptr_t)(a8), (uintptr_t)(uintptr_t)(a9), (uintptr_t)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15)))
#endif
