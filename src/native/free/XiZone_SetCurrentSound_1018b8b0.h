/* XiZone_SetCurrentSound_1018b8b0 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void XiZone_SetCurrentSound(uintptr_t param_1, struct o_10023290_v27 *param_2, uintptr_t *out_eax, uintptr_t *out_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define XiZone_SetCurrentSound(a0, a1, a2, a3, a4) (XI_SP(a2) XiZone_SetCurrentSound((uintptr_t)(uintptr_t)(a0), (struct o_10023290_v27 *)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4)))
#endif
