/* YmScheduler_fn_1001e070_1001e070 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void YmScheduler_fn_1001e070(struct o_1001e070_0 *self, struct o_1001e070_1 *arg1);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define YmScheduler_fn_1001e070(a0, a1) YmScheduler_fn_1001e070((struct o_1001e070_0 *)(uintptr_t)(a0), (struct o_1001e070_1 *)(uintptr_t)(a1))
#endif
