/* FDtDataSet_bit_math_small_10111580 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
struct o_10111580_eax *FDtDataSet_bit_math_small(struct o_10111580_0 *self, uint32_t arg1, uint32_t *out_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define FDtDataSet_bit_math_small(a0, a1, a2) ((uint32_t)(uintptr_t)FDtDataSet_bit_math_small((struct o_10111580_0 *)(uintptr_t)(a0), (a1), (a2)))
#endif
