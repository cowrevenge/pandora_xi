/* D3DX_d3dx_jpeg_skip_input_data_102dbb8e - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void D3DX_d3dx_jpeg_skip_input_data(struct o_102dbb8e_0 *param_1, uint32_t param_2, uintptr_t *out_eax, uintptr_t *out_ecx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define D3DX_d3dx_jpeg_skip_input_data(a0, a1, a2, a3) D3DX_d3dx_jpeg_skip_input_data((struct o_102dbb8e_0 *)(uintptr_t)(a0), (a1), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3))
#endif
