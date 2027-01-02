/* frame_get_delta_time_1004e300 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void frame_get_delta_time(struct o_10005a40_v6732 *param_1);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define frame_get_delta_time(a0) frame_get_delta_time((struct o_10005a40_v6732 *)(uintptr_t)(a0))
#endif
