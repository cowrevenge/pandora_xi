/* CTkEquip_CTkEquip_MakeListWorld_10130d30 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uint32_t CTkEquip_CTkEquip_MakeListWorld(struct o_10130d30_0 *self, struct o_1005e2a0_0 *arg1, struct o_10130d30_2 *arg2, uintptr_t in_ebp, uintptr_t in_ebx, struct o_100964a0_v10 *in_edi, uint32_t in_edx, struct o_10130d30_7 *in_esi, uintptr_t *out_ecx, uintptr_t *out_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define CTkEquip_CTkEquip_MakeListWorld(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10) CTkEquip_CTkEquip_MakeListWorld((struct o_10130d30_0 *)(uintptr_t)(a0), (struct o_1005e2a0_0 *)(uintptr_t)(a1), (struct o_10130d30_2 *)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (struct o_100964a0_v10 *)(uintptr_t)(a5), (a6), (struct o_10130d30_7 *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10))
#endif
