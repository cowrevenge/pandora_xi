/* CEnumPins_Reset_10261fc0 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uint32_t CEnumPins_Reset(uint32_t pnx_entry, struct o_10261fc0_1 *arg1, uint32_t in_esi, uintptr_t *out_eax, uintptr_t *out_edx, uintptr_t *out_esi);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define CEnumPins_Reset(a0, a1, a2, a3, a4, a5, a6) (XI_SP(a3) CEnumPins_Reset(((a0) == 0x10261fcdu ? 1u : (a0) == 0x10261fd8u ? 2u : (a0) == 0x10261feau ? 3u : 0u), (struct o_10261fc0_1 *)(uintptr_t)(a1), (a2), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6)))
#endif
