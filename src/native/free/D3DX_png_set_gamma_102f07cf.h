/* D3DX_png_set_gamma_102f07cf - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uintptr_t D3DX_png_set_gamma(struct o_102f07cf_0 *arg1, uint32_t in_fswx, double arg_0x8, double arg_0x10, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uint32_t arg_0xc, uint32_t arg_0x14);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define D3DX_png_set_gamma(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9) ((uint32_t)(uintptr_t)D3DX_png_set_gamma((struct o_102f07cf_0 *)(uintptr_t)(a0), (a1), (a3), (a4), (a5), (a6), (a7), (a8), (a9)))
#endif
