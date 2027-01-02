/* XiActor_get_model_if_skeleton_1008a750 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void XiActor_get_model_if_skeleton(struct o_1008a750_0 *self, uintptr_t arg1, uintptr_t in_edx, uintptr_t *out_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define XiActor_get_model_if_skeleton(a0, a1, a2, a3, a4) (XI_SP(a3) XiActor_get_model_if_skeleton((struct o_1008a750_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a4)))
#endif
