/* XiSkeletonActor_get_member_ptr_for_SetAttack_wrapper_1002c640 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uintptr_t XiSkeletonActor_get_member_ptr_for_SetAttack_wrapper(struct o_1001a660_8 *arg0, struct o_10001520_v178 *arg1, uintptr_t arg2, uint32_t edx, uint32_t arg_0xc, uintptr_t *out_eax, uintptr_t *out_ecx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define XiSkeletonActor_get_member_ptr_for_SetAttack_wrapper(a0, a1, a2, a3, a4, a5, a6, a7) ((uint32_t)(uintptr_t)(XI_SP(a4) XiSkeletonActor_get_member_ptr_for_SetAttack_wrapper((struct o_1001a660_8 *)(uintptr_t)(a0), (struct o_10001520_v178 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (a3), (a5), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7))))
#endif
