/* KzObject_GetPos_10027cf0 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uintptr_t KzObject_GetPos(struct o_10027cf0_0 *self, struct o_10026eb0_1 *src);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define KzObject_GetPos(a0, a1) ((uint32_t)(uintptr_t)KzObject_GetPos((struct o_10027cf0_0 *)(uintptr_t)(a0), (struct o_10026eb0_1 *)(uintptr_t)(a1)))
#endif
