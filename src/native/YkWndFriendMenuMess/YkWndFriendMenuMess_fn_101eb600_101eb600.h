/* YkWndFriendMenuMess_fn_101eb600_101eb600 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uint32_t YkWndFriendMenuMess_fn_101eb600(struct o_101eb600_0 *self, uintptr_t in_edx, uint32_t in_esi, uintptr_t *out_eax, uintptr_t *out_edx, uintptr_t *out_esi);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define YkWndFriendMenuMess_fn_101eb600(a0, a1, a2, a3, a4, a5, a6) (XI_SP(a3) YkWndFriendMenuMess_fn_101eb600((struct o_101eb600_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (a2), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6)))
#endif
