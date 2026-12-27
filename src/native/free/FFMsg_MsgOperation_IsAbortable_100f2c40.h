/* FFMsg_MsgOperation_IsAbortable_100f2c40 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uintptr_t FFMsg_MsgOperation_IsAbortable(struct o_100f2c40_0 *self, uintptr_t in_eax, uintptr_t *out_eax);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define FFMsg_MsgOperation_IsAbortable(a0, a1, a2, a3) ((uint32_t)(uintptr_t)(XI_SP(a2) FFMsg_MsgOperation_IsAbortable((struct o_100f2c40_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a3))))
#endif
