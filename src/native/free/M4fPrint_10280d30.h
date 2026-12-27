/* M4fPrint_10280d30 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void M4fPrint(uint32_t pnx_entry, void *self, struct o_10028170_0 *arg1, uintptr_t arg3, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define M4fPrint(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12) (XI_SP(a7) M4fPrint(((a0) == 0x10280d3cu ? 1u : (a0) == 0x10280d67u ? 2u : (a0) == 0x10280d6du ? 3u : (a0) == 0x10280d95u ? 4u : (a0) == 0x10280d9bu ? 5u : (a0) == 0x10280dc3u ? 6u : (a0) == 0x10280dc9u ? 7u : (a0) == 0x10280df1u ? 8u : 0u), (void *)(uintptr_t)(a1), (struct o_10028170_0 *)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12)))
#endif
