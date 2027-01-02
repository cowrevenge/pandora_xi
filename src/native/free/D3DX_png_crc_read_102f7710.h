/* D3DX_png_crc_read_102f7710 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void D3DX_png_crc_read_102f7710(void *self, uintptr_t in_edx, uint32_t in_ebp, struct o_102f7710_3 *arg_0x4, struct o_10003710_t3 *arg_0x8, uint32_t arg_0xc, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_ebp);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define D3DX_png_crc_read_102f7710(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10) (XI_SP(a6) D3DX_png_crc_read_102f7710((void *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (a2), (struct o_102f7710_3 *)(uintptr_t)(a3), (struct o_10003710_t3 *)(uintptr_t)(a4), (a5), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10)))
#endif
