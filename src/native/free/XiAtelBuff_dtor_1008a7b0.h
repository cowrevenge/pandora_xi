/* XiAtelBuff_dtor_1008a7b0 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void XiAtelBuff_dtor(struct o_1008a7b0_0 *self, uintptr_t ecx, uintptr_t esi, uintptr_t saved_esi, uintptr_t arg_0x4, uintptr_t *out_esi);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define XiAtelBuff_dtor(a0, a1, a2, a3, a4, a5, a6) XiAtelBuff_dtor((struct o_1008a7b0_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6))
#endif
