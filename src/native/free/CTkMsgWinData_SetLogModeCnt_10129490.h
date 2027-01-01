/* CTkMsgWinData_SetLogModeCnt_10129490 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void CTkMsgWinData_SetLogModeCnt(struct o_10129490_0 *self, uintptr_t arg1, uintptr_t arg2);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define CTkMsgWinData_SetLogModeCnt(a0, a1, a2) CTkMsgWinData_SetLogModeCnt((struct o_10129490_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2))
#endif
