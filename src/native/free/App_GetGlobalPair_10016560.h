/* App_GetGlobalPair_10016560 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uint32_t App_GetGlobalPair(struct o_100013c0_t3 *dst1, struct o_100013c0_t3 *dst2);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define App_GetGlobalPair(a0, a1) App_GetGlobalPair((struct o_100013c0_t3 *)(uintptr_t)(a0), (struct o_100013c0_t3 *)(uintptr_t)(a1))
#endif
