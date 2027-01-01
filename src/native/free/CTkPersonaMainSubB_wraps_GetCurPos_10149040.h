/* CTkPersonaMainSubB_wraps_GetCurPos_10149040 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uint32_t CTkPersonaMainSubB_wraps_GetCurPos(struct o_10149040_0 *param_1, uintptr_t param_2, uintptr_t *out_ecx, uintptr_t *out_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define CTkPersonaMainSubB_wraps_GetCurPos(a0, a1, a2, a3) CTkPersonaMainSubB_wraps_GetCurPos((struct o_10149040_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3))
#endif
