/* fn_10026e90_10026e90 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uint32_t fn_10026e90(struct o_10026e90_0 *arg1, struct o_10026e90_1 *arg2, struct o_10026e90_0 **out_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define fn_10026e90(a0, a1, a2) fn_10026e90((struct o_10026e90_0 *)(uintptr_t)(a0), (struct o_10026e90_1 *)(uintptr_t)(a1), (struct o_10026e90_0 **)(uintptr_t)(a2))
#endif
