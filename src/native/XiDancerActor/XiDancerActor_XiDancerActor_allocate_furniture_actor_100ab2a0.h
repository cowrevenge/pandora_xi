/* XiDancerActor_XiDancerActor_allocate_furniture_actor_100ab2a0 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
struct o_100ab2a0_r *XiDancerActor_XiDancerActor_allocate_furniture_actor(uint32_t pnx_entry, uint32_t arg4, struct o_10054f80_0 *arg1, struct o_10054f80_0 *arg2, struct o_10014390_v650 *arg3, uintptr_t in_edx, uintptr_t in_esi, uintptr_t machine_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define XiDancerActor_XiDancerActor_allocate_furniture_actor(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12) ((uint32_t)(uintptr_t)(XI_SP(a8) XiDancerActor_XiDancerActor_allocate_furniture_actor(((a0) == 0x100ab2c6u ? 1u : (a0) == 0x100ab2e3u ? 2u : 0u), (a1), (struct o_10054f80_0 *)(uintptr_t)(a2), (struct o_10054f80_0 *)(uintptr_t)(a3), (struct o_10014390_v650 *)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12))))
#endif
