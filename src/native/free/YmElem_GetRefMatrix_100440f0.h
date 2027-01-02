/* YmElem_GetRefMatrix_100440f0 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uintptr_t YmElem_GetRefMatrix(uint32_t pnx_entry, struct o_100440f0_1 *self, struct o_100440f0_2 *in_eax, uintptr_t in_esi, uintptr_t machine_esi, uintptr_t *out_ecx, uintptr_t *out_esi);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define YmElem_GetRefMatrix(a0, a1, a2, a3, a4, a5, a6, a7) ((uint32_t)(uintptr_t)(XI_SP(a5) YmElem_GetRefMatrix(((a0) == 0x10044102u ? 1u : (a0) == 0x10044106u ? 2u : 0u), (struct o_100440f0_1 *)(uintptr_t)(a1), (struct o_100440f0_2 *)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7))))
#endif
