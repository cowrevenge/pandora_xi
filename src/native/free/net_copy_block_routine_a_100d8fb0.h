/* net_copy_block_routine_a_100d8fb0 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uint32_t net_copy_block_routine_a(uint32_t pnx_entry, void *self, struct o_100d8fb0_2 *arg1, struct o_10001e70_v183 *arg2, uint32_t in_df, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t machine_ebx, uint32_t machine_edi, uint32_t machine_esi, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define net_copy_block_routine_a(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19, a20) (XI_SP(a13) net_copy_block_routine_a(((a0) == 0x100d8fc6u ? 1u : (a0) == 0x100d8fd5u ? 2u : (a0) == 0x100d8fddu ? 3u : (a0) == 0x100d8fe5u ? 4u : (a0) == 0x100d902au ? 5u : (a0) == 0x100d9033u ? 6u : (a0) == 0x100d9038u ? 7u : (a0) == 0x100d9053u ? 8u : (a0) == 0x100d9056u ? 9u : (a0) == 0x100d9063u ? 10u : 0u), (void *)(uintptr_t)(a1), (struct o_100d8fb0_2 *)(uintptr_t)(a2), (struct o_10001e70_v183 *)(uintptr_t)(a3), (a4), (a5), (a6), (a7), (a8), (a9), (a10), (a11), (a12), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15), (uintptr_t *)(uintptr_t)(a16), (uintptr_t *)(uintptr_t)(a17), (uintptr_t *)(uintptr_t)(a18), (uintptr_t *)(uintptr_t)(a19), (uintptr_t *)(uintptr_t)(a20)))
#endif
