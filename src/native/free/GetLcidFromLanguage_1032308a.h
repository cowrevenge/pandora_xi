/* GetLcidFromLanguage_1032308a - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void GetLcidFromLanguage(uint32_t pnx_entry, uintptr_t in_eax, uintptr_t in_edx, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define GetLcidFromLanguage(a0, a1, a2, a3, a4, a5, a6) (XI_SP(a3) GetLcidFromLanguage(((a0) == 0x10323095u ? 1u : (a0) == 0x103230a5u ? 2u : (a0) == 0x103230b1u ? 3u : (a0) == 0x103230bcu ? 4u : (a0) == 0x103230c2u ? 5u : (a0) == 0x103230cfu ? 6u : (a0) == 0x103230d8u ? 7u : (a0) == 0x103230dfu ? 8u : 0u), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6)))
#endif
