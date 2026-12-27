/* ByteSwap_bit_math_routine_1000d180 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uint32_t ByteSwap_bit_math_routine(uint32_t arg1, uint32_t arg2, uint32_t in_cf, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uintptr_t *out_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define ByteSwap_bit_math_routine(a0, a1, a2, a3, a4, a5, a6, a7) ByteSwap_bit_math_routine((a0), (a1), (a2), (a3), (a4), (a5), (a6), (uintptr_t *)(uintptr_t)(a7))
#endif
