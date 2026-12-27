/* FsMacroContainer_FsMacroContainer_call_helper_101a1fb0 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void FsMacroContainer_FsMacroContainer_call_helper(uint32_t param_1, uint32_t param_2, uintptr_t *out_eax, uintptr_t *out_edi, uintptr_t *out_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define FsMacroContainer_FsMacroContainer_call_helper(a0, a1, a2, a3, a4, a5) (XI_SP(a2) FsMacroContainer_FsMacroContainer_call_helper((a0), (a1), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5)))
#endif
