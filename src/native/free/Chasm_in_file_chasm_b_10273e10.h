/* Chasm_in_file_chasm_b_10273e10 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uint32_t Chasm_in_file_chasm_b(struct o_100013c0_t3 *param_1, uint32_t in_eax, uintptr_t *out_ecx, uintptr_t *out_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define Chasm_in_file_chasm_b(a0, a1, a2, a3, a4) (XI_SP(a2) Chasm_in_file_chasm_b((struct o_100013c0_t3 *)(uintptr_t)(a0), (a1), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4)))
#endif
