/* YkWndBazarMessage_OnInitialUpdatePrimitive_101dd2b0 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uint32_t YkWndBazarMessage_OnInitialUpdatePrimitive(struct o_101dd2b0_0 *self, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define YkWndBazarMessage_OnInitialUpdatePrimitive(a0, a1, a2, a3, a4) (XI_SP(a1) YkWndBazarMessage_OnInitialUpdatePrimitive((struct o_101dd2b0_0 *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4)))
#endif
