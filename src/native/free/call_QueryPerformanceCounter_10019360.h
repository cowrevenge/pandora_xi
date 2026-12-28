/* call_QueryPerformanceCounter_10019360 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uintptr_t call_QueryPerformanceCounter(uint32_t pnx_entry, struct o_10019360_1 *self, uint32_t in_eax, uint32_t in_edx, uintptr_t *out_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define call_QueryPerformanceCounter(a0, a1, a2, a3, a4) ((uint32_t)(uintptr_t)call_QueryPerformanceCounter(((a0) == 0x1001936au ? 1u : 0u), (struct o_10019360_1 *)(uintptr_t)(a1), (a2), (a3), (uintptr_t *)(uintptr_t)(a4)))
#endif
