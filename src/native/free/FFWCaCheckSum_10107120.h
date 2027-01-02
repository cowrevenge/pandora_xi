/* FFWCaCheckSum_10107120 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uintptr_t FFWCaCheckSum(uint32_t pnx_entry, uint32_t arg1, uint32_t arg2, uintptr_t arg3, uintptr_t in_eax, uintptr_t in_ecx, uintptr_t in_edx, uintptr_t in_esi, uintptr_t *out_edi, uintptr_t *out_esi);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define FFWCaCheckSum(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10) ((uint32_t)(uintptr_t)FFWCaCheckSum(((a0) == 0x1010712bu ? 1u : (a0) == 0x1010713eu ? 2u : (a0) == 0x10107143u ? 3u : (a0) == 0x1010714bu ? 4u : (a0) == 0x1010714fu ? 5u : (a0) == 0x10107155u ? 6u : (a0) == 0x10107157u ? 7u : (a0) == 0x10107161u ? 8u : (a0) == 0x1010716au ? 9u : (a0) == 0x1010717cu ? 10u : (a0) == 0x10107185u ? 11u : (a0) == 0x10107188u ? 12u : (a0) == 0x1010718bu ? 13u : (a0) == 0x1010718fu ? 14u : (a0) == 0x10107193u ? 15u : (a0) == 0x10107195u ? 16u : 0u), (a1), (a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10)))
#endif
