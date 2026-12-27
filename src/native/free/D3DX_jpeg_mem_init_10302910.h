/* D3DX_jpeg_mem_init_10302910 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void D3DX_jpeg_mem_init(uintptr_t *out_eax);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define D3DX_jpeg_mem_init(a0) D3DX_jpeg_mem_init((uintptr_t *)(uintptr_t)(a0))
#endif
