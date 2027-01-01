/* send_copy_block_switch_routine_100ec190 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uint32_t send_copy_block_switch_routine(uint32_t pnx_entry, struct o_100ec190_1 *arg3, uint32_t in_df, uintptr_t in_eax, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, struct o_100ec190_7 *machine_edi, uint32_t machine_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define send_copy_block_switch_routine(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14) (XI_SP(a9) send_copy_block_switch_routine(((a0) == 0x100ec1a0u ? 1u : (a0) == 0x100ec1b3u ? 2u : (a0) == 0x100ec1bau ? 3u : (a0) == 0x100ec1ebu ? 4u : (a0) == 0x100ec20au ? 5u : (a0) == 0x100ec228u ? 6u : (a0) == 0x100ec26cu ? 7u : (a0) == 0x100ec27cu ? 8u : (a0) == 0x100ec27fu ? 9u : 0u), (struct o_100ec190_1 *)(uintptr_t)(a1), (a2), (uintptr_t)(uintptr_t)(a3), (a4), (a5), (a6), (struct o_100ec190_7 *)(uintptr_t)(a7), (a8), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14)))
#endif
