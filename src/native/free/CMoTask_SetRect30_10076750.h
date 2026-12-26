/* CMoTask_SetRect30_10076750 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
struct o_10076750_1 *CMoTask_SetRect30(struct o_10076750_0 *self, struct o_10076750_1 *param, struct o_10076750_1 **out_eax, uint32_t *out_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define CMoTask_SetRect30(a0, a1, a2, a3) ((uint32_t)(uintptr_t)CMoTask_SetRect30((struct o_10076750_0 *)(uintptr_t)(a0), (struct o_10076750_1 *)(uintptr_t)(a1), (struct o_10076750_1 **)(uintptr_t)(a2), (a3)))
#endif
