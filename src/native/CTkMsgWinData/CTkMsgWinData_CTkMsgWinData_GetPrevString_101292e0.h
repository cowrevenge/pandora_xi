/* CTkMsgWinData_CTkMsgWinData_GetPrevString_101292e0 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void CTkMsgWinData_CTkMsgWinData_GetPrevString(struct o_101292e0_0 *param_1, struct o_101284f0_v13 *param_2, struct o_10004ed0_0 *param_3, uintptr_t *out_eax, uintptr_t *out_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define CTkMsgWinData_CTkMsgWinData_GetPrevString(a0, a1, a2, a3, a4) CTkMsgWinData_CTkMsgWinData_GetPrevString((struct o_101292e0_0 *)(uintptr_t)(a0), (struct o_101284f0_v13 *)(uintptr_t)(a1), (struct o_10004ed0_0 *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4))
#endif
