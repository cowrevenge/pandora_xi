/* Sky_DrawDome_inner_step_1003e2a0 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void Sky_DrawDome_inner_step(struct o_1003e2a0_0 *self, struct o_1003e2a0_1 *src);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define Sky_DrawDome_inner_step(a0, a1) Sky_DrawDome_inner_step((struct o_1003e2a0_0 *)(uintptr_t)(a0), (struct o_1003e2a0_1 *)(uintptr_t)(a1))
#endif
