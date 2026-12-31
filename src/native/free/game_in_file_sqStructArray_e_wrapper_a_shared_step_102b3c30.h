/* game_in_file_sqStructArray_e_wrapper_a_shared_step_102b3c30 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void game_in_file_sqStructArray_e_wrapper_a_shared_step(struct o_102b3be0_0 *param_1, uintptr_t param_2, uintptr_t param_3, uintptr_t in_ecx, uintptr_t *out_eax, uintptr_t *out_edi);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define game_in_file_sqStructArray_e_wrapper_a_shared_step(a0, a1, a2, a3, a4, a5) game_in_file_sqStructArray_e_wrapper_a_shared_step((struct o_102b3be0_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5))
#endif
