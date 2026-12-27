/* D3DX_jpeg_read_raw_data_102ed705 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uintptr_t D3DX_jpeg_read_raw_data(void *self, struct o_102ed705_1 *arg1, uint32_t arg2, uint32_t arg3, uint32_t in_edx, uintptr_t *out_eax, uintptr_t *out_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define D3DX_jpeg_read_raw_data(a0, a1, a2, a3, a4, a5, a6, a7) ((uint32_t)(uintptr_t)(XI_SP(a5) D3DX_jpeg_read_raw_data((void *)(uintptr_t)(a0), (struct o_102ed705_1 *)(uintptr_t)(a1), (a2), (a3), (a4), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7))))
#endif
