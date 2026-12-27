/* KaMenuBuff_LBoxOnDrawCalc_call_helper_helper_10227120 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void KaMenuBuff_LBoxOnDrawCalc_call_helper_helper(uint32_t param_1, uintptr_t *out_eax, uintptr_t *out_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define KaMenuBuff_LBoxOnDrawCalc_call_helper_helper(a0, a1, a2) KaMenuBuff_LBoxOnDrawCalc_call_helper_helper((a0), (uintptr_t *)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2))
#endif
