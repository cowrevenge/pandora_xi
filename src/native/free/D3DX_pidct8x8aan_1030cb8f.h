/* D3DX_pidct8x8aan_1030cb8f - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uint32_t D3DX_pidct8x8aan(void *self, uintptr_t arg4, uintptr_t arg5, uint8_t *arg6, struct o_1030b0a0_11 *arg1, uintptr_t arg2, struct o_1030b0a0_11 *arg3, uint32_t in_ebx, uintptr_t in_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define D3DX_pidct8x8aan(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9) D3DX_pidct8x8aan((void *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uint8_t *)(uintptr_t)(a3), (struct o_1030b0a0_11 *)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (struct o_1030b0a0_11 *)(uintptr_t)(a6), (a7), (uintptr_t)(uintptr_t)(a8))
#endif
