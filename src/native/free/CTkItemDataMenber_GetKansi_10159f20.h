/* CTkItemDataMenber_GetKansi_10159f20 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void CTkItemDataMenber_GetKansi(uint32_t pnx_entry, uintptr_t arg1, uintptr_t *arg2, uintptr_t in_cf, uintptr_t in_ebx, uint32_t in_zf, uintptr_t machine_ebx, uintptr_t *out_eax, uintptr_t *out_ebx, uintptr_t *out_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define CTkItemDataMenber_GetKansi(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10) (XI_SP(a7) CTkItemDataMenber_GetKansi(((a0) == 0x10159f28u ? 1u : (a0) == 0x10159f3au ? 2u : (a0) == 0x10159f3fu ? 3u : (a0) == 0x10159f44u ? 4u : (a0) == 0x10159f4bu ? 5u : (a0) == 0x10159f4eu ? 6u : (a0) == 0x10159f50u ? 7u : (a0) == 0x10159f57u ? 8u : (a0) == 0x10159f67u ? 9u : (a0) == 0x10159f77u ? 10u : (a0) == 0x10159f86u ? 11u : (a0) == 0x10159f95u ? 12u : 0u), (uintptr_t)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10)))
#endif
