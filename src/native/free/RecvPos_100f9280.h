/* RecvPos_100f9280 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uint32_t RecvPos(struct o_100f9280_0 *arg1, struct o_100f9280_1 *arg2, struct o_100f9280_1 **out_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define RecvPos(a0, a1, a2) RecvPos((struct o_100f9280_0 *)(uintptr_t)(a0), (struct o_100f9280_1 *)(uintptr_t)(a1), (struct o_100f9280_1 **)(uintptr_t)(a2))
#endif
