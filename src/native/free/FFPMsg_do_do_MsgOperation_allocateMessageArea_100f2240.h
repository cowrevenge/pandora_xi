/* FFPMsg_do_do_MsgOperation_allocateMessageArea_100f2240 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uintptr_t FFPMsg_do_do_MsgOperation_allocateMessageArea(struct o_100f2240_0 *self, struct o_10004f10_18 *arg4, uint32_t arg5, uint32_t arg6, uint32_t arg7, uint32_t arg8, uint32_t arg1, uint32_t arg2, struct o_10004f10_18 *arg3);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define FFPMsg_do_do_MsgOperation_allocateMessageArea(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9) ((uint32_t)(uintptr_t)(XI_SP(a9) FFPMsg_do_do_MsgOperation_allocateMessageArea((struct o_100f2240_0 *)(uintptr_t)(a0), (struct o_10004f10_18 *)(uintptr_t)(a1), (a2), (a3), (a4), (a5), (a6), (a7), (struct o_10004f10_18 *)(uintptr_t)(a8))))
#endif
