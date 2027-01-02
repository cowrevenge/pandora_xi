/* EquipSetMenuSubA_OnKeyDown_step_get_set_entry_101a70a0 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void EquipSetMenuSubA_OnKeyDown_step_get_set_entry(struct o_101a70a0_0 *self, uint32_t in_edx, uint32_t in_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define EquipSetMenuSubA_OnKeyDown_step_get_set_entry(a0, a1, a2, a3, a4, a5, a6) (XI_SP(a3) EquipSetMenuSubA_OnKeyDown_step_get_set_entry((struct o_101a70a0_0 *)(uintptr_t)(a0), (a1), (a2), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6)))
#endif
