/* D3DX_png_handle_IEND_102f838c - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void D3DX_png_handle_IEND(uint32_t pnx_entry, void *self, struct o_102f838c_2 *arg1, uint32_t arg3, uintptr_t in_edx, uint32_t in_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define D3DX_png_handle_IEND(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10) (XI_SP(a6) D3DX_png_handle_IEND(((a0) == 0x102f8398u ? 1u : (a0) == 0x102f839cu ? 2u : (a0) == 0x102f83b0u ? 3u : (a0) == 0x102f83bbu ? 4u : (a0) == 0x102f83c8u ? 5u : (a0) == 0x102f83d4u ? 6u : 0u), (void *)(uintptr_t)(a1), (struct o_102f838c_2 *)(uintptr_t)(a2), (a3), (uintptr_t)(uintptr_t)(a4), (a5), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10)))
#endif
