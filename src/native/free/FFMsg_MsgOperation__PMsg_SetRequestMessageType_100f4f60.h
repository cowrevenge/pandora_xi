/* FFMsg_MsgOperation__PMsg_SetRequestMessageType_100f4f60 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uint32_t FFMsg_MsgOperation__PMsg_SetRequestMessageType(void *self, struct o_100f4f60_1 *arg1, uint32_t arg2, uint32_t in_eax, uintptr_t in_edx, uintptr_t *out_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define FFMsg_MsgOperation__PMsg_SetRequestMessageType(a0, a1, a2, a3, a4, a5, a6) (XI_SP(a5) FFMsg_MsgOperation__PMsg_SetRequestMessageType((void *)(uintptr_t)(a0), (struct o_100f4f60_1 *)(uintptr_t)(a1), (a2), (a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a6)))
#endif
