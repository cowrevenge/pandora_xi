/* CTkTarget_OnDestroyPrimitive_10150910 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void CTkTarget_OnDestroyPrimitive(struct o_10150910_0 *param_1);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define CTkTarget_OnDestroyPrimitive(a0) CTkTarget_OnDestroyPrimitive((struct o_10150910_0 *)(uintptr_t)(a0))
#endif
