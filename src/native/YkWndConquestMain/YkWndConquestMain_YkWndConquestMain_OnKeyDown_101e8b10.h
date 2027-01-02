/* YkWndConquestMain_YkWndConquestMain_OnKeyDown_101e8b10 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void YkWndConquestMain_YkWndConquestMain_OnKeyDown(struct o_101e8b10_0 *param_1, uint32_t param_2, uintptr_t *out_eax, uintptr_t *out_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define YkWndConquestMain_YkWndConquestMain_OnKeyDown(a0, a1, a2, a3, a4) (XI_SP(a2) YkWndConquestMain_YkWndConquestMain_OnKeyDown((struct o_101e8b10_0 *)(uintptr_t)(a0), (a1), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4)))
#endif
