/* GNString__copyData_wrapper_10109ac0 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uint32_t GNString__copyData_wrapper(struct o_10109ac0_0 *self, uintptr_t *arg1, uint32_t arg2, struct o_101099d0_0 *arg3, uintptr_t in_edx, uintptr_t *out_eax, uintptr_t *out_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define GNString__copyData_wrapper(a0, a1, a2, a3, a4, a5, a6, a7) (XI_SP(a5) GNString__copyData_wrapper((struct o_10109ac0_0 *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1), (a2), (struct o_101099d0_0 *)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7)))
#endif
