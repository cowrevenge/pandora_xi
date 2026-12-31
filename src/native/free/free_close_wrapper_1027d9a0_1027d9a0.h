/* free_close_wrapper_1027d9a0_1027d9a0 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void free_close_wrapper_1027d9a0(uintptr_t *param, uintptr_t eax, uintptr_t entry_esi, uintptr_t esi, struct o_10278010_v572 *esi_after_call, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_esi);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define free_close_wrapper_1027d9a0(a0, a1, a2, a3, a4, a5, a6, a7, a8) (XI_SP(a5) free_close_wrapper_1027d9a0((uintptr_t *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (struct o_10278010_v572 *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8)))
#endif
