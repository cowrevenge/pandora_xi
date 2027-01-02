/* D3DX_png_format_buffer_102ef17e - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void D3DX_png_format_buffer(uintptr_t param_1, uintptr_t param_2, struct o_10001520_v178 *param_3, uintptr_t *out_eax, uintptr_t *out_edx, uintptr_t *out_esi, uint32_t in_ebx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define D3DX_png_format_buffer(a0, a1, a2, a3, a4, a5, a6) D3DX_png_format_buffer((uintptr_t)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (struct o_10001520_v178 *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5), (a6))
#endif
