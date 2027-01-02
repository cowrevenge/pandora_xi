/* MacroBookOptionsMenu_wraps_ClearWords_101a7280 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void MacroBookOptionsMenu_wraps_ClearWords(struct o_101a7280_0 *param_1, struct o_101a7280_1 *param_2, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define MacroBookOptionsMenu_wraps_ClearWords(a0, a1, a2, a3, a4) MacroBookOptionsMenu_wraps_ClearWords((struct o_101a7280_0 *)(uintptr_t)(a0), (struct o_101a7280_1 *)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4))
#endif
