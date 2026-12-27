/* D3DX_d3dx_jpeg_fill_input_buffer_102dbb79 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uint32_t D3DX_d3dx_jpeg_fill_input_buffer(struct o_102dbb79_0 *param, uint32_t edx, uint32_t in_edx, uintptr_t *out_ecx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define D3DX_d3dx_jpeg_fill_input_buffer(a0, a1, a2, a3) D3DX_d3dx_jpeg_fill_input_buffer((struct o_102dbb79_0 *)(uintptr_t)(a0), (a1), (a2), (uintptr_t *)(uintptr_t)(a3))
#endif
