/* YkWndBlackMain_YkWndBlackMain_free_list_101deca0 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void YkWndBlackMain_YkWndBlackMain_free_list(struct o_101deca0_0 *param_1, uintptr_t in_eax, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define YkWndBlackMain_YkWndBlackMain_free_list(a0, a1, a2, a3, a4, a5) (XI_SP(a2) YkWndBlackMain_YkWndBlackMain_free_list((struct o_101deca0_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5)))
#endif
