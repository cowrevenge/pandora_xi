/* CTkMsgWinData_InitALL_10128c90 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uint32_t CTkMsgWinData_InitALL(uint32_t arg4, struct o_10128c90_1 *arg1, uint32_t arg2, uint32_t arg3, uintptr_t *out_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define CTkMsgWinData_InitALL(a0, a1, a2, a3, a4) CTkMsgWinData_InitALL((a0), (struct o_10128c90_1 *)(uintptr_t)(a1), (a2), (a3), (uintptr_t *)(uintptr_t)(a4))
#endif
