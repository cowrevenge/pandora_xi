/* CYyMotionQue_GetResource_1001a850 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void CYyMotionQue_GetResource(struct o_1001a850_0 *param_1, struct o_10005a40_v6732 *param_2, uintptr_t *out_eax);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define CYyMotionQue_GetResource(a0, a1, a2) CYyMotionQue_GetResource((struct o_1001a850_0 *)(uintptr_t)(a0), (struct o_10005a40_v6732 *)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2))
#endif
