/* YkWndBazarMenu_OnInitialUpdatePrimitive_101dcf80 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void YkWndBazarMenu_OnInitialUpdatePrimitive(struct o_1012e6d0_v172 *param_1, uint32_t in_eax, uintptr_t *out_ecx, uintptr_t *out_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define YkWndBazarMenu_OnInitialUpdatePrimitive(a0, a1, a2, a3, a4) (XI_SP(a2) YkWndBazarMenu_OnInitialUpdatePrimitive((struct o_1012e6d0_v172 *)(uintptr_t)(a0), (a1), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4)))
#endif
