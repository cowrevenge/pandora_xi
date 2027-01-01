/* menu_windowps_OnKeyDown_step_TestBit64_inner_step_10193a40 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void menu_windowps_OnKeyDown_step_TestBit64_inner_step(uintptr_t param_1, uint32_t *param_2, uint32_t param_3, uintptr_t *out_ecx, uintptr_t *out_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define menu_windowps_OnKeyDown_step_TestBit64_inner_step(a0, a1, a2, a3, a4) menu_windowps_OnKeyDown_step_TestBit64_inner_step((uintptr_t)(uintptr_t)(a0), (uint32_t *)(uintptr_t)(a1), (a2), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4))
#endif
