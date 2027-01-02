/* D3DX_png_set_sRGB_gAMA_and_cHRM_102f1efc - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void D3DX_png_set_sRGB_gAMA_and_cHRM(uint32_t pnx_entry, void *self, uintptr_t arg1, struct o_102f1efc_3 *arg2, uintptr_t arg3, uint32_t in_eax, uint32_t in_ebp, uint32_t in_edx, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ecx, uintptr_t *out_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define D3DX_png_set_sRGB_gAMA_and_cHRM(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12) (XI_SP(a8) D3DX_png_set_sRGB_gAMA_and_cHRM(((a0) == 0x102f1f05u ? 1u : (a0) == 0x102f1f0bu ? 2u : (a0) == 0x102f1f19u ? 3u : (a0) == 0x102f1f30u ? 4u : (a0) == 0x102f1f33u ? 5u : 0u), (void *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (struct o_102f1efc_3 *)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (a5), (a6), (a7), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12)))
#endif
