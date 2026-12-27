/* CBaseOutputPin_Inactive_10263260 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uintptr_t CBaseOutputPin_Inactive(uint32_t pnx_entry, struct o_10263260_1 *self, uintptr_t *out_eax, uintptr_t *out_ecx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define CBaseOutputPin_Inactive(a0, a1, a2, a3, a4) ((uint32_t)(uintptr_t)(XI_SP(a2) CBaseOutputPin_Inactive(((a0) == 0x1026326eu ? 1u : (a0) == 0x10263274u ? 2u : 0u), (struct o_10263260_1 *)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4))))
#endif
