/* CTkPostSubB_OnActive_1014db10 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uintptr_t CTkPostSubB_OnActive(struct o_1014db10_0 *self, uint32_t arg1);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define CTkPostSubB_OnActive(a0, a1) ((uint32_t)(uintptr_t)CTkPostSubB_OnActive((struct o_1014db10_0 *)(uintptr_t)(a0), (a1)))
#endif
