/* YmTask_fn_100a2810_100a2810 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void YmTask_fn_100a2810(struct o_100a27f0_0 *self, uintptr_t in_edx, uintptr_t *out_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define YmTask_fn_100a2810(a0, a1, a2, a3) (XI_SP(a2) YmTask_fn_100a2810((struct o_100a27f0_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a3)))
#endif
