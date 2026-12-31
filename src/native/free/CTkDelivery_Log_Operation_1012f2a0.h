/* CTkDelivery_Log_Operation_1012f2a0 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uint32_t CTkDelivery_Log_Operation(uint32_t pnx_entry, uintptr_t arg1, uintptr_t in_df, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uintptr_t in_edx, uint32_t in_esi, uintptr_t machine_ebp, uint32_t machine_ebx, uint32_t machine_edi, uintptr_t machine_esi, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define CTkDelivery_Log_Operation(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19) (XI_SP(a12) CTkDelivery_Log_Operation(((a0) == 0x1012f2b1u ? 1u : (a0) == 0x1012f2bbu ? 2u : (a0) == 0x1012f2c5u ? 3u : (a0) == 0x1012f2d1u ? 4u : (a0) == 0x1012f2dau ? 5u : (a0) == 0x1012f2eau ? 6u : (a0) == 0x1012f2f2u ? 7u : (a0) == 0x1012f2fau ? 8u : (a0) == 0x1012f302u ? 9u : (a0) == 0x1012f309u ? 10u : (a0) == 0x1012f317u ? 11u : (a0) == 0x1012f367u ? 12u : (a0) == 0x1012f372u ? 13u : 0u), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (a3), (a4), (a5), (uintptr_t)(uintptr_t)(a6), (a7), (uintptr_t)(uintptr_t)(a8), (a9), (a10), (uintptr_t)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15), (uintptr_t *)(uintptr_t)(a16), (uintptr_t *)(uintptr_t)(a17), (uintptr_t *)(uintptr_t)(a18), (uintptr_t *)(uintptr_t)(a19)))
#endif
