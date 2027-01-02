/* CTkChat_OnDestroyPrimitive_1012ce30 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uintptr_t CTkChat_OnDestroyPrimitive(uintptr_t *out_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define CTkChat_OnDestroyPrimitive(a0, a1) ((uint32_t)(uintptr_t)(XI_SP(a0) CTkChat_OnDestroyPrimitive((uintptr_t *)(uintptr_t)(a1))))
#endif
