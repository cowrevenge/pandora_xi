/* menu_quest00_OnDrawCalc_inner_step_102302b0 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void menu_quest00_OnDrawCalc_inner_step(struct o_102302b0_0 *self, struct o_102302b0_1 *in_esi, uintptr_t *out_eax);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define menu_quest00_OnDrawCalc_inner_step(a0, a1, a2, a3) menu_quest00_OnDrawCalc_inner_step((struct o_102302b0_0 *)(uintptr_t)(a0), (struct o_102302b0_1 *)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a3))
#endif
