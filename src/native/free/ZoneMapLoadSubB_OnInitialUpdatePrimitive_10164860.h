/* ZoneMapLoadSubB_OnInitialUpdatePrimitive_10164860 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void ZoneMapLoadSubB_OnInitialUpdatePrimitive(struct o_10164860_0 *param_1);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define ZoneMapLoadSubB_OnInitialUpdatePrimitive(a0) ZoneMapLoadSubB_OnInitialUpdatePrimitive((struct o_10164860_0 *)(uintptr_t)(a0))
#endif
