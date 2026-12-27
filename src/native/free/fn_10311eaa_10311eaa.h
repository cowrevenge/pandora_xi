/* fn_10311eaa_10311eaa - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void fn_10311eaa(struct o_1011d1b0_v98 *arg1, uint16_t *arg2, uintptr_t in_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define fn_10311eaa(a0, a1, a2) fn_10311eaa((struct o_1011d1b0_v98 *)(uintptr_t)(a0), (uint16_t *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2))
#endif
