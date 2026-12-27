/* CEnumPins_Skip_10261f80 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uint32_t CEnumPins_Skip(uint32_t pnx_entry, struct o_10261f80_1 *arg1, uint32_t arg2, uint32_t in_edx, uint32_t in_esi, uintptr_t *out_eax, uintptr_t *out_edx, uintptr_t *out_esi);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define CEnumPins_Skip(a0, a1, a2, a3, a4, a5, a6, a7, a8) (XI_SP(a5) CEnumPins_Skip(((a0) == 0x10261f92u ? 1u : (a0) == 0x10261f9bu ? 2u : (a0) == 0x10261fabu ? 3u : (a0) == 0x10261fb4u ? 4u : 0u), (struct o_10261f80_1 *)(uintptr_t)(a1), (a2), (a3), (a4), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8)))
#endif
