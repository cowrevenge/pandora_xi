/* NetCellFont_bit_math_routine_a_10102210 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uint32_t NetCellFont_bit_math_routine_a(uint32_t arg4, uint32_t arg5, uint32_t arg6, struct o_10040220_v766 *arg7, uint32_t arg8, uint32_t arg1, uint32_t arg2, uint32_t arg3, uintptr_t *out_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define NetCellFont_bit_math_routine_a(a0, a1, a2, a3, a4, a5, a6, a7, a8) NetCellFont_bit_math_routine_a((a0), (a1), (a2), (struct o_10040220_v766 *)(uintptr_t)(a3), (a4), (a5), (a6), (a7), (uintptr_t *)(uintptr_t)(a8))
#endif
