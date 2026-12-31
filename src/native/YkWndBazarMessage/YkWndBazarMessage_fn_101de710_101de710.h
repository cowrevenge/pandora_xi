/* YkWndBazarMessage_fn_101de710_101de710 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void YkWndBazarMessage_fn_101de710(struct o_101dce20_v41 *param_1, uintptr_t in_eax, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define YkWndBazarMessage_fn_101de710(a0, a1, a2, a3, a4, a5) (XI_SP(a2) YkWndBazarMessage_fn_101de710((struct o_101dce20_v41 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5)))
#endif
