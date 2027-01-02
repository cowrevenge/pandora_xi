/* ElemOffset_GetOffsetVec_10047b80 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uintptr_t ElemOffset_GetOffsetVec(uint32_t pnx_entry, struct o_1001e0a0_13 *self, struct o_10001520_v178 *in_eax, uintptr_t in_edx, uintptr_t *out_eax, uintptr_t *out_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define ElemOffset_GetOffsetVec(a0, a1, a2, a3, a4, a5, a6) ((uint32_t)(uintptr_t)ElemOffset_GetOffsetVec(((a0) == 0x10047b87u ? 1u : (a0) == 0x10047b8bu ? 2u : (a0) == 0x10047b95u ? 3u : (a0) == 0x10047b9fu ? 4u : 0u), (struct o_1001e0a0_13 *)(uintptr_t)(a1), (struct o_10001520_v178 *)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6)))
#endif
