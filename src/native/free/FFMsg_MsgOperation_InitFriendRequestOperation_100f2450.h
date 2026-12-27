/* FFMsg_MsgOperation_InitFriendRequestOperation_100f2450 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uintptr_t FFMsg_MsgOperation_InitFriendRequestOperation(struct o_100f22a0_0 *self, uint32_t arg4, void *arg5, uint32_t arg6, uint32_t arg7, uint32_t arg1, uintptr_t arg2, uint32_t arg3);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define FFMsg_MsgOperation_InitFriendRequestOperation(a0, a1, a2, a3, a4, a5, a6, a7, a8) ((uint32_t)(uintptr_t)(XI_SP(a8) FFMsg_MsgOperation_InitFriendRequestOperation((struct o_100f22a0_0 *)(uintptr_t)(a0), (a1), (void *)(uintptr_t)(a2), (a3), (a4), (a5), (uintptr_t)(uintptr_t)(a6), (a7))))
#endif
