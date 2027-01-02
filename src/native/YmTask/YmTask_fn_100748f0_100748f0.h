/* YmTask_fn_100748f0_100748f0 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uintptr_t YmTask_fn_100748f0(struct o_10010d20_v747 *self, uintptr_t in_edx, uintptr_t *out_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define YmTask_fn_100748f0(a0, a1, a2) ((uint32_t)(uintptr_t)YmTask_fn_100748f0((struct o_10010d20_v747 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2)))
#endif
