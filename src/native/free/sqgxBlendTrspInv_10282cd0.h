/* sqgxBlendTrspInv_10282cd0 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uintptr_t sqgxBlendTrspInv(uint32_t pnx_entry, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define sqgxBlendTrspInv(a0, a1, a2, a3, a4) ((uint32_t)(uintptr_t)(XI_SP(a1) sqgxBlendTrspInv(((a0) == 0x10282ce4u ? 1u : (a0) == 0x10282d2bu ? 2u : 0u), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4))))
#endif
