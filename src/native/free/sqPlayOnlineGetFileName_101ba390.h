/* sqPlayOnlineGetFileName_101ba390 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uint32_t sqPlayOnlineGetFileName(uint32_t pnx_entry, struct o_101ba390_1 *self, uintptr_t arg1, uintptr_t in_df, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, struct o_101ba390_1 *machine_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define sqPlayOnlineGetFileName(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13) (XI_SP(a8) sqPlayOnlineGetFileName(((a0) == 0x101ba3b1u ? 1u : (a0) == 0x101ba3bfu ? 2u : (a0) == 0x101ba3d8u ? 3u : (a0) == 0x101ba406u ? 4u : (a0) == 0x101ba43au ? 5u : (a0) == 0x101ba441u ? 6u : (a0) == 0x101ba448u ? 7u : 0u), (struct o_101ba390_1 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (struct o_101ba390_1 *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13)))
#endif
