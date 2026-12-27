/* CBaseRenderer_ResetEndOfStreamTimer_1025f590 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void CBaseRenderer_ResetEndOfStreamTimer(uint32_t pnx_entry, struct o_1025f590_1 *self, uintptr_t in_eax, uint32_t in_esi, uintptr_t *out_ecx, uintptr_t *out_esi);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define CBaseRenderer_ResetEndOfStreamTimer(a0, a1, a2, a3, a4, a5, a6) (XI_SP(a4) CBaseRenderer_ResetEndOfStreamTimer(((a0) == 0x1025f59du ? 1u : (a0) == 0x1025f5aeu ? 2u : 0u), (struct o_1025f590_1 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (a3), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6)))
#endif
