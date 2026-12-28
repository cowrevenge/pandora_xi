/* CTkItemCtrl_CTkItemCtrl_OnInitialUpdatePrimitive_1013a4f0 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uintptr_t CTkItemCtrl_CTkItemCtrl_OnInitialUpdatePrimitive(struct o_1013a4f0_0 *self, uint32_t edx_after, uintptr_t *out_eax, uintptr_t *out_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define CTkItemCtrl_CTkItemCtrl_OnInitialUpdatePrimitive(a0, a1, a2, a3, a4) ((uint32_t)(uintptr_t)(XI_SP(a2) CTkItemCtrl_CTkItemCtrl_OnInitialUpdatePrimitive((struct o_1013a4f0_0 *)(uintptr_t)(a0), (a1), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4))))
#endif
