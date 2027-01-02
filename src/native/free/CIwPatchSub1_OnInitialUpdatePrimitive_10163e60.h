/* CIwPatchSub1_OnInitialUpdatePrimitive_10163e60 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uint32_t CIwPatchSub1_OnInitialUpdatePrimitive(struct o_10163e60_0 *param_1, uint32_t in_eax);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define CIwPatchSub1_OnInitialUpdatePrimitive(a0, a1) CIwPatchSub1_OnInitialUpdatePrimitive((struct o_10163e60_0 *)(uintptr_t)(a0), (a1))
#endif
