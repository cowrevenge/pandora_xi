/* XiAtelBuff_bit_math_small_k_100a43b0 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void XiAtelBuff_bit_math_small_k(struct o_100a43b0_iVar1 **param_1, uint32_t *out_eax);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define XiAtelBuff_bit_math_small_k(a0, a1) XiAtelBuff_bit_math_small_k((struct o_100a43b0_iVar1 **)(uintptr_t)(a0), (a1))
#endif
