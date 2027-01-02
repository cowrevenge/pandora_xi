/* CTkPost_OnDestroyPrimitive_1014c870 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uint32_t CTkPost_OnDestroyPrimitive(struct o_1014c870_0 *param_1);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define CTkPost_OnDestroyPrimitive(a0) CTkPost_OnDestroyPrimitive((struct o_1014c870_0 *)(uintptr_t)(a0))
#endif
