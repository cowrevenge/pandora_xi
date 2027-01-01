/* FFMsg_MsgOperation__PMsg_SaveRecvMessageCheck_100f53c0 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uint32_t FFMsg_MsgOperation__PMsg_SaveRecvMessageCheck(uint32_t pnx_entry, struct o_100f53c0_1 *arg1, uint32_t arg2, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define FFMsg_MsgOperation__PMsg_SaveRecvMessageCheck(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11) (XI_SP(a6) FFMsg_MsgOperation__PMsg_SaveRecvMessageCheck(((a0) == 0x100f53ceu ? 1u : (a0) == 0x100f53e3u ? 2u : (a0) == 0x100f53f6u ? 3u : (a0) == 0x100f53f9u ? 4u : (a0) == 0x100f5405u ? 5u : (a0) == 0x100f540au ? 6u : (a0) == 0x100f5414u ? 7u : (a0) == 0x100f542bu ? 8u : (a0) == 0x100f5436u ? 9u : (a0) == 0x100f543eu ? 10u : 0u), (struct o_100f53c0_1 *)(uintptr_t)(a1), (a2), (a3), (a4), (a5), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11)))
#endif
