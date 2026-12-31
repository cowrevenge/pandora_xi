/* CreateAudioMediaType_1026a750 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uint32_t CreateAudioMediaType(uint32_t pnx_entry, struct o_1026a750_1 *arg1, uintptr_t arg2, uint32_t arg3, uint32_t in_df, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_esi, uint32_t machine_ebp, uint32_t machine_edi, uint32_t machine_esi, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define CreateAudioMediaType(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19) (XI_SP(a12) CreateAudioMediaType(((a0) == 0x1026a78eu ? 1u : (a0) == 0x1026a7acu ? 2u : (a0) == 0x1026a7dcu ? 3u : (a0) == 0x1026a81fu ? 4u : (a0) == 0x1026a825u ? 5u : (a0) == 0x1026a82eu ? 6u : (a0) == 0x1026a83au ? 7u : (a0) == 0x1026a84bu ? 8u : (a0) == 0x1026a859u ? 9u : (a0) == 0x1026a85fu ? 10u : (a0) == 0x1026a887u ? 11u : (a0) == 0x1026a89au ? 12u : 0u), (struct o_1026a750_1 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (a3), (a4), (a5), (a6), (a7), (a8), (a9), (a10), (a11), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15), (uintptr_t *)(uintptr_t)(a16), (uintptr_t *)(uintptr_t)(a17), (uintptr_t *)(uintptr_t)(a18), (uintptr_t *)(uintptr_t)(a19)))
#endif
