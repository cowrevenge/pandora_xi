/* XiDancerActor_XiDancerActor_create_doll_actor_100ab510 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void XiDancerActor_XiDancerActor_create_doll_actor(uint32_t param_1, uint32_t param_2, uint32_t param_3, uint32_t param_4, uintptr_t param_5, uint32_t param_6, uint32_t in_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uint32_t *out_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define XiDancerActor_XiDancerActor_create_doll_actor(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10) XiDancerActor_XiDancerActor_create_doll_actor((a0), (a1), (a2), (a3), (uintptr_t)(uintptr_t)(a4), (a5), (a6), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9), (a10))
#endif
