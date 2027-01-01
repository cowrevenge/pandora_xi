/* CMoResource_FindInScope_10072430 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uintptr_t CMoResource_FindInScope(struct o_10037ef0_v12 *param_1, struct o_10072430_1 *param_2, uintptr_t param_3, uintptr_t param_4);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define CMoResource_FindInScope(a0, a1, a2, a3) ((uint32_t)(uintptr_t)CMoResource_FindInScope((struct o_10037ef0_v12 *)(uintptr_t)(a0), (struct o_10072430_1 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3)))
#endif
