/* CAMMsgEvent_WaitMsg_10265bc0 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uint32_t CAMMsgEvent_WaitMsg(uint32_t pnx_entry, void *self, uint32_t arg1, uintptr_t in_eax, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t machine_ebp, void *machine_ebx, uint32_t machine_esi, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define CAMMsgEvent_WaitMsg(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19) (XI_SP(a12) CAMMsgEvent_WaitMsg(((a0) == 0x10265bdcu ? 1u : (a0) == 0x10265be2u ? 2u : (a0) == 0x10265be6u ? 3u : (a0) == 0x10265becu ? 4u : (a0) == 0x10265bf6u ? 5u : (a0) == 0x10265bfbu ? 6u : (a0) == 0x10265c0eu ? 7u : (a0) == 0x10265c13u ? 8u : (a0) == 0x10265c19u ? 9u : (a0) == 0x10265c21u ? 10u : (a0) == 0x10265c25u ? 11u : (a0) == 0x10265c2bu ? 12u : 0u), (void *)(uintptr_t)(a1), (a2), (uintptr_t)(uintptr_t)(a3), (a4), (a5), (a6), (a7), (a8), (a9), (void *)(uintptr_t)(a10), (a11), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15), (uintptr_t *)(uintptr_t)(a16), (uintptr_t *)(uintptr_t)(a17), (uintptr_t *)(uintptr_t)(a18), (uintptr_t *)(uintptr_t)(a19)))
#endif
