/* FFMsg_MsgOperation_Clear_100f2a70 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void FFMsg_MsgOperation_Clear(uint32_t pnx_entry, struct o_100f2a70_1 *self, uintptr_t in_ebx, uintptr_t in_edx, uintptr_t in_esi, struct o_100f2a70_1 *machine_esi, uintptr_t *out_eax, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define FFMsg_MsgOperation_Clear(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11) (XI_SP(a6) FFMsg_MsgOperation_Clear(((a0) == 0x100f2a80u ? 1u : (a0) == 0x100f2a90u ? 2u : (a0) == 0x100f2a9eu ? 3u : (a0) == 0x100f2aa8u ? 4u : (a0) == 0x100f2ab8u ? 5u : (a0) == 0x100f2ac2u ? 6u : (a0) == 0x100f2ad3u ? 7u : (a0) == 0x100f2addu ? 8u : (a0) == 0x100f2aeeu ? 9u : (a0) == 0x100f2b1eu ? 10u : (a0) == 0x100f2b39u ? 11u : (a0) == 0x100f2b43u ? 12u : (a0) == 0x100f2b5eu ? 13u : 0u), (struct o_100f2a70_1 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (struct o_100f2a70_1 *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11)))
#endif
