/* CTkTitle_SetMessageNoUpper_10150cd0 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void CTkTitle_SetMessageNoUpper(struct o_10150cd0_0 *self, uintptr_t ecx, struct o_10135920_v18 *arg_0x4, uintptr_t arg_0x8);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define CTkTitle_SetMessageNoUpper(a0, a1, a2, a3, a4) (XI_SP(a2) CTkTitle_SetMessageNoUpper((struct o_10150cd0_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (struct o_10135920_v18 *)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4)))
#endif
