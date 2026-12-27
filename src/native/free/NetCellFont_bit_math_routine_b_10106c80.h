/* NetCellFont_bit_math_routine_b_10106c80 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uintptr_t NetCellFont_bit_math_routine_b(uintptr_t self, struct o_10106c80_1 *arg1, struct o_10106c80_2 *arg2, uintptr_t *out_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define NetCellFont_bit_math_routine_b(a0, a1, a2, a3) ((uint32_t)(uintptr_t)NetCellFont_bit_math_routine_b((uintptr_t)(uintptr_t)(a0), (struct o_10106c80_1 *)(uintptr_t)(a1), (struct o_10106c80_2 *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3)))
#endif
