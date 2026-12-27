/* YkWndCombine_Recv_inner_step_101e1b40 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void YkWndCombine_Recv_inner_step(struct o_101e11c0_5 *self, struct o_101e1b40_1 *arg1, uintptr_t in_df, uint32_t in_edi, struct o_101e11c0_5 *in_esi);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define YkWndCombine_Recv_inner_step(a0, a1, a2, a3, a4, a5) YkWndCombine_Recv_inner_step((struct o_101e11c0_5 *)(uintptr_t)(a0), (struct o_101e1b40_1 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (a3), (struct o_101e11c0_5 *)(uintptr_t)(a4))
#endif
