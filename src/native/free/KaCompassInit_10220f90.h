/* KaCompassInit_10220f90 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
struct o_1003f440_13 *KaCompassInit(struct o_10220f90_0 *self);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define KaCompassInit(a0) ((uint32_t)(uintptr_t)KaCompassInit((struct o_10220f90_0 *)(uintptr_t)(a0)))
#endif
