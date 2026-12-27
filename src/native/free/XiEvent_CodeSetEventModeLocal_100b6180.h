/* XiEvent_CodeSetEventModeLocal_100b6180 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void XiEvent_CodeSetEventModeLocal(struct o_100b04c0_0 *self, uintptr_t esi, uintptr_t saved_esi, uintptr_t *out_eax, uintptr_t *out_esi);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define XiEvent_CodeSetEventModeLocal(a0, a1, a2, a3, a4, a5) (XI_SP(a3) XiEvent_CodeSetEventModeLocal((struct o_100b04c0_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5)))
#endif
