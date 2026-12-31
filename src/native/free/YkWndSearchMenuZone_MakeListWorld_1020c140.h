/* YkWndSearchMenuZone_MakeListWorld_1020c140 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uint32_t YkWndSearchMenuZone_MakeListWorld(struct o_101d11c0_v876 *self, struct o_1014a700_v29 *arg1, struct o_1020c140_2 *arg2, uintptr_t in_ebp, uint32_t in_ebx, uintptr_t in_esi, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define YkWndSearchMenuZone_MakeListWorld(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9) (XI_SP(a6) YkWndSearchMenuZone_MakeListWorld((struct o_101d11c0_v876 *)(uintptr_t)(a0), (struct o_1014a700_v29 *)(uintptr_t)(a1), (struct o_1020c140_2 *)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9)))
#endif
