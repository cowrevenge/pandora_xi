/* D3DX_d3dx_jpeg_error_exit_102dbb3e - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uint32_t D3DX_d3dx_jpeg_error_exit(uint32_t pnx_entry, void *self, struct o_n22819 **arg1, uint32_t in_edx, uintptr_t *out_edx, uintptr_t *out_esi, uintptr_t in_fs_base);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define D3DX_d3dx_jpeg_error_exit(a0, a1, a2, a3, a4, a5, a6, a7) (XI_SP(a4) D3DX_d3dx_jpeg_error_exit(((a0) == 0x102dbb49u ? 1u : 0u), (void *)(uintptr_t)(a1), (struct o_n22819 **)(uintptr_t)(a2), (a3), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7)))
#endif
