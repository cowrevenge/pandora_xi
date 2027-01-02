/* XiLiftActor_XiLiftActor_compose_lift_matrix_100c3c20 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uint32_t XiLiftActor_XiLiftActor_compose_lift_matrix(struct o_100c3c20_0 *self, uintptr_t arg1, uintptr_t arg2, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uintptr_t *out_eax, uintptr_t *out_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define XiLiftActor_XiLiftActor_compose_lift_matrix(a0, a1, a2, a3, a4, a5, a6, a7, a8) (XI_SP(a6) XiLiftActor_XiLiftActor_compose_lift_matrix((struct o_100c3c20_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (a3), (a4), (a5), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8)))
#endif
