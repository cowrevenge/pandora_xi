/* XiSkeletonActor_set_weapon_visible_1002c730 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uintptr_t XiSkeletonActor_set_weapon_visible(uintptr_t edx, uintptr_t in_ecx, uint32_t arg_0x4, uint32_t arg_0x8, uintptr_t arg_0xc, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define XiSkeletonActor_set_weapon_visible(a0, a1, a2, a3, a4, a5, a6, a7, a8) ((uint32_t)(uintptr_t)XiSkeletonActor_set_weapon_visible((uintptr_t)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (a3), (a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8)))
#endif
