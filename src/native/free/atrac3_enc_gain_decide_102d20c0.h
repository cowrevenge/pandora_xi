/* atrac3_enc_gain_decide_102d20c0 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uint32_t atrac3_enc_gain_decide(uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_esi, uint32_t in_fswx, uintptr_t arg_0x4, uintptr_t arg_0x8, uintptr_t arg_0xc, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define atrac3_enc_gain_decide(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11) atrac3_enc_gain_decide((a0), (a1), (a2), (a3), (a4), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t)(uintptr_t)(a8), (a9), (a10), (a11))
#endif
