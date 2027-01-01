/* D3DX_png_crc_read_102f7710 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void D3DX_png_crc_read(struct o_102f7710_0 *param_1, struct o_10003710_t3 *param_2, uint32_t param_3, uint32_t ebp, uint32_t arg_0x0, uint32_t arg_0x4, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ecx, uintptr_t *out_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define D3DX_png_crc_read(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10) (XI_SP(a4) D3DX_png_crc_read((struct o_102f7710_0 *)(uintptr_t)(a0), (struct o_10003710_t3 *)(uintptr_t)(a1), (a2), (a3), (a5), (a6), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10)))
#endif
