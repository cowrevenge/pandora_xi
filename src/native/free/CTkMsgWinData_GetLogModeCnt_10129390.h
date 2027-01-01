/* CTkMsgWinData_GetLogModeCnt_10129390 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void CTkMsgWinData_GetLogModeCnt(uintptr_t param_1, uint32_t param_2, uint32_t eax, uintptr_t *out_eax, struct o_10129390_4 *in_ecx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define CTkMsgWinData_GetLogModeCnt(a0, a1, a2, a3, a4) CTkMsgWinData_GetLogModeCnt((uintptr_t)(uintptr_t)(a0), (a1), (a2), (uintptr_t *)(uintptr_t)(a3), (struct o_10129390_4 *)(uintptr_t)(a4))
#endif
