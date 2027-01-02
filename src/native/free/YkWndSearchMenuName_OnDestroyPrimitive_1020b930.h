/* YkWndSearchMenuName_OnDestroyPrimitive_1020b930 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uintptr_t YkWndSearchMenuName_OnDestroyPrimitive(uintptr_t param_1, uint32_t in_eax, uintptr_t *out_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define YkWndSearchMenuName_OnDestroyPrimitive(a0, a1, a2, a3) ((uint32_t)(uintptr_t)(XI_SP(a2) YkWndSearchMenuName_OnDestroyPrimitive((uintptr_t)(uintptr_t)(a0), (a1), (uintptr_t *)(uintptr_t)(a3))))
#endif
