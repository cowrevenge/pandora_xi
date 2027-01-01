/* CTkMenuMng_CTkMenuMng_call_helper_for_OnCalc_1015f9e0 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void CTkMenuMng_CTkMenuMng_call_helper_for_OnCalc(uint32_t param_1, uintptr_t param_2, uintptr_t *out_eax, uintptr_t *out_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define CTkMenuMng_CTkMenuMng_call_helper_for_OnCalc(a0, a1, a2, a3) CTkMenuMng_CTkMenuMng_call_helper_for_OnCalc((a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3))
#endif
