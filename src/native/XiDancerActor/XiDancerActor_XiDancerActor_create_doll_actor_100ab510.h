/* XiDancerActor_XiDancerActor_create_doll_actor_100ab510 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void XiDancerActor_XiDancerActor_create_doll_actor(struct o_100ab0f0_2 *param_1, struct o_100ab0f0_2 *param_2, struct o_10014390_v650 *param_3, uint32_t param_4, uint32_t param_5, uint32_t param_6, uintptr_t in_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define XiDancerActor_XiDancerActor_create_doll_actor(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10) (XI_SP(a7) XiDancerActor_XiDancerActor_create_doll_actor((struct o_100ab0f0_2 *)(uintptr_t)(a0), (struct o_100ab0f0_2 *)(uintptr_t)(a1), (struct o_10014390_v650 *)(uintptr_t)(a2), (a3), (a4), (a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10)))
#endif
