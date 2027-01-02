/* XiEvent_CodeCastMagicScheduler2_100b4550 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void XiEvent_CodeCastMagicScheduler2(uint32_t pnx_entry, struct o_100afee0_0 *self, uintptr_t in_eax, uintptr_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_esi, uintptr_t machine_ebx, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define XiEvent_CodeCastMagicScheduler2(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11) (XI_SP(a8) XiEvent_CodeCastMagicScheduler2(((a0) == 0x100b456bu ? 1u : (a0) == 0x100b456eu ? 2u : (a0) == 0x100b4571u ? 3u : (a0) == 0x100b457bu ? 4u : (a0) == 0x100b4585u ? 5u : (a0) == 0x100b458eu ? 6u : 0u), (struct o_100afee0_0 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11)))
#endif
