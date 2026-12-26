/* module_bit_math_small_h_100fe700 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uint32_t module_bit_math_small_h(uint32_t arg1, uint32_t arg2, uint32_t eax, uint32_t arg_0xc, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define module_bit_math_small_h(a0, a1, a2, a3, a4, a5, a6, a7) module_bit_math_small_h((a0), (a1), (a2), (a4), (a5), (a6), (a7))
#endif
