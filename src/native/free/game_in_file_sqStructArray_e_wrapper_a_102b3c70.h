/* game_in_file_sqStructArray_e_wrapper_a_102b3c70 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uintptr_t game_in_file_sqStructArray_e_wrapper_a(struct o_102b3c70_0 *arg1, struct o_10001e70_v187 *arg2, uintptr_t *out_ecx, uintptr_t *out_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define game_in_file_sqStructArray_e_wrapper_a(a0, a1, a2, a3, a4) ((uint32_t)(uintptr_t)(XI_SP(a2) game_in_file_sqStructArray_e_wrapper_a((struct o_102b3c70_0 *)(uintptr_t)(a0), (struct o_10001e70_v187 *)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4))))
#endif
