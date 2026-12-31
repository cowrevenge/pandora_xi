/* FsMacroController__checkAndRunMacro_101a3500 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uint32_t FsMacroController__checkAndRunMacro(struct o_101a3500_0 *self, uintptr_t arg1, uint32_t arg2, uintptr_t in_edx, uintptr_t *out_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define FsMacroController__checkAndRunMacro(a0, a1, a2, a3, a4, a5) (XI_SP(a4) FsMacroController__checkAndRunMacro((struct o_101a3500_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a5)))
#endif
