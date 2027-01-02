/* game_in_file_sqStructArray_e_wrapper_d_102b3ae0 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void game_in_file_sqStructArray_e_wrapper_d(struct o_102b3ae0_0 *param_1, uint32_t param_2, uintptr_t param_3, uintptr_t param_4, uintptr_t param_5, uintptr_t param_6, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define game_in_file_sqStructArray_e_wrapper_d(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9) (XI_SP(a6) game_in_file_sqStructArray_e_wrapper_d((struct o_102b3ae0_0 *)(uintptr_t)(a0), (a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9)))
#endif
