/* BlueMagicSetListMenuSubB_OnInitialUpdatePrimitive_101fe3c0 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uintptr_t BlueMagicSetListMenuSubB_OnInitialUpdatePrimitive(struct o_101fe3c0_0 *self, uintptr_t in_edx, uintptr_t *out_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define BlueMagicSetListMenuSubB_OnInitialUpdatePrimitive(a0, a1, a2, a3) ((uint32_t)(uintptr_t)(XI_SP(a2) BlueMagicSetListMenuSubB_OnInitialUpdatePrimitive((struct o_101fe3c0_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a3))))
#endif
