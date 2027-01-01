/* KaMenuAbilitySelSubA_OnKeyDown_step_GetTargetActor_10225c10 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void KaMenuAbilitySelSubA_OnKeyDown_step_GetTargetActor(uintptr_t in_eax, uintptr_t in_edx, uintptr_t *out_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define KaMenuAbilitySelSubA_OnKeyDown_step_GetTargetActor(a0, a1, a2, a3) (XI_SP(a2) KaMenuAbilitySelSubA_OnKeyDown_step_GetTargetActor((uintptr_t)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a3)))
#endif
