/* FFPMsg_do_do_MsgOperation_allocateMessageArea_wrapper_100f7020 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uintptr_t FFPMsg_do_do_MsgOperation_allocateMessageArea_wrapper(struct o_10065250_v108 *arg4, struct o_10065250_v108 *arg5, uint32_t arg1, void *arg2, uint32_t arg3, uintptr_t *out_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define FFPMsg_do_do_MsgOperation_allocateMessageArea_wrapper(a0, a1, a2, a3, a4, a5, a6) ((uint32_t)(uintptr_t)(XI_SP(a5) FFPMsg_do_do_MsgOperation_allocateMessageArea_wrapper((struct o_10065250_v108 *)(uintptr_t)(a0), (struct o_10065250_v108 *)(uintptr_t)(a1), (a2), (void *)(uintptr_t)(a3), (a4), (uintptr_t *)(uintptr_t)(a6))))
#endif
