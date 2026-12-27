/* CEnumMediaTypes_Reset_10262450 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uint32_t CEnumMediaTypes_Reset(uint32_t pnx_entry, struct o_10262450_1 *arg1, uint32_t in_edx, uint32_t in_esi, uintptr_t *out_eax, uintptr_t *out_edx, uintptr_t *out_esi);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define CEnumMediaTypes_Reset(a0, a1, a2, a3, a4, a5, a6, a7) (XI_SP(a4) CEnumMediaTypes_Reset(((a0) == 0x10262464u ? 1u : 0u), (struct o_10262450_1 *)(uintptr_t)(a1), (a2), (a3), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7)))
#endif
