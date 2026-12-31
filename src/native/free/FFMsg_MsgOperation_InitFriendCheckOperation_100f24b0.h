/* FFMsg_MsgOperation_InitFriendCheckOperation_100f24b0 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uintptr_t FFMsg_MsgOperation_InitFriendCheckOperation(struct o_100f24b0_0 *self, uint32_t arg4, uint32_t arg5, uint32_t arg1, uint32_t arg2, uintptr_t arg3, uintptr_t *out_eax);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define FFMsg_MsgOperation_InitFriendCheckOperation(a0, a1, a2, a3, a4, a5, a6, a7) ((uint32_t)(uintptr_t)(XI_SP(a6) FFMsg_MsgOperation_InitFriendCheckOperation((struct o_100f24b0_0 *)(uintptr_t)(a0), (a1), (a2), (a3), (a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a7))))
#endif
