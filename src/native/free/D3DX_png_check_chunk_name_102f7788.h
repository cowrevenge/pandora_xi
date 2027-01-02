/* D3DX_png_check_chunk_name_102f7788 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uint32_t D3DX_png_check_chunk_name(struct o_102bc97e_7 *arg1, uintptr_t arg2, uint32_t in_eax, uint32_t in_edx, uintptr_t *out_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define D3DX_png_check_chunk_name(a0, a1, a2, a3, a4, a5) (XI_SP(a4) D3DX_png_check_chunk_name((struct o_102bc97e_7 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (a2), (a3), (uintptr_t *)(uintptr_t)(a5)))
#endif
