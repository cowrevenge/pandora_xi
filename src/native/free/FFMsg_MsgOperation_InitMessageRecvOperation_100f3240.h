/* FFMsg_MsgOperation_InitMessageRecvOperation_100f3240 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uint32_t FFMsg_MsgOperation_InitMessageRecvOperation(uint32_t pnx_entry, struct o_100f3240_1 *self, uintptr_t arg1, uint32_t in_edi, uintptr_t in_edx, uintptr_t in_esi, struct o_100f3240_1 *machine_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi, uintptr_t in_fs_base);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define FFMsg_MsgOperation_InitMessageRecvOperation(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13) (XI_SP(a7) FFMsg_MsgOperation_InitMessageRecvOperation(((a0) == 0x100f324eu ? 1u : (a0) == 0x100f3261u ? 2u : (a0) == 0x100f3281u ? 3u : (a0) == 0x100f329eu ? 4u : 0u), (struct o_100f3240_1 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (struct o_100f3240_1 *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12), (uintptr_t)(uintptr_t)(a13)))
#endif
