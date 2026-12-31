/* YmScheduler_fn_10071a30_10071a30 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uintptr_t YmScheduler_fn_10071a30(struct o_10071a30_0 *self, uintptr_t eax, uintptr_t *out_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define YmScheduler_fn_10071a30(a0, a1, a2) ((uint32_t)(uintptr_t)YmScheduler_fn_10071a30((struct o_10071a30_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2)))
#endif
