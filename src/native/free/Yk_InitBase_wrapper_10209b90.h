/* Yk_InitBase_wrapper_10209b90 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void Yk_InitBase_wrapper(struct o_10209b90_0 *param_1, uintptr_t *out_eax, uintptr_t *out_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define Yk_InitBase_wrapper(a0, a1, a2, a3) Yk_InitBase_wrapper((struct o_10209b90_0 *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3))
#endif
