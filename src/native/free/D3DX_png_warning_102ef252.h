/* D3DX_png_warning_102ef252 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void D3DX_png_warning(uint32_t pnx_entry, struct o_102ef252_1 *arg1, uintptr_t arg2, uintptr_t in_eax, uintptr_t in_edx, uintptr_t *out_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define D3DX_png_warning(a0, a1, a2, a3, a4, a5, a6) (XI_SP(a5) D3DX_png_warning(((a0) == 0x102ef25du ? 1u : (a0) == 0x102ef266u ? 2u : 0u), (struct o_102ef252_1 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a6)))
#endif
