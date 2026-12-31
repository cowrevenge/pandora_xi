/* FFMsg_MsgOperation__PMsg_RemoveUnreadMessageFile_100f5740 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uintptr_t FFMsg_MsgOperation__PMsg_RemoveUnreadMessageFile(uint32_t pnx_entry, struct o_100f5740_1 *arg1, uintptr_t arg2, uintptr_t in_eax, uint32_t in_edi, uint32_t in_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define FFMsg_MsgOperation__PMsg_RemoveUnreadMessageFile(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11) ((uint32_t)(uintptr_t)(XI_SP(a6) FFMsg_MsgOperation__PMsg_RemoveUnreadMessageFile(((a0) == 0x100f574eu ? 1u : (a0) == 0x100f5763u ? 2u : (a0) == 0x100f5776u ? 3u : (a0) == 0x100f5796u ? 4u : (a0) == 0x100f57a1u ? 5u : (a0) == 0x100f57a6u ? 6u : (a0) == 0x100f57b4u ? 7u : 0u), (struct o_100f5740_1 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (a4), (a5), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11))))
#endif
