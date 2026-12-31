/* CYySoundElem_IsFinished_10036770 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uint32_t CYySoundElem_IsFinished(uint32_t pnx_entry, struct o_10036770_1 *self, uint32_t in_edx, uint32_t in_esi, struct o_10036770_1 *machine_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define CYySoundElem_IsFinished(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9) (XI_SP(a5) CYySoundElem_IsFinished(((a0) == 0x1003677du ? 1u : (a0) == 0x10036783u ? 2u : (a0) == 0x10036787u ? 3u : (a0) == 0x1003678bu ? 4u : (a0) == 0x1003678du ? 5u : (a0) == 0x10036798u ? 6u : (a0) == 0x1003679cu ? 7u : (a0) == 0x100367a6u ? 8u : (a0) == 0x100367acu ? 9u : (a0) == 0x100367b6u ? 10u : (a0) == 0x100367bau ? 11u : 0u), (struct o_10036770_1 *)(uintptr_t)(a1), (a2), (a3), (struct o_10036770_1 *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9)))
#endif
