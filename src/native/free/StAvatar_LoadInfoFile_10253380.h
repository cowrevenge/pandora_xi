/* StAvatar_LoadInfoFile_10253380 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void StAvatar_LoadInfoFile(uint32_t pnx_entry, uint32_t arg1, uint32_t in_df, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, struct o_10001520_v178 *machine_edi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define StAvatar_LoadInfoFile(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12) (XI_SP(a7) StAvatar_LoadInfoFile(((a0) == 0x10253391u ? 1u : (a0) == 0x102533aau ? 2u : (a0) == 0x102533b2u ? 3u : (a0) == 0x102533c8u ? 4u : (a0) == 0x102533dcu ? 5u : (a0) == 0x102533eau ? 6u : (a0) == 0x102533f1u ? 7u : (a0) == 0x102533f8u ? 8u : (a0) == 0x1025341bu ? 9u : (a0) == 0x10253434u ? 10u : (a0) == 0x10253442u ? 11u : (a0) == 0x10253456u ? 12u : (a0) == 0x1025346fu ? 13u : 0u), (a1), (a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (struct o_10001520_v178 *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12)))
#endif
