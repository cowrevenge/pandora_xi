/* SqMatrixConnect_float_math_routine_a_1027ed10 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uint32_t SqMatrixConnect_float_math_routine_a(uint32_t pnx_entry, struct o_1027ed10_1 *arg1, uint32_t in_eax, uint32_t in_fswx, uint32_t machine_eax, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uintptr_t *out_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define SqMatrixConnect_float_math_routine_a(a0, a1, a2, a3, a4, a5, a6, a7, a8) SqMatrixConnect_float_math_routine_a(((a0) == 0x1027ed1du ? 1u : (a0) == 0x1027ed2du ? 2u : (a0) == 0x1027ed3du ? 3u : (a0) == 0x1027ed4du ? 4u : (a0) == 0x1027ed52u ? 5u : (a0) == 0x1027ed62u ? 6u : (a0) == 0x1027ed72u ? 7u : (a0) == 0x1027ed82u ? 8u : (a0) == 0x1027ed87u ? 9u : (a0) == 0x1027ed8au ? 10u : 0u), (struct o_1027ed10_1 *)(uintptr_t)(a1), (a2), (a3), (a4), (a5), (a6), (a7), (uintptr_t *)(uintptr_t)(a8))
#endif
