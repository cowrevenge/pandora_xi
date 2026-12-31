/* FFWCaSetItemHistTarget_10103fe0 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void FFWCaSetItemHistTarget(struct o_10103fc0_0 *obj, uintptr_t value);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define FFWCaSetItemHistTarget(a0, a1) FFWCaSetItemHistTarget((struct o_10103fc0_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1))
#endif
