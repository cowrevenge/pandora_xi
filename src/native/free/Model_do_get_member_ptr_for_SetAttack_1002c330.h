/* Model_do_get_member_ptr_for_SetAttack_1002c330 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uintptr_t Model_do_get_member_ptr_for_SetAttack(void *self, struct o_1002a380_v3 **arg1, uint32_t in_edx, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define Model_do_get_member_ptr_for_SetAttack(a0, a1, a2, a3, a4, a5, a6) ((uint32_t)(uintptr_t)(XI_SP(a3) Model_do_get_member_ptr_for_SetAttack((void *)(uintptr_t)(a0), (struct o_1002a380_v3 **)(uintptr_t)(a1), (a2), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6))))
#endif
