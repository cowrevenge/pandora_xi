/* YmTask_fn_100a28e0_100a28e0 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uintptr_t YmTask_fn_100a28e0(struct o_100a28e0_0 *self, uint32_t in_df, uintptr_t in_ebx, uintptr_t in_edx, uintptr_t *out_ebx, uintptr_t *out_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define YmTask_fn_100a28e0(a0, a1, a2, a3, a4, a5, a6) ((uint32_t)(uintptr_t)YmTask_fn_100a28e0((struct o_100a28e0_0 *)(uintptr_t)(a0), (a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6)))
#endif
