/* FFMsg_MsgOperation__PMsg_GetMyHandle_100f4aa0 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uint32_t FFMsg_MsgOperation__PMsg_GetMyHandle(uint32_t pnx_entry, uintptr_t self, struct o_100f4aa0_2 *arg1, uint32_t arg2, uint32_t in_edx, uint32_t in_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define FFMsg_MsgOperation__PMsg_GetMyHandle(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10) (XI_SP(a6) FFMsg_MsgOperation__PMsg_GetMyHandle(((a0) == 0x100f4ab1u ? 1u : (a0) == 0x100f4ab8u ? 2u : (a0) == 0x100f4abfu ? 3u : (a0) == 0x100f4ac9u ? 4u : (a0) == 0x100f4ae4u ? 5u : (a0) == 0x100f4af1u ? 6u : (a0) == 0x100f4b03u ? 7u : (a0) == 0x100f4b0bu ? 8u : (a0) == 0x100f4b28u ? 9u : (a0) == 0x100f4b32u ? 10u : 0u), (uintptr_t)(uintptr_t)(a1), (struct o_100f4aa0_2 *)(uintptr_t)(a2), (a3), (a4), (a5), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10)))
#endif
