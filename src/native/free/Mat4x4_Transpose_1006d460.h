/* Mat4x4_Transpose_1006d460 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uint32_t Mat4x4_Transpose(struct o_1006d460_0 *arg1, struct o_1006d460_1 *arg2, uint32_t *out_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define Mat4x4_Transpose(a0, a1, a2) Mat4x4_Transpose((struct o_1006d460_0 *)(uintptr_t)(a0), (struct o_1006d460_1 *)(uintptr_t)(a1), (a2))
#endif
