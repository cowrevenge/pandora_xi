/* sqMemPrintTotals_10275470 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uintptr_t sqMemPrintTotals(uint32_t pnx_entry, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_esi, uint32_t machine_ebp, uint32_t machine_ebx, uint32_t machine_edi, uint32_t machine_esi, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define sqMemPrintTotals(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16) ((uint32_t)(uintptr_t)(XI_SP(a9) sqMemPrintTotals(((a0) == 0x1027549bu ? 1u : (a0) == 0x102754a4u ? 2u : (a0) == 0x102754abu ? 3u : (a0) == 0x102754bbu ? 4u : (a0) == 0x102754c0u ? 5u : (a0) == 0x102754c6u ? 6u : (a0) == 0x102754cfu ? 7u : (a0) == 0x102754d8u ? 8u : (a0) == 0x102754e8u ? 9u : (a0) == 0x102754f4u ? 10u : (a0) == 0x10275506u ? 11u : (a0) == 0x10275510u ? 12u : (a0) == 0x10275520u ? 13u : 0u), (a1), (a2), (a3), (a4), (a5), (a6), (a7), (a8), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15), (uintptr_t *)(uintptr_t)(a16))))
#endif
