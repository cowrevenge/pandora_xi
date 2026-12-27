/* FFMsg_MsgOperation_InitMessageScanSendMsgOperation_wrapper_wrapper_100f7520 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uintptr_t FFMsg_MsgOperation_InitMessageScanSendMsgOperation_wrapper_wrapper(uint32_t arg1, uintptr_t arg2, uintptr_t *out_eax, uintptr_t *out_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define FFMsg_MsgOperation_InitMessageScanSendMsgOperation_wrapper_wrapper(a0, a1, a2, a3, a4) ((uint32_t)(uintptr_t)(XI_SP(a2) FFMsg_MsgOperation_InitMessageScanSendMsgOperation_wrapper_wrapper((a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4))))
#endif
