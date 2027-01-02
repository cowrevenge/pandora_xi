/* Cell_SetFlagBit10_10123fe0 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uintptr_t Cell_SetFlagBit10(struct o_10123f40_0 *param_1, uint32_t param_2);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define Cell_SetFlagBit10(a0, a1) ((uint32_t)(uintptr_t)Cell_SetFlagBit10((struct o_10123f40_0 *)(uintptr_t)(a0), (a1)))
#endif
