/* YkWndItemCtrlPlntSubB_OnInitialUpdatePrimitive_10207820 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uintptr_t YkWndItemCtrlPlntSubB_OnInitialUpdatePrimitive(uint32_t in_eax, uintptr_t *out_ecx, uintptr_t *out_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define YkWndItemCtrlPlntSubB_OnInitialUpdatePrimitive(a0, a1, a2, a3) ((uint32_t)(uintptr_t)(XI_SP(a1) YkWndItemCtrlPlntSubB_OnInitialUpdatePrimitive((a0), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3))))
#endif
