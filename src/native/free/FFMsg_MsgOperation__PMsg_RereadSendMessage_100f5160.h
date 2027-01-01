/* FFMsg_MsgOperation__PMsg_RereadSendMessage_100f5160 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uint32_t FFMsg_MsgOperation__PMsg_RereadSendMessage(uint32_t pnx_entry, struct o_100f5160_1 *arg1, uint32_t arg2, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t in_sf, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define FFMsg_MsgOperation__PMsg_RereadSendMessage(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12) (XI_SP(a7) FFMsg_MsgOperation__PMsg_RereadSendMessage(((a0) == 0x100f516eu ? 1u : (a0) == 0x100f5183u ? 2u : (a0) == 0x100f5196u ? 3u : (a0) == 0x100f5199u ? 4u : (a0) == 0x100f51a5u ? 5u : 0u), (struct o_100f5160_1 *)(uintptr_t)(a1), (a2), (a3), (a4), (a5), (a6), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12)))
#endif
