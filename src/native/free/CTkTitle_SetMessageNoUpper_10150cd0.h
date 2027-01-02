/* CTkTitle_SetMessageNoUpper_10150cd0 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uintptr_t CTkTitle_SetMessageNoUpper(struct o_10150cd0_0 *self, uintptr_t ecx, struct o_100a3f10_v110 *arg_0x4, uintptr_t arg_0x8, uintptr_t in_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define CTkTitle_SetMessageNoUpper(a0, a1, a2, a3, a4, a5) ((uint32_t)(uintptr_t)(XI_SP(a2) CTkTitle_SetMessageNoUpper((struct o_10150cd0_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (struct o_100a3f10_v110 *)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5))))
#endif
