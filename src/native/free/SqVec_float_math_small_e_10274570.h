/* SqVec_float_math_small_e_10274570 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void SqVec_float_math_small_e(struct o_10021280_v129 *param_1, struct o_10021280_v129 *param_2, uintptr_t *out_eax, uintptr_t *out_ecx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define SqVec_float_math_small_e(a0, a1, a2, a3) SqVec_float_math_small_e((struct o_10021280_v129 *)(uintptr_t)(a0), (struct o_10021280_v129 *)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3))
#endif
