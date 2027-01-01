/* menu_scmlev_OnKeyDown_inner_step_1020dec0 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uint32_t menu_scmlev_OnKeyDown_inner_step(struct o_1020db80_0 *self, uint32_t arg1, uintptr_t in_edx, uint32_t in_eax);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define menu_scmlev_OnKeyDown_inner_step(a0, a1, a2, a3) menu_scmlev_OnKeyDown_inner_step((struct o_1020db80_0 *)(uintptr_t)(a0), (a1), (uintptr_t)(uintptr_t)(a2), (a3))
#endif
