/* FsMacroContainer_FsMacroContainer_setName_101a1c00 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uintptr_t FsMacroContainer_FsMacroContainer_setName(struct o_101a1b90_0 *self, uintptr_t arg1, struct o_1012d7f0_v6 *arg2, uintptr_t *out_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define FsMacroContainer_FsMacroContainer_setName(a0, a1, a2, a3, a4) ((uint32_t)(uintptr_t)FsMacroContainer_FsMacroContainer_setName((struct o_101a1b90_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (struct o_1012d7f0_v6 *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a4)))
#endif
