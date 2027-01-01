/* YkWndCombineResult_OnInitialUpdatePrimitive_101e1770 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uintptr_t YkWndCombineResult_OnInitialUpdatePrimitive(struct o_101e1770_0 *self, uint32_t in_ebx, uint32_t in_edx, uintptr_t *out_ebx, uintptr_t *out_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define YkWndCombineResult_OnInitialUpdatePrimitive(a0, a1, a2, a3, a4, a5) ((uint32_t)(uintptr_t)(XI_SP(a3) YkWndCombineResult_OnInitialUpdatePrimitive((struct o_101e1770_0 *)(uintptr_t)(a0), (a1), (a2), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5))))
#endif
