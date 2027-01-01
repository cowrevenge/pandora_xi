/* SynthFavoriteToggleMenu_OnInitialUpdatePrimitive_101e28d0 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uintptr_t SynthFavoriteToggleMenu_OnInitialUpdatePrimitive(struct o_1012e6d0_v172 *self, uint32_t in_eax, uintptr_t in_edx, uintptr_t *out_eax, uintptr_t *out_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define SynthFavoriteToggleMenu_OnInitialUpdatePrimitive(a0, a1, a2, a3, a4, a5) ((uint32_t)(uintptr_t)(XI_SP(a3) SynthFavoriteToggleMenu_OnInitialUpdatePrimitive((struct o_1012e6d0_v172 *)(uintptr_t)(a0), (a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5))))
#endif
