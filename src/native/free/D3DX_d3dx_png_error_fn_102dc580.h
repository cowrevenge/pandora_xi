/* D3DX_d3dx_png_error_fn_102dc580 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uint32_t D3DX_d3dx_png_error_fn(void *self, uint32_t arg1, uint32_t in_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define D3DX_d3dx_png_error_fn(a0, a1, a2, a3) (XI_SP(a3) D3DX_d3dx_png_error_fn((void *)(uintptr_t)(a0), (a1), (a2)))
#endif
