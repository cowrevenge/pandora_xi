/* CIwHnYesNo_OnDrawPrimitive_1023f560 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uint32_t CIwHnYesNo_OnDrawPrimitive(struct o_1023f560_0 *self, uint32_t in_df, uint32_t in_ebp, uint32_t in_edi, uint32_t in_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define CIwHnYesNo_OnDrawPrimitive(a0, a1, a2, a3, a4, a5, a6, a7, a8) (XI_SP(a5) CIwHnYesNo_OnDrawPrimitive((struct o_1023f560_0 *)(uintptr_t)(a0), (a1), (a2), (a3), (a4), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8)))
#endif
