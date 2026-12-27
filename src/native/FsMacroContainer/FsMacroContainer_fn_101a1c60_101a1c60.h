/* FsMacroContainer_fn_101a1c60_101a1c60 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void FsMacroContainer_fn_101a1c60(struct o_101a1c60_0 *param_1, uint32_t param_2, uintptr_t *out_eax, uintptr_t *out_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define FsMacroContainer_fn_101a1c60(a0, a1, a2, a3) FsMacroContainer_fn_101a1c60((struct o_101a1c60_0 *)(uintptr_t)(a0), (a1), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3))
#endif
