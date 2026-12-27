/* NetCellFont_bit_math_routine_c_10106d30 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uintptr_t NetCellFont_bit_math_routine_c(struct o_10106d30_0 *arg1, struct o_10106d30_1 *arg2, uint32_t in_edx, uintptr_t *out_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define NetCellFont_bit_math_routine_c(a0, a1, a2, a3) ((uint32_t)(uintptr_t)NetCellFont_bit_math_routine_c((struct o_10106d30_0 *)(uintptr_t)(a0), (struct o_10106d30_1 *)(uintptr_t)(a1), (a2), (uintptr_t *)(uintptr_t)(a3)))
#endif
