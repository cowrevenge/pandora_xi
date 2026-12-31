/* CTkDbAccount_CTkDbAccount_dtor_1012d4d0 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void CTkDbAccount_CTkDbAccount_dtor(uint32_t pnx_entry, struct x_CTkDbAccount *self, uint32_t in_eax, uint32_t in_edi, uint32_t in_edx, uintptr_t in_esi, struct x_CTkDbAccount *machine_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define CTkDbAccount_CTkDbAccount_dtor(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12) (XI_SP(a7) CTkDbAccount_CTkDbAccount_dtor(((a0) == 0x1012d4e6u ? 1u : (a0) == 0x1012d4f3u ? 2u : (a0) == 0x1012d4fdu ? 3u : (a0) == 0x1012d50au ? 4u : (a0) == 0x1012d514u ? 5u : (a0) == 0x1012d521u ? 6u : (a0) == 0x1012d52bu ? 7u : (a0) == 0x1012d538u ? 8u : 0u), (struct x_CTkDbAccount *)(uintptr_t)(a1), (a2), (a3), (a4), (uintptr_t)(uintptr_t)(a5), (struct x_CTkDbAccount *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12)))
#endif
