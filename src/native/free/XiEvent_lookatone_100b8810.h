/* XiEvent_lookatone_100b8810 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void XiEvent_lookatone(struct x_CTkMyRoom2 *self, uintptr_t arg1, uintptr_t arg2, uintptr_t arg3, uintptr_t in_esi);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define XiEvent_lookatone(a0, a1, a2, a3, a4, a5) (XI_SP(a5) XiEvent_lookatone((struct x_CTkMyRoom2 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4)))
#endif
