/* Mat4_SetRow3_10027cd0 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uint32_t Mat4_SetRow3(struct o_10027cd0_0 *self, struct o_10027cd0_1 *src);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define Mat4_SetRow3(a0, a1) Mat4_SetRow3((struct o_10027cd0_0 *)(uintptr_t)(a0), (struct o_10027cd0_1 *)(uintptr_t)(a1))
#endif
