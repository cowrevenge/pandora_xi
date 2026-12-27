/* D3DX_jpeg_has_multiple_scans_102ed496 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uint32_t D3DX_jpeg_has_multiple_scans(struct o_102ed496_0 *arg1, uint32_t in_edx, uintptr_t *out_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define D3DX_jpeg_has_multiple_scans(a0, a1, a2, a3) (XI_SP(a2) D3DX_jpeg_has_multiple_scans((struct o_102ed496_0 *)(uintptr_t)(a0), (a1), (uintptr_t *)(uintptr_t)(a3)))
#endif
