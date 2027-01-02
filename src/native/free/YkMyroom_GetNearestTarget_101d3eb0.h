/* YkMyroom_GetNearestTarget_101d3eb0 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uintptr_t YkMyroom_GetNearestTarget(struct o_101d3eb0_0 *self);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define YkMyroom_GetNearestTarget(a0) ((uint32_t)(uintptr_t)YkMyroom_GetNearestTarget((struct o_101d3eb0_0 *)(uintptr_t)(a0)))
#endif
