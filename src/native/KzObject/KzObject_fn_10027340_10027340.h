/* KzObject_fn_10027340_10027340 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void KzObject_fn_10027340(struct o_10027340_0 *param_1, struct o_10027340_1 *param_2, struct o_10027340_2 *param_3);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define KzObject_fn_10027340(a0, a1, a2) KzObject_fn_10027340((struct o_10027340_0 *)(uintptr_t)(a0), (struct o_10027340_1 *)(uintptr_t)(a1), (struct o_10027340_2 *)(uintptr_t)(a2))
#endif
