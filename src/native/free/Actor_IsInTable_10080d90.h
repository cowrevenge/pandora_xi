/* Actor_IsInTable_10080d90 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uint32_t Actor_IsInTable(struct o_1007ffa0_v195 *arg1, uint32_t in_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define Actor_IsInTable(a0, a1) Actor_IsInTable((struct o_1007ffa0_v195 *)(uintptr_t)(a0), (a1))
#endif
