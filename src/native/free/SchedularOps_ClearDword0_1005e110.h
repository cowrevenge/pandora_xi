/* SchedularOps_ClearDword0_1005e110 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void SchedularOps_ClearDword0(struct o_10004ed0_0 *param_1);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define SchedularOps_ClearDword0(a0) SchedularOps_ClearDword0((struct o_10004ed0_0 *)(uintptr_t)(a0))
#endif
