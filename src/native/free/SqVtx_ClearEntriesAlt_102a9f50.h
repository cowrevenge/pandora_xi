/* SqVtx_ClearEntriesAlt_102a9f50 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void SqVtx_ClearEntriesAlt(struct o_102a9f50_0 *self, uint32_t edi, uint32_t entry_ebp, uint32_t entry_ebx, uint32_t entry_edi, uint32_t entry_esi, uint32_t esi, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_edi, uintptr_t *out_esi);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define SqVtx_ClearEntriesAlt(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11) (XI_SP(a7) SqVtx_ClearEntriesAlt((struct o_102a9f50_0 *)(uintptr_t)(a0), (a1), (a2), (a3), (a4), (a5), (a6), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11)))
#endif
