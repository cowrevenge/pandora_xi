/* CYyMotionQue_SetResource_1001a880 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void CYyMotionQue_SetResource(struct o_1001a850_0 *param_1, uintptr_t param_2);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define CYyMotionQue_SetResource(a0, a1) CYyMotionQue_SetResource((struct o_1001a850_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1))
#endif
