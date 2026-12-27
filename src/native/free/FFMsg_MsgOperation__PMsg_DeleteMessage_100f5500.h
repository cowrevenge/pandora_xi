/* FFMsg_MsgOperation__PMsg_DeleteMessage_100f5500 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void FFMsg_MsgOperation__PMsg_DeleteMessage(struct o_100f5500_0 *param_1, uint32_t param_2, void *in_ecx, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define FFMsg_MsgOperation__PMsg_DeleteMessage(a0, a1, a2, a3, a4, a5) FFMsg_MsgOperation__PMsg_DeleteMessage((struct o_100f5500_0 *)(uintptr_t)(a0), (a1), (void *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5))
#endif
