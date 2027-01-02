/* SchedularOps_ClearDword0_1005e110 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uintptr_t SchedularOps_ClearDword0(struct o_100013c0_t3 *param_1);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define SchedularOps_ClearDword0(a0) ((uint32_t)(uintptr_t)SchedularOps_ClearDword0((struct o_100013c0_t3 *)(uintptr_t)(a0)))
#endif
