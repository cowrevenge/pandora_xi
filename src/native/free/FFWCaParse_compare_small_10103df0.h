/* FFWCaParse_compare_small_10103df0 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uint32_t FFWCaParse_compare_small(uint32_t unused, uint32_t value, uint32_t edx, uintptr_t *out_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define FFWCaParse_compare_small(a0, a1, a2, a3) FFWCaParse_compare_small((a0), (a1), (a2), (uintptr_t *)(uintptr_t)(a3))
#endif
