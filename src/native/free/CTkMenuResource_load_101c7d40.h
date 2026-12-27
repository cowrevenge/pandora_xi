/* CTkMenuResource_load_101c7d40 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void CTkMenuResource_load(uint32_t pnx_entry, struct o_101c7d40_1 *self, uintptr_t in_df, uintptr_t in_edi, uintptr_t in_esi, uintptr_t machine_edi, struct o_101c7d40_1 *machine_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define CTkMenuResource_load(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12) (XI_SP(a7) CTkMenuResource_load(((a0) == 0x101c7d5cu ? 1u : (a0) == 0x101c7d6eu ? 2u : (a0) == 0x101c7d91u ? 3u : (a0) == 0x101c7da3u ? 4u : (a0) == 0x101c7dacu ? 5u : (a0) == 0x101c7dbfu ? 6u : 0u), (struct o_101c7d40_1 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (struct o_101c7d40_1 *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12)))
#endif
