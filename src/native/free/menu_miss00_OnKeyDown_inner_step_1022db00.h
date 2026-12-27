/* menu_miss00_OnKeyDown_inner_step_1022db00 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void menu_miss00_OnKeyDown_inner_step(uint32_t param_1, uintptr_t *out_eax);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define menu_miss00_OnKeyDown_inner_step(a0, a1) menu_miss00_OnKeyDown_inner_step((a0), (uintptr_t *)(uintptr_t)(a1))
#endif
