/* XiAtelBuff_fn_10092760_10092760 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uint32_t XiAtelBuff_fn_10092760(void *self, struct o_10092760_1 *in_edi, uintptr_t in_esi, uintptr_t saved_edi, uintptr_t saved_esi, uintptr_t *out_eax, uintptr_t *out_edi, uintptr_t *out_esi);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define XiAtelBuff_fn_10092760(a0, a1, a2, a3, a4, a5, a6, a7, a8) (XI_SP(a5) XiAtelBuff_fn_10092760((void *)(uintptr_t)(a0), (struct o_10092760_1 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8)))
#endif
