/* NetCellFont_bit_math_routine_d_10107070 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uint32_t NetCellFont_bit_math_routine_d(struct o_10065250_v113 *arg1, uint32_t arg2, uint32_t in_eax, uintptr_t *out_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define NetCellFont_bit_math_routine_d(a0, a1, a2, a3) NetCellFont_bit_math_routine_d((struct o_10065250_v113 *)(uintptr_t)(a0), (a1), (a2), (uintptr_t *)(uintptr_t)(a3))
#endif
