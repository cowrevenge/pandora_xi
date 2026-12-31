/* CTkMenuMng_SetMenuPhase_1015ec20 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uint32_t CTkMenuMng_SetMenuPhase(struct o_1015ec20_0 *self, uint32_t arg1, uint32_t arg2);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define CTkMenuMng_SetMenuPhase(a0, a1, a2, a3) CTkMenuMng_SetMenuPhase((struct o_1015ec20_0 *)(uintptr_t)(a0), (a1), (a2))
#endif
