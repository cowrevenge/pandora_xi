/* YkWndSearchMenuJob_OnInitialUpdatePrimitive_1020d650 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uintptr_t YkWndSearchMenuJob_OnInitialUpdatePrimitive(struct o_1012e6d0_v172 *self, uint32_t saved_esi, uintptr_t *out_esi);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define YkWndSearchMenuJob_OnInitialUpdatePrimitive(a0, a1, a2, a3) ((uint32_t)(uintptr_t)(XI_SP(a2) YkWndSearchMenuJob_OnInitialUpdatePrimitive((struct o_1012e6d0_v172 *)(uintptr_t)(a0), (a1), (uintptr_t *)(uintptr_t)(a3))))
#endif
