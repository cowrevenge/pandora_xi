/* D3DX_jpeg_finish_decompress_102ed4ce - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uint32_t D3DX_jpeg_finish_decompress(void *self, struct o_102ed4ce_1 *arg1, uintptr_t in_edx, uintptr_t in_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define D3DX_jpeg_finish_decompress(a0, a1, a2, a3, a4, a5, a6, a7) (XI_SP(a4) D3DX_jpeg_finish_decompress((void *)(uintptr_t)(a0), (struct o_102ed4ce_1 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7)))
#endif
