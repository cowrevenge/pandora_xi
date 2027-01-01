/* zone_get_clock_time_10189c60 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void zone_get_clock_time(struct o_10037ef0_v12 *arg1);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define zone_get_clock_time(a0) zone_get_clock_time((struct o_10037ef0_v12 *)(uintptr_t)(a0))
#endif
