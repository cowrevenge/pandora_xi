/* FFMsg_MsgOperation_InitFriendRequestOperation_100f2450 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uintptr_t FFMsg_MsgOperation_InitFriendRequestOperation(struct o_100f2240_0 *self, struct o_10004f10_18 *arg4, struct o_10004f10_18 *arg5, uint32_t arg6, uint32_t arg7, uint32_t arg1, uint32_t arg2, struct o_10002760_0 *arg3);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define FFMsg_MsgOperation_InitFriendRequestOperation(a0, a1, a2, a3, a4, a5, a6, a7, a8) ((uint32_t)(uintptr_t)(XI_SP(a8) FFMsg_MsgOperation_InitFriendRequestOperation((struct o_100f2240_0 *)(uintptr_t)(a0), (struct o_10004f10_18 *)(uintptr_t)(a1), (struct o_10004f10_18 *)(uintptr_t)(a2), (a3), (a4), (a5), (a6), (struct o_10002760_0 *)(uintptr_t)(a7))))
#endif
