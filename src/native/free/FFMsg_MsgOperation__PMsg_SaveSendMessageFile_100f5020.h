/* FFMsg_MsgOperation__PMsg_SaveSendMessageFile_100f5020 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uintptr_t FFMsg_MsgOperation__PMsg_SaveSendMessageFile(uint32_t pnx_entry, struct o_100f5020_1 *arg1, uint32_t arg2, uintptr_t in_eax, uint32_t in_edi, uint32_t in_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define FFMsg_MsgOperation__PMsg_SaveSendMessageFile(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11) ((uint32_t)(uintptr_t)(XI_SP(a6) FFMsg_MsgOperation__PMsg_SaveSendMessageFile(((a0) == 0x100f502eu ? 1u : (a0) == 0x100f5041u ? 2u : (a0) == 0x100f5044u ? 3u : (a0) == 0x100f5052u ? 4u : 0u), (struct o_100f5020_1 *)(uintptr_t)(a1), (a2), (uintptr_t)(uintptr_t)(a3), (a4), (a5), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11))))
#endif
