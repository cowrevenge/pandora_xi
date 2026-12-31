/* game_in_file_sqStructArray_e_wrapper_b_102b3a30 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void game_in_file_sqStructArray_e_wrapper_b(struct o_102b3a30_0 *param_1, struct o_102b3a30_1 *param_2, uintptr_t in_eax, struct o_102a49a0_12 *in_edi, uintptr_t *out_ecx, uintptr_t *out_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define game_in_file_sqStructArray_e_wrapper_b(a0, a1, a2, a3, a4, a5, a6) (XI_SP(a4) game_in_file_sqStructArray_e_wrapper_b((struct o_102b3a30_0 *)(uintptr_t)(a0), (struct o_102b3a30_1 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (struct o_102a49a0_12 *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6)))
#endif
