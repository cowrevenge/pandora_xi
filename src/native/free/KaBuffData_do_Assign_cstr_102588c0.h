/* KaBuffData_do_Assign_cstr_102588c0 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void KaBuffData_do_Assign_cstr(struct o_102588c0_0 *self, uintptr_t arg1, struct o_1007b1c0_v283 *arg2, uint32_t arg3, uintptr_t in_edx, uintptr_t *out_ecx, uintptr_t *out_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define KaBuffData_do_Assign_cstr(a0, a1, a2, a3, a4, a5, a6, a7) (XI_SP(a5) KaBuffData_do_Assign_cstr((struct o_102588c0_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (struct o_1007b1c0_v283 *)(uintptr_t)(a2), (a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7)))
#endif
