/* FFMsg_MsgOperation_InitCheckMessageLimitOperation_100f33d0 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uintptr_t FFMsg_MsgOperation_InitCheckMessageLimitOperation(struct o_100f3380_0 *self, uintptr_t arg1, uint32_t arg2, uint32_t arg3, uintptr_t in_edi, uintptr_t in_esi);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define FFMsg_MsgOperation_InitCheckMessageLimitOperation(a0, a1, a2, a3, a4, a5, a6) ((uint32_t)(uintptr_t)(XI_SP(a6) FFMsg_MsgOperation_InitCheckMessageLimitOperation((struct o_100f3380_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (a2), (a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5))))
#endif
