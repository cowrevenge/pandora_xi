/* YkWndCombine_Close_101e0e10 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uint32_t YkWndCombine_Close(struct o_101e0e10_0 *self, uint32_t ch, uint32_t eax, uint32_t edx, uintptr_t *out_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define YkWndCombine_Close(a0, a1, a2, a3, a4) YkWndCombine_Close((struct o_101e0e10_0 *)(uintptr_t)(a0), (a1), (a2), (a3), (uintptr_t *)(uintptr_t)(a4))
#endif
