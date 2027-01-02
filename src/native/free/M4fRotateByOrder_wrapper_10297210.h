/* M4fRotateByOrder_wrapper_10297210 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void M4fRotateByOrder_wrapper(uint32_t arg4, uintptr_t arg5, uint32_t arg6, uintptr_t arg7, uintptr_t arg8, uintptr_t arg1, uint32_t arg2, uintptr_t arg3, uintptr_t *out_ecx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define M4fRotateByOrder_wrapper(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9) (XI_SP(a8) M4fRotateByOrder_wrapper((a0), (uintptr_t)(uintptr_t)(a1), (a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a9)))
#endif
