/* FFMsgSubN_state_step_file_read_finish_100f6b40 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uint32_t FFMsgSubN_state_step_file_read_finish(uint32_t pnx_entry, struct o_100f6b40_1 *arg1, uint32_t arg2, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t machine_ebx, uintptr_t *out_eax, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define FFMsgSubN_state_step_file_read_finish(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14) (XI_SP(a8) FFMsgSubN_state_step_file_read_finish(((a0) == 0x100f6b50u ? 1u : (a0) == 0x100f6b57u ? 2u : (a0) == 0x100f6b60u ? 3u : (a0) == 0x100f6b69u ? 4u : (a0) == 0x100f6b89u ? 5u : (a0) == 0x100f6b92u ? 6u : (a0) == 0x100f6b9bu ? 7u : (a0) == 0x100f6baeu ? 8u : (a0) == 0x100f6bb7u ? 9u : (a0) == 0x100f6bc0u ? 10u : (a0) == 0x100f6bd3u ? 11u : (a0) == 0x100f6bdfu ? 12u : (a0) == 0x100f6be8u ? 13u : 0u), (struct o_100f6b40_1 *)(uintptr_t)(a1), (a2), (a3), (a4), (a5), (a6), (a7), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14)))
#endif
