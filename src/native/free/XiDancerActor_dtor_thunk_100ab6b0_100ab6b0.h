/* XiDancerActor_dtor_thunk_100ab6b0_100ab6b0 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void XiDancerActor_dtor_thunk_100ab6b0(struct o_100ab270_0 *param_1, uint32_t in_eax, uintptr_t *out_ecx, uintptr_t *out_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define XiDancerActor_dtor_thunk_100ab6b0(a0, a1, a2, a3, a4) (XI_SP(a2) XiDancerActor_dtor_thunk_100ab6b0((struct o_100ab270_0 *)(uintptr_t)(a0), (a1), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4)))
#endif
