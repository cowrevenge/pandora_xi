/* system_message_decode_and_put_100a1860 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uintptr_t system_message_decode_and_put(uint32_t pnx_entry, uintptr_t arg1, uintptr_t in_df, uintptr_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_esi, uintptr_t machine_edi, struct o_10001520_v178 *machine_esi, uintptr_t *out_eax, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define system_message_decode_and_put(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15) ((uint32_t)(uintptr_t)(XI_SP(a9) system_message_decode_and_put(((a0) == 0x100a187du ? 1u : (a0) == 0x100a1897u ? 2u : (a0) == 0x100a18a7u ? 3u : (a0) == 0x100a18f1u ? 4u : (a0) == 0x100a1902u ? 5u : (a0) == 0x100a191eu ? 6u : (a0) == 0x100a1925u ? 7u : (a0) == 0x100a1928u ? 8u : (a0) == 0x100a1955u ? 9u : (a0) == 0x100a195cu ? 10u : (a0) == 0x100a195fu ? 11u : (a0) == 0x100a1980u ? 12u : (a0) == 0x100a199au ? 13u : 0u), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (struct o_10001520_v178 *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15))))
#endif
