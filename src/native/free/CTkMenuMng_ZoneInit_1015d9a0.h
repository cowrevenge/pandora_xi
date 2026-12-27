/* CTkMenuMng_ZoneInit_1015d9a0 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void CTkMenuMng_ZoneInit(struct o_1015d9a0_0 *param_1, uintptr_t *out_eax);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define CTkMenuMng_ZoneInit(a0, a1) CTkMenuMng_ZoneInit((struct o_1015d9a0_0 *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1))
#endif
