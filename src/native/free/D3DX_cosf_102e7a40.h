/* D3DX_cosf_102e7a40 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uint32_t D3DX_cosf(uint32_t in_eax, float arg_0x4, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define D3DX_cosf(a0, a1, a2, a3, a4, a5) D3DX_cosf((a0), (a2), (a3), (a4), (a5))
#endif
