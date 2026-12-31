/* SqVtx_ClearEntries_102a9f10 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void SqVtx_ClearEntries(void *self, uint32_t eax, uint32_t ecx, uint32_t edi, uint32_t edx, uintptr_t esi, uint32_t in_edi, struct o_102a9f10_7 *in_esi, uintptr_t *out_edi, uintptr_t *out_esi);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define SqVtx_ClearEntries(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10) (XI_SP(a8) SqVtx_ClearEntries((void *)(uintptr_t)(a0), (a1), (a2), (a3), (a4), (uintptr_t)(uintptr_t)(a5), (a6), (struct o_102a9f10_7 *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10)))
#endif
