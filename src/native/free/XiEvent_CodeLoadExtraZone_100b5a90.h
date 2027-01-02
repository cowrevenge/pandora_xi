/* XiEvent_CodeLoadExtraZone_100b5a90 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void XiEvent_CodeLoadExtraZone(uint32_t pnx_entry, struct o_100b0380_0 *self, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, struct o_100b0380_0 *machine_edi, struct o_100b5a90_7 *machine_esi, uintptr_t *out_eax, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define XiEvent_CodeLoadExtraZone(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14) (XI_SP(a8) XiEvent_CodeLoadExtraZone(((a0) == 0x100b5a9du ? 1u : (a0) == 0x100b5aa9u ? 2u : (a0) == 0x100b5ac2u ? 3u : (a0) == 0x100b5ad5u ? 4u : (a0) == 0x100b5ae2u ? 5u : (a0) == 0x100b5b00u ? 6u : (a0) == 0x100b5b1bu ? 7u : (a0) == 0x100b5b21u ? 8u : (a0) == 0x100b5b27u ? 9u : (a0) == 0x100b5b2cu ? 10u : (a0) == 0x100b5b37u ? 11u : 0u), (struct o_100b0380_0 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (struct o_100b0380_0 *)(uintptr_t)(a6), (struct o_100b5a90_7 *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14)))
#endif
