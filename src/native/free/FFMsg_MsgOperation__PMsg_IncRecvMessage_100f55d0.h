/* FFMsg_MsgOperation__PMsg_IncRecvMessage_100f55d0 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uint32_t FFMsg_MsgOperation__PMsg_IncRecvMessage(struct o_100f55d0_0 *arg1, uint32_t arg2, uint32_t in_edx, uintptr_t *out_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define FFMsg_MsgOperation__PMsg_IncRecvMessage(a0, a1, a2, a3) FFMsg_MsgOperation__PMsg_IncRecvMessage((struct o_100f55d0_0 *)(uintptr_t)(a0), (a1), (a2), (uintptr_t *)(uintptr_t)(a3))
#endif
