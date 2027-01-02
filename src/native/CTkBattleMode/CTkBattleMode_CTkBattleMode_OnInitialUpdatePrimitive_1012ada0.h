/* CTkBattleMode_CTkBattleMode_OnInitialUpdatePrimitive_1012ada0 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void CTkBattleMode_CTkBattleMode_OnInitialUpdatePrimitive(struct o_1012ada0_0 *param_1, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define CTkBattleMode_CTkBattleMode_OnInitialUpdatePrimitive(a0, a1, a2, a3, a4, a5) (XI_SP(a1) CTkBattleMode_CTkBattleMode_OnInitialUpdatePrimitive((struct o_1012ada0_0 *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5)))
#endif
