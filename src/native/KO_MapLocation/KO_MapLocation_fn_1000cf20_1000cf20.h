/* KO_MapLocation_fn_1000cf20_1000cf20 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void KO_MapLocation_fn_1000cf20(uint32_t pnx_entry, struct o_1000cf20_1 *self, uintptr_t in_edx, uintptr_t in_esi, struct o_1000cf20_1 *machine_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define KO_MapLocation_fn_1000cf20(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9) (XI_SP(a5) KO_MapLocation_fn_1000cf20(((a0) == 0x1000cf43u ? 1u : (a0) == 0x1000cf46u ? 2u : (a0) == 0x1000cf51u ? 3u : (a0) == 0x1000cf5du ? 4u : 0u), (struct o_1000cf20_1 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (struct o_1000cf20_1 *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9)))
#endif
