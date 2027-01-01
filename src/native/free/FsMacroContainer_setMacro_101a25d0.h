/* FsMacroContainer_setMacro_101a25d0 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void FsMacroContainer_setMacro(struct o_101a25d0_0 *param_1, struct o_1012d7f0_v6 *param_2, struct o_101a25d0_2 *param_3, uint32_t in_eax, uintptr_t *out_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define FsMacroContainer_setMacro(a0, a1, a2, a3, a4) FsMacroContainer_setMacro((struct o_101a25d0_0 *)(uintptr_t)(a0), (struct o_1012d7f0_v6 *)(uintptr_t)(a1), (struct o_101a25d0_2 *)(uintptr_t)(a2), (a3), (uintptr_t *)(uintptr_t)(a4))
#endif
