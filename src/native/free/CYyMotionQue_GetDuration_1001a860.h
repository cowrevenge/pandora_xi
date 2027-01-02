/* CYyMotionQue_GetDuration_1001a860 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void CYyMotionQue_GetDuration(struct o_1001a860_0 *param_1, struct o_10005a40_v6732 *param_2);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define CYyMotionQue_GetDuration(a0, a1) CYyMotionQue_GetDuration((struct o_1001a860_0 *)(uintptr_t)(a0), (struct o_10005a40_v6732 *)(uintptr_t)(a1))
#endif
