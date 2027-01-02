/* CreatePosPassThru_10260ce0 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uintptr_t CreatePosPassThru(uint32_t pnx_entry, struct o_10260ce0_1 *arg4, struct o_100a2dd0_v187 **arg1, uintptr_t arg2, uintptr_t arg3, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t machine_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define CreatePosPassThru(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14) ((uint32_t)(uintptr_t)(XI_SP(a9) CreatePosPassThru(((a0) == 0x10260d0cu ? 1u : (a0) == 0x10260d25u ? 2u : (a0) == 0x10260d36u ? 3u : (a0) == 0x10260d5eu ? 4u : (a0) == 0x10260d6bu ? 5u : (a0) == 0x10260d6fu ? 6u : 0u), (struct o_10260ce0_1 *)(uintptr_t)(a1), (struct o_100a2dd0_v187 **)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (a5), (a6), (a7), (a8), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14))))
#endif
