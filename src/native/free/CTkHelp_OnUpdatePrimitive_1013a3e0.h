/* CTkHelp_OnUpdatePrimitive_1013a3e0 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uint32_t CTkHelp_OnUpdatePrimitive(struct o_1013a3e0_0 *self, uint32_t in_edx, uintptr_t in_esi, uintptr_t *out_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define CTkHelp_OnUpdatePrimitive(a0, a1, a2, a3, a4) (XI_SP(a3) CTkHelp_OnUpdatePrimitive((struct o_1013a3e0_0 *)(uintptr_t)(a0), (a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a4)))
#endif
