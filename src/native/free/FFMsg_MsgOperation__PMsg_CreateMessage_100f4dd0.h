/* FFMsg_MsgOperation__PMsg_CreateMessage_100f4dd0 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uint32_t FFMsg_MsgOperation__PMsg_CreateMessage(uint32_t pnx_entry, struct o_100f4dd0_1 *arg1, uint32_t arg2, uintptr_t in_edx, uint32_t in_esi, uint32_t machine_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define FFMsg_MsgOperation__PMsg_CreateMessage(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10) (XI_SP(a6) FFMsg_MsgOperation__PMsg_CreateMessage(((a0) == 0x100f4de0u ? 1u : (a0) == 0x100f4de7u ? 2u : (a0) == 0x100f4dedu ? 3u : (a0) == 0x100f4df6u ? 4u : (a0) == 0x100f4e05u ? 5u : (a0) == 0x100f4e11u ? 6u : (a0) == 0x100f4e15u ? 7u : (a0) == 0x100f4e21u ? 8u : (a0) == 0x100f4e24u ? 9u : (a0) == 0x100f4e37u ? 10u : (a0) == 0x100f4e53u ? 11u : (a0) == 0x100f4e7eu ? 12u : (a0) == 0x100f4e8bu ? 13u : (a0) == 0x100f4e94u ? 14u : 0u), (struct o_100f4dd0_1 *)(uintptr_t)(a1), (a2), (uintptr_t)(uintptr_t)(a3), (a4), (a5), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10)))
#endif
