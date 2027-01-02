/* YkWndCombine_Recv_inner_step_101e1b40 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uint32_t YkWndCombine_Recv_inner_step(struct o_101e1b40_0 *self, struct o_101e1b40_1 *arg1, uintptr_t in_df, uintptr_t in_edi, uintptr_t in_esi);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define YkWndCombine_Recv_inner_step(a0, a1, a2, a3, a4, a5) (XI_SP(a5) YkWndCombine_Recv_inner_step((struct o_101e1b40_0 *)(uintptr_t)(a0), (struct o_101e1b40_1 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4)))
#endif
