/* D3DX_png_error_102ef234 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void D3DX_png_error(uint32_t pnx_entry, void *self, struct o_102ef234_2 *arg1, uintptr_t arg2, uintptr_t in_edx, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define D3DX_png_error(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9) (XI_SP(a5) D3DX_png_error(((a0) == 0x102ef240u ? 1u : (a0) == 0x102ef247u ? 2u : (a0) == 0x102ef249u ? 3u : 0u), (void *)(uintptr_t)(a1), (struct o_102ef234_2 *)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9)))
#endif
