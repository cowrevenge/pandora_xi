/* NpcChoiceListMenu_begin_1014df50 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void NpcChoiceListMenu_begin(struct o_1014df50_0 *param_1, struct o_100a3f10_v110 *param_2, uintptr_t in_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define NpcChoiceListMenu_begin(a0, a1, a2, a3, a4, a5, a6, a7) (XI_SP(a3) NpcChoiceListMenu_begin((struct o_1014df50_0 *)(uintptr_t)(a0), (struct o_100a3f10_v110 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7)))
#endif
