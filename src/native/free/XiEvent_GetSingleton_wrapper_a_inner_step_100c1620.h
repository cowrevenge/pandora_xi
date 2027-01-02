/* XiEvent_GetSingleton_wrapper_a_inner_step_100c1620 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void XiEvent_GetSingleton_wrapper_a_inner_step(uintptr_t self, uint32_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uint32_t in_esi, uintptr_t arg_0x4);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define XiEvent_GetSingleton_wrapper_a_inner_step(a0, a1, a2, a3, a4, a5, a6) (XI_SP(a5) XiEvent_GetSingleton_wrapper_a_inner_step((uintptr_t)(uintptr_t)(a0), (a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (a4), (uintptr_t)(uintptr_t)(a6)))
#endif
