/* CTkMsgWinData_EventMessageRemoveALL_10127ea0 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uint32_t CTkMsgWinData_EventMessageRemoveALL(uint32_t pnx_entry, uintptr_t in_edx, uintptr_t *out_eax, uintptr_t *out_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define CTkMsgWinData_EventMessageRemoveALL(a0, a1, a2, a3, a4) (XI_SP(a2) CTkMsgWinData_EventMessageRemoveALL(((a0) == 0x10127eabu ? 1u : (a0) == 0x10127eb6u ? 2u : (a0) == 0x10127ecau ? 3u : (a0) == 0x10127ed7u ? 4u : 0u), (uintptr_t)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4)))
#endif
