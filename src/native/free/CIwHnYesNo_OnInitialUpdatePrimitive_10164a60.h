/* CIwHnYesNo_OnInitialUpdatePrimitive_10164a60 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void CIwHnYesNo_OnInitialUpdatePrimitive(struct o_10164a60_0 *self, struct o_10164a60_t2 **out_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define CIwHnYesNo_OnInitialUpdatePrimitive(a0, a1) CIwHnYesNo_OnInitialUpdatePrimitive((struct o_10164a60_0 *)(uintptr_t)(a0), (struct o_10164a60_t2 **)(uintptr_t)(a1))
#endif
