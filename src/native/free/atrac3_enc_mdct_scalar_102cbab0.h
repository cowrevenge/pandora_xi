/* atrac3_enc_mdct_scalar_102cbab0 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uintptr_t atrac3_enc_mdct_scalar(uint32_t in_df, uint32_t in_ebp, uint32_t in_edi, uint32_t in_esi, uintptr_t arg_0x4, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uintptr_t *out_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define atrac3_enc_mdct_scalar(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9) ((uint32_t)(uintptr_t)atrac3_enc_mdct_scalar((a0), (a1), (a2), (a3), (uintptr_t)(uintptr_t)(a5), (a6), (a7), (a8), (uintptr_t *)(uintptr_t)(a9)))
#endif
