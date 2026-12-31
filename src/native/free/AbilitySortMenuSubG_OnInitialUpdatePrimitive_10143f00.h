/* AbilitySortMenuSubG_OnInitialUpdatePrimitive_10143f00 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uintptr_t AbilitySortMenuSubG_OnInitialUpdatePrimitive(struct o_10028cd0_v278 *self, uintptr_t in_edx, uintptr_t *out_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define AbilitySortMenuSubG_OnInitialUpdatePrimitive(a0, a1, a2, a3) ((uint32_t)(uintptr_t)(XI_SP(a2) AbilitySortMenuSubG_OnInitialUpdatePrimitive((struct o_10028cd0_v278 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a3))))
#endif
