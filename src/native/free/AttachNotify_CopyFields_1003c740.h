/* AttachNotify_CopyFields_1003c740 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void AttachNotify_CopyFields(struct o_1003c740_0 *self, struct o_1003c740_1 *arg1, uintptr_t *out_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define AttachNotify_CopyFields(a0, a1, a2) AttachNotify_CopyFields((struct o_1003c740_0 *)(uintptr_t)(a0), (struct o_1003c740_1 *)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2))
#endif
